#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00148C00
// Address: 0x148c00 - 0x149000
void sub_00148C00_0x148c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148C00_0x148c00");
#endif

    switch (ctx->pc) {
        case 0x148c2cu: goto label_148c2c;
        case 0x148c3cu: goto label_148c3c;
        case 0x148c48u: goto label_148c48;
        case 0x148c68u: goto label_148c68;
        case 0x148c74u: goto label_148c74;
        case 0x148fc8u: goto label_148fc8;
        case 0x148fd4u: goto label_148fd4;
        case 0x148fe0u: goto label_148fe0;
        default: break;
    }

    ctx->pc = 0x148c00u;

    // 0x148c00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x148c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x148c04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x148c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x148c08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x148c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x148c0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x148c10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x148c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148c14: 0x120000f2  beqz        $s0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x148C14u;
    {
        const bool branch_taken_0x148c14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x148C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148C14u;
        // 0x148c18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148c14) {
            ctx->pc = 0x148FE0u;
            goto label_148fe0;
        }
    }
    ctx->pc = 0x148C1Cu;
    // 0x148c1c: 0x122000f0  beqz        $s1, . + 4 + (0xF0 << 2)
    ctx->pc = 0x148C1Cu;
    {
        const bool branch_taken_0x148c1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x148c1c) {
            ctx->pc = 0x148FE0u;
            goto label_148fe0;
        }
    }
    ctx->pc = 0x148C24u;
    // 0x148c24: 0xc050230  jal         func_1408C0
    ctx->pc = 0x148C24u;
    SET_GPR_U32(ctx, 31, 0x148C2Cu);
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x148C24u, 0x148C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C2Cu;
label_148c2c:
    // 0x148c2c: 0x505100ed  beql        $v0, $s1, . + 4 + (0xED << 2)
    ctx->pc = 0x148C2Cu;
    {
        const bool branch_taken_0x148c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x148c2c) {
            ctx->pc = 0x148C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148C2Cu;
            // 0x148c30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148FE4u;
            goto label_148fe4;
        }
    }
    ctx->pc = 0x148C34u;
    // 0x148c34: 0xc050230  jal         func_1408C0
    ctx->pc = 0x148C34u;
    SET_GPR_U32(ctx, 31, 0x148C3Cu);
    ctx->pc = 0x148C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148C34u;
    // 0x148c38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x148C34u, 0x148C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C3Cu;
label_148c3c:
    // 0x148c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x148c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148c40: 0xc050244  jal         func_140910
    ctx->pc = 0x148C40u;
    SET_GPR_U32(ctx, 31, 0x148C48u);
    ctx->pc = 0x148C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148C40u;
    // 0x148c44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x148C40u, 0x148C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C48u;
label_148c48:
    // 0x148c48: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x148c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x148c4c: 0x504300de  beql        $v0, $v1, . + 4 + (0xDE << 2)
    ctx->pc = 0x148C4Cu;
    {
        const bool branch_taken_0x148c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x148c4c) {
            ctx->pc = 0x148C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148C4Cu;
            // 0x148c50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148FC8u;
            goto label_148fc8;
        }
    }
    ctx->pc = 0x148C54u;
    // 0x148c54: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x148c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x148c58: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148C58u;
    {
        const bool branch_taken_0x148c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x148c58) {
            ctx->pc = 0x148C68u;
            goto label_148c68;
        }
    }
    ctx->pc = 0x148C60u;
    // 0x148c60: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x148C60u;
    {
        const bool branch_taken_0x148c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148C60u;
        // 0x148c64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148c60) {
            ctx->pc = 0x148FE4u;
            goto label_148fe4;
        }
    }
    ctx->pc = 0x148C68u;
label_148c68:
    // 0x148c68: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x148c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x148c6c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x148c6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148c70: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x148c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
label_148c74:
    // 0x148c74: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x148c74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x148c78: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x148C78u;
    {
        const bool branch_taken_0x148c78 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x148C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148C78u;
        // 0x148c7c: 0x30e5001f  andi        $a1, $a3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148c78) {
            ctx->pc = 0x148C8Cu;
            goto label_148c8c;
        }
    }
    ctx->pc = 0x148C80u;
    // 0x148c80: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x148C80u;
    {
        const bool branch_taken_0x148c80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x148c80) {
            ctx->pc = 0x148C8Cu;
            goto label_148c8c;
        }
    }
    ctx->pc = 0x148C88u;
    // 0x148c88: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x148c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_148c8c:
    // 0x148c8c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148C8Cu;
    {
        const bool branch_taken_0x148c8c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x148C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148C8Cu;
        // 0x148c90: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148c8c) {
            ctx->pc = 0x148C9Cu;
            goto label_148c9c;
        }
    }
    ctx->pc = 0x148C94u;
    // 0x148c94: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x148c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x148c98: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x148c98u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_148c9c:
    // 0x148c9c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x148c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148ca0: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x148ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x148ca4: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x148ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x148ca8: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x148ca8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148cac: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x148cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x148cb0: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x148cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x148cb4: 0x30c5001f  andi        $a1, $a2, 0x1F
    ctx->pc = 0x148cb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x148cb8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x148cb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148cbc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x148cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148cc0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x148cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x148cc4: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x148cc4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x148cc8: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x148cc8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x148ccc: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x148cccu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x148cd0: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x148cd0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x148cd4: 0xa2090000  sb          $t1, 0x0($s0)
    ctx->pc = 0x148cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x148cd8: 0xa2080001  sb          $t0, 0x1($s0)
    ctx->pc = 0x148cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x148cdc: 0xa2070002  sb          $a3, 0x2($s0)
    ctx->pc = 0x148cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x148ce0: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x148CE0u;
    {
        const bool branch_taken_0x148ce0 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x148CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148CE0u;
        // 0x148ce4: 0xa2040003  sb          $a0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148ce0) {
            ctx->pc = 0x148CF4u;
            goto label_148cf4;
        }
    }
    ctx->pc = 0x148CE8u;
    // 0x148ce8: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x148CE8u;
    {
        const bool branch_taken_0x148ce8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x148ce8) {
            ctx->pc = 0x148CF4u;
            goto label_148cf4;
        }
    }
    ctx->pc = 0x148CF0u;
    // 0x148cf0: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x148cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_148cf4:
    // 0x148cf4: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148CF4u;
    {
        const bool branch_taken_0x148cf4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x148CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148CF4u;
        // 0x148cf8: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148cf4) {
            ctx->pc = 0x148D04u;
            goto label_148d04;
        }
    }
    ctx->pc = 0x148CFCu;
    // 0x148cfc: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x148cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x148d00: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x148d00u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_148d04:
    // 0x148d04: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x148d04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148d08: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x148d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x148d0c: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x148d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x148d10: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x148d10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148d14: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x148d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x148d18: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x148d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x148d1c: 0x30e5001f  andi        $a1, $a3, 0x1F
    ctx->pc = 0x148d1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x148d20: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x148d20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148d24: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x148d24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148d28: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x148d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x148d2c: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x148d2cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x148d30: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x148d30u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x148d34: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x148d34u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x148d38: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x148d38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x148d3c: 0xa2090004  sb          $t1, 0x4($s0)
    ctx->pc = 0x148d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x148d40: 0xa2080005  sb          $t0, 0x5($s0)
    ctx->pc = 0x148d40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x148d44: 0xa2060006  sb          $a2, 0x6($s0)
    ctx->pc = 0x148d44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 6));
    // 0x148d48: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x148D48u;
    {
        const bool branch_taken_0x148d48 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x148D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148D48u;
        // 0x148d4c: 0xa2040007  sb          $a0, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148d48) {
            ctx->pc = 0x148D5Cu;
            goto label_148d5c;
        }
    }
    ctx->pc = 0x148D50u;
    // 0x148d50: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x148D50u;
    {
        const bool branch_taken_0x148d50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x148d50) {
            ctx->pc = 0x148D5Cu;
            goto label_148d5c;
        }
    }
    ctx->pc = 0x148D58u;
    // 0x148d58: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x148d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_148d5c:
    // 0x148d5c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148D5Cu;
    {
        const bool branch_taken_0x148d5c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x148D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148D5Cu;
        // 0x148d60: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148d5c) {
            ctx->pc = 0x148D6Cu;
            goto label_148d6c;
        }
    }
    ctx->pc = 0x148D64u;
    // 0x148d64: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x148d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x148d68: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x148d68u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_148d6c:
    // 0x148d6c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x148d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148d70: 0x24640003  addiu       $a0, $v1, 0x3
    ctx->pc = 0x148d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x148d74: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x148d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x148d78: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x148d78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148d7c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x148d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x148d80: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x148d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x148d84: 0x30c5001f  andi        $a1, $a2, 0x1F
    ctx->pc = 0x148d84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x148d88: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x148d88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148d8c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x148d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148d90: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x148d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x148d94: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x148d94u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x148d98: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x148d98u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x148d9c: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x148d9cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x148da0: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x148da0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x148da4: 0xa2090008  sb          $t1, 0x8($s0)
    ctx->pc = 0x148da4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 9));
    // 0x148da8: 0xa2080009  sb          $t0, 0x9($s0)
    ctx->pc = 0x148da8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x148dac: 0xa207000a  sb          $a3, 0xA($s0)
    ctx->pc = 0x148dacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x148db0: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x148DB0u;
    {
        const bool branch_taken_0x148db0 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x148DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148DB0u;
        // 0x148db4: 0xa204000b  sb          $a0, 0xB($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148db0) {
            ctx->pc = 0x148DC4u;
            goto label_148dc4;
        }
    }
    ctx->pc = 0x148DB8u;
    // 0x148db8: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x148DB8u;
    {
        const bool branch_taken_0x148db8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x148db8) {
            ctx->pc = 0x148DC4u;
            goto label_148dc4;
        }
    }
    ctx->pc = 0x148DC0u;
    // 0x148dc0: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x148dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_148dc4:
    // 0x148dc4: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148DC4u;
    {
        const bool branch_taken_0x148dc4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x148DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148DC4u;
        // 0x148dc8: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148dc4) {
            ctx->pc = 0x148DD4u;
            goto label_148dd4;
        }
    }
    ctx->pc = 0x148DCCu;
    // 0x148dcc: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x148dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x148dd0: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x148dd0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_148dd4:
    // 0x148dd4: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x148dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148dd8: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x148dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x148ddc: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x148ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x148de0: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x148de0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148de4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x148de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x148de8: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x148de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x148dec: 0x30e5001f  andi        $a1, $a3, 0x1F
    ctx->pc = 0x148decu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x148df0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x148df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148df4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x148df4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148df8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x148df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x148dfc: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x148dfcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x148e00: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x148e00u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x148e04: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x148e04u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x148e08: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x148e08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x148e0c: 0xa209000c  sb          $t1, 0xC($s0)
    ctx->pc = 0x148e0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 9));
    // 0x148e10: 0xa208000d  sb          $t0, 0xD($s0)
    ctx->pc = 0x148e10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 8));
    // 0x148e14: 0xa206000e  sb          $a2, 0xE($s0)
    ctx->pc = 0x148e14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 6));
    // 0x148e18: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x148E18u;
    {
        const bool branch_taken_0x148e18 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x148E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148E18u;
        // 0x148e1c: 0xa204000f  sb          $a0, 0xF($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148e18) {
            ctx->pc = 0x148E2Cu;
            goto label_148e2c;
        }
    }
    ctx->pc = 0x148E20u;
    // 0x148e20: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x148E20u;
    {
        const bool branch_taken_0x148e20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x148e20) {
            ctx->pc = 0x148E2Cu;
            goto label_148e2c;
        }
    }
    ctx->pc = 0x148E28u;
    // 0x148e28: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x148e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_148e2c:
    // 0x148e2c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148E2Cu;
    {
        const bool branch_taken_0x148e2c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x148E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148E2Cu;
        // 0x148e30: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148e2c) {
            ctx->pc = 0x148E3Cu;
            goto label_148e3c;
        }
    }
    ctx->pc = 0x148E34u;
    // 0x148e34: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x148e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x148e38: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x148e38u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_148e3c:
    // 0x148e3c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x148e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148e40: 0x24640005  addiu       $a0, $v1, 0x5
    ctx->pc = 0x148e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x148e44: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x148e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x148e48: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x148e48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148e4c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x148e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x148e50: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x148e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x148e54: 0x30c5001f  andi        $a1, $a2, 0x1F
    ctx->pc = 0x148e54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x148e58: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x148e58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148e5c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x148e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148e60: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x148e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x148e64: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x148e64u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x148e68: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x148e68u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x148e6c: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x148e6cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x148e70: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x148e70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x148e74: 0xa2090010  sb          $t1, 0x10($s0)
    ctx->pc = 0x148e74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 9));
    // 0x148e78: 0xa2080011  sb          $t0, 0x11($s0)
    ctx->pc = 0x148e78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 8));
    // 0x148e7c: 0xa2070012  sb          $a3, 0x12($s0)
    ctx->pc = 0x148e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 7));
    // 0x148e80: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x148E80u;
    {
        const bool branch_taken_0x148e80 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x148E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148E80u;
        // 0x148e84: 0xa2040013  sb          $a0, 0x13($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148e80) {
            ctx->pc = 0x148E94u;
            goto label_148e94;
        }
    }
    ctx->pc = 0x148E88u;
    // 0x148e88: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x148E88u;
    {
        const bool branch_taken_0x148e88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x148e88) {
            ctx->pc = 0x148E94u;
            goto label_148e94;
        }
    }
    ctx->pc = 0x148E90u;
    // 0x148e90: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x148e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_148e94:
    // 0x148e94: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148E94u;
    {
        const bool branch_taken_0x148e94 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x148E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148E94u;
        // 0x148e98: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148e94) {
            ctx->pc = 0x148EA4u;
            goto label_148ea4;
        }
    }
    ctx->pc = 0x148E9Cu;
    // 0x148e9c: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x148e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x148ea0: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x148ea0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_148ea4:
    // 0x148ea4: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x148ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148ea8: 0x24640006  addiu       $a0, $v1, 0x6
    ctx->pc = 0x148ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x148eac: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x148eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x148eb0: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x148eb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148eb4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x148eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x148eb8: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x148eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x148ebc: 0x30e5001f  andi        $a1, $a3, 0x1F
    ctx->pc = 0x148ebcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x148ec0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x148ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148ec4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x148ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148ec8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x148ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x148ecc: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x148eccu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x148ed0: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x148ed0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x148ed4: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x148ed4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x148ed8: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x148ed8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x148edc: 0xa2090014  sb          $t1, 0x14($s0)
    ctx->pc = 0x148edcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 9));
    // 0x148ee0: 0xa2080015  sb          $t0, 0x15($s0)
    ctx->pc = 0x148ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 8));
    // 0x148ee4: 0xa2060016  sb          $a2, 0x16($s0)
    ctx->pc = 0x148ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 6));
    // 0x148ee8: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x148EE8u;
    {
        const bool branch_taken_0x148ee8 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x148EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148EE8u;
        // 0x148eec: 0xa2040017  sb          $a0, 0x17($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148ee8) {
            ctx->pc = 0x148EFCu;
            goto label_148efc;
        }
    }
    ctx->pc = 0x148EF0u;
    // 0x148ef0: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x148EF0u;
    {
        const bool branch_taken_0x148ef0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x148ef0) {
            ctx->pc = 0x148EFCu;
            goto label_148efc;
        }
    }
    ctx->pc = 0x148EF8u;
    // 0x148ef8: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x148ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_148efc:
    // 0x148efc: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148EFCu;
    {
        const bool branch_taken_0x148efc = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x148F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148EFCu;
        // 0x148f00: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148efc) {
            ctx->pc = 0x148F0Cu;
            goto label_148f0c;
        }
    }
    ctx->pc = 0x148F04u;
    // 0x148f04: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x148f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x148f08: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x148f08u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_148f0c:
    // 0x148f0c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x148f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148f10: 0x24640007  addiu       $a0, $v1, 0x7
    ctx->pc = 0x148f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x148f14: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x148f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x148f18: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x148f18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148f1c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x148f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x148f20: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x148f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x148f24: 0x30c5001f  andi        $a1, $a2, 0x1F
    ctx->pc = 0x148f24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x148f28: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x148f28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x148f2c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x148f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148f30: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x148f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x148f34: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x148f34u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x148f38: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x148f38u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x148f3c: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x148f3cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x148f40: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x148f40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x148f44: 0xa2090018  sb          $t1, 0x18($s0)
    ctx->pc = 0x148f44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 9));
    // 0x148f48: 0xa2080019  sb          $t0, 0x19($s0)
    ctx->pc = 0x148f48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 8));
    // 0x148f4c: 0xa207001a  sb          $a3, 0x1A($s0)
    ctx->pc = 0x148f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x148f50: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x148F50u;
    {
        const bool branch_taken_0x148f50 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x148F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148F50u;
        // 0x148f54: 0xa204001b  sb          $a0, 0x1B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148f50) {
            ctx->pc = 0x148F64u;
            goto label_148f64;
        }
    }
    ctx->pc = 0x148F58u;
    // 0x148f58: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x148F58u;
    {
        const bool branch_taken_0x148f58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x148f58) {
            ctx->pc = 0x148F64u;
            goto label_148f64;
        }
    }
    ctx->pc = 0x148F60u;
    // 0x148f60: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x148f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_148f64:
    // 0x148f64: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148F64u;
    {
        const bool branch_taken_0x148f64 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x148F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148F64u;
        // 0x148f68: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148f64) {
            ctx->pc = 0x148F74u;
            goto label_148f74;
        }
    }
    ctx->pc = 0x148F6Cu;
    // 0x148f6c: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x148f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x148f70: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x148f70u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_148f74:
    // 0x148f74: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x148f74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x148f78: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x148f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x148f7c: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x148f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x148f80: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x148f80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x148f84: 0x28640100  slti        $a0, $v1, 0x100
    ctx->pc = 0x148f84u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x148f88: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x148f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x148f8c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x148f8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x148f90: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x148f90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x148f94: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x148f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x148f98: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x148f98u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x148f9c: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x148f9cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x148fa0: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x148fa0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x148fa4: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x148fa4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x148fa8: 0xa208001c  sb          $t0, 0x1C($s0)
    ctx->pc = 0x148fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 8));
    // 0x148fac: 0xa207001d  sb          $a3, 0x1D($s0)
    ctx->pc = 0x148facu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 7));
    // 0x148fb0: 0xa206001e  sb          $a2, 0x1E($s0)
    ctx->pc = 0x148fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 6));
    // 0x148fb4: 0xa205001f  sb          $a1, 0x1F($s0)
    ctx->pc = 0x148fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 5));
    // 0x148fb8: 0x1480ff2e  bnez        $a0, . + 4 + (-0xD2 << 2)
    ctx->pc = 0x148FB8u;
    {
        const bool branch_taken_0x148fb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x148FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148FB8u;
        // 0x148fbc: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148fb8) {
            ctx->pc = 0x148C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148c74;
        }
    }
    ctx->pc = 0x148FC0u;
    // 0x148fc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x148FC0u;
    {
        const bool branch_taken_0x148fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148FC0u;
        // 0x148fc4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148fc0) {
            ctx->pc = 0x148FD8u;
            goto label_148fd8;
        }
    }
    ctx->pc = 0x148FC8u;
label_148fc8:
    // 0x148fc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x148fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148fcc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x148FCCu;
    SET_GPR_U32(ctx, 31, 0x148FD4u);
    ctx->pc = 0x148FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148FCCu;
    // 0x148fd0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x148FCCu, 0x148FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148FD4u;
label_148fd4:
    // 0x148fd4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x148fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_148fd8:
    // 0x148fd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x148FD8u;
    {
        const bool branch_taken_0x148fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148FD8u;
        // 0x148fdc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148fd8) {
            ctx->pc = 0x148FE8u;
            goto label_148fe8;
        }
    }
    ctx->pc = 0x148FE0u;
label_148fe0:
    // 0x148fe0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x148fe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_148fe4:
    // 0x148fe4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x148fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_148fe8:
    // 0x148fe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x148fe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148fec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x148FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x148FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148FF0u;
        // 0x148ff4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148FF8u;
    // 0x148ff8: 0x0  nop
    ctx->pc = 0x148ff8u;
    // NOP
    // 0x148ffc: 0x0  nop
    ctx->pc = 0x148ffcu;
    // NOP
    ctx->pc = 0x149000u;
}

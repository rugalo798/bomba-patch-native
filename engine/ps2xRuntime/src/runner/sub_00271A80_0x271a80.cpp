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

// Function: sub_00271A80
// Address: 0x271a80 - 0x271c20
void sub_00271A80_0x271a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271A80_0x271a80");
#endif

    switch (ctx->pc) {
        case 0x271ad8u: goto label_271ad8;
        case 0x271ae0u: goto label_271ae0;
        case 0x271b18u: goto label_271b18;
        case 0x271b2cu: goto label_271b2c;
        case 0x271b50u: goto label_271b50;
        case 0x271b58u: goto label_271b58;
        case 0x271bbcu: goto label_271bbc;
        case 0x271be0u: goto label_271be0;
        case 0x271bf8u: goto label_271bf8;
        default: break;
    }

    ctx->pc = 0x271a80u;

    // 0x271a80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x271a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x271a84: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x271a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x271a88: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x271a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x271a8c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x271a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x271a90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x271a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x271a94: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x271a94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x271a98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x271a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x271a9c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x271a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x271aa0: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x271aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x271aa4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x271aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x271aa8: 0x2463f5f0  addiu       $v1, $v1, -0xA10
    ctx->pc = 0x271aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964720));
    // 0x271aac: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x271aacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x271ab0: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x271ab0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x271ab4: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x271AB4u;
    {
        const bool branch_taken_0x271ab4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x271AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AB4u;
        // 0x271ab8: 0x658021  addu        $s0, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271ab4) {
            ctx->pc = 0x271BA0u;
            goto label_271ba0;
        }
    }
    ctx->pc = 0x271ABCu;
    // 0x271abc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x271abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x271ac0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x271ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x271ac4: 0x2484aa00  addiu       $a0, $a0, -0x5600
    ctx->pc = 0x271ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    // 0x271ac8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x271ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x271acc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x271accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x271ad0: 0x600008  jr          $v1
    ctx->pc = 0x271AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x271AD8u: goto label_271ad8;
            case 0x271B50u: goto label_271b50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271AD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x271AD8u;
label_271ad8:
    // 0x271ad8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271adc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x271adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_271ae0:
    // 0x271ae0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x271ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x271ae4: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x271ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x271ae8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x271ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x271aec: 0x28a30028  slti        $v1, $a1, 0x28
    ctx->pc = 0x271aecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x271af0: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x271af0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x271af4: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x271af4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x271af8: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x271af8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x271afc: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x271afcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x271b00: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x271b00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x271b04: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x271b04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x271b08: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x271B08u;
    {
        const bool branch_taken_0x271b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x271B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B08u;
        // 0x271b0c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271b08) {
            ctx->pc = 0x271AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271ae0;
        }
    }
    ctx->pc = 0x271B10u;
    // 0x271b10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x271b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b14: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x271b14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_271b18:
    // 0x271b18: 0x8e440198  lw          $a0, 0x198($s2)
    ctx->pc = 0x271b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 408)));
    // 0x271b1c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x271B1Cu;
    {
        const bool branch_taken_0x271b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x271b1c) {
            ctx->pc = 0x271B38u;
            goto label_271b38;
        }
    }
    ctx->pc = 0x271B24u;
    // 0x271b24: 0xc050284  jal         func_140A10
    ctx->pc = 0x271B24u;
    SET_GPR_U32(ctx, 31, 0x271B2Cu);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x271B24u, 0x271B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271B2Cu;
label_271b2c:
    // 0x271b2c: 0xae400198  sw          $zero, 0x198($s2)
    ctx->pc = 0x271b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 408), GPR_U32(ctx, 0));
    // 0x271b30: 0xae4000f8  sw          $zero, 0xF8($s2)
    ctx->pc = 0x271b30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 248), GPR_U32(ctx, 0));
    // 0x271b34: 0x0  nop
    ctx->pc = 0x271b34u;
    // NOP
label_271b38:
    // 0x271b38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x271b38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x271b3c: 0x2a230028  slti        $v1, $s1, 0x28
    ctx->pc = 0x271b3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x271b40: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x271B40u;
    {
        const bool branch_taken_0x271b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x271B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B40u;
        // 0x271b44: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271b40) {
            ctx->pc = 0x271B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271b18;
        }
    }
    ctx->pc = 0x271B48u;
    // 0x271b48: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x271B48u;
    {
        const bool branch_taken_0x271b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B48u;
        // 0x271b4c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271b48) {
            ctx->pc = 0x271BA4u;
            goto label_271ba4;
        }
    }
    ctx->pc = 0x271B50u;
label_271b50:
    // 0x271b50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x271b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_271b58:
    // 0x271b58: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x271b58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x271b5c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x271b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x271b60: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x271b60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x271b64: 0x28830034  slti        $v1, $a0, 0x34
    ctx->pc = 0x271b64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)52) ? 1 : 0);
    // 0x271b68: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x271b68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x271b6c: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x271b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x271b70: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x271b70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
    // 0x271b74: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x271b74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x271b78: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x271b78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x271b7c: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x271b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
    // 0x271b80: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x271B80u;
    {
        const bool branch_taken_0x271b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x271B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B80u;
        // 0x271b84: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271b80) {
            ctx->pc = 0x271B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271b58;
        }
    }
    ctx->pc = 0x271B88u;
    // 0x271b88: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x271b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x271b8c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x271b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x271b90: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x271b90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x271b94: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x271b94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x271b98: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x271b98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x271b9c: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x271b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
label_271ba0:
    // 0x271ba0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x271ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_271ba4:
    // 0x271ba4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x271ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x271ba8: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x271BA8u;
    {
        const bool branch_taken_0x271ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x271ba8) {
            ctx->pc = 0x271BFCu;
            goto label_271bfc;
        }
    }
    ctx->pc = 0x271BB0u;
    // 0x271bb0: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x271bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x271bb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271bb8: 0x24840578  addiu       $a0, $a0, 0x578
    ctx->pc = 0x271bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1400));
label_271bbc:
    // 0x271bbc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x271bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x271bc0: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x271BC0u;
    {
        const bool branch_taken_0x271bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x271bc0) {
            ctx->pc = 0x271BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271BC0u;
            // 0x271bc4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271BE0u;
            goto label_271be0;
        }
    }
    ctx->pc = 0x271BC8u;
    // 0x271bc8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x271bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x271bcc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x271bccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x271bd0: 0x24420578  addiu       $v0, $v0, 0x578
    ctx->pc = 0x271bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    // 0x271bd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x271bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x271bd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x271BD8u;
    {
        const bool branch_taken_0x271bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BD8u;
        // 0x271bdc: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271bd8) {
            ctx->pc = 0x271BF0u;
            goto label_271bf0;
        }
    }
    ctx->pc = 0x271BE0u;
label_271be0:
    // 0x271be0: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x271be0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x271be4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x271BE4u;
    {
        const bool branch_taken_0x271be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x271BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BE4u;
        // 0x271be8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271be4) {
            ctx->pc = 0x271BBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271bbc;
        }
    }
    ctx->pc = 0x271BECu;
    // 0x271bec: 0x0  nop
    ctx->pc = 0x271becu;
    // NOP
label_271bf0:
    // 0x271bf0: 0xc0ae6b8  jal         func_2B9AE0
    ctx->pc = 0x271BF0u;
    SET_GPR_U32(ctx, 31, 0x271BF8u);
    ctx->pc = 0x271BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BF0u;
    // 0x271bf4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9AE0u, 0x271BF0u, 0x271BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271BF8u;
label_271bf8:
    // 0x271bf8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x271bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_271bfc:
    // 0x271bfc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x271bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x271c00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x271c00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x271c04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x271c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271c08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x271c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x271C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C0Cu;
        // 0x271c10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271C14u;
    // 0x271c14: 0x0  nop
    ctx->pc = 0x271c14u;
    // NOP
    // 0x271c18: 0x0  nop
    ctx->pc = 0x271c18u;
    // NOP
    // 0x271c1c: 0x0  nop
    ctx->pc = 0x271c1cu;
    // NOP
    ctx->pc = 0x271c20u;
}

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

// Function: sub_00262B90
// Address: 0x262b90 - 0x262d80
void sub_00262B90_0x262b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262B90_0x262b90");
#endif

    switch (ctx->pc) {
        case 0x262bd4u: goto label_262bd4;
        case 0x262bf4u: goto label_262bf4;
        case 0x262c64u: goto label_262c64;
        case 0x262c90u: goto label_262c90;
        case 0x262c98u: goto label_262c98;
        case 0x262c9cu: goto label_262c9c;
        case 0x262cc4u: goto label_262cc4;
        case 0x262cccu: goto label_262ccc;
        case 0x262cd8u: goto label_262cd8;
        case 0x262ce0u: goto label_262ce0;
        case 0x262d00u: goto label_262d00;
        case 0x262d08u: goto label_262d08;
        case 0x262d14u: goto label_262d14;
        case 0x262d1cu: goto label_262d1c;
        case 0x262d24u: goto label_262d24;
        case 0x262d30u: goto label_262d30;
        case 0x262d38u: goto label_262d38;
        case 0x262d40u: goto label_262d40;
        case 0x262d4cu: goto label_262d4c;
        case 0x262d54u: goto label_262d54;
        case 0x262d6cu: goto label_262d6c;
        default: break;
    }

    ctx->pc = 0x262b90u;

    // 0x262b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262b94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262b98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x262b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x262b9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x262b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x262ba0: 0x9048d214  lbu         $t0, -0x2DEC($v0)
    ctx->pc = 0x262ba0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x56D214u));
    // 0x262ba4: 0x1100001a  beqz        $t0, . + 4 + (0x1A << 2)
    ctx->pc = 0x262BA4u;
    {
        const bool branch_taken_0x262ba4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x262BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262BA4u;
        // 0x262ba8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ba4) {
            ctx->pc = 0x262C10u;
            goto label_262c10;
        }
    }
    ctx->pc = 0x262BACu;
    // 0x262bac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262bb0: 0x8c43d218  lw          $v1, -0x2DE8($v0)
    ctx->pc = 0x262bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56D218u));
    // 0x262bb4: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x262bb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x262bb8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x262bb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x262bbc: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x262BBCu;
    {
        const bool branch_taken_0x262bbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x262BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262BBCu;
        // 0x262bc0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262bbc) {
            ctx->pc = 0x262C10u;
            goto label_262c10;
        }
    }
    ctx->pc = 0x262BC4u;
    // 0x262bc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262bc8: 0x24650008  addiu       $a1, $v1, 0x8
    ctx->pc = 0x262bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x262bcc: 0x8c46d21c  lw          $a2, -0x2DE4($v0)
    ctx->pc = 0x262bccu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56D21Cu));
    // 0x262bd0: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x262bd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_262bd4:
    // 0x262bd4: 0x3123ffff  andi        $v1, $t1, 0xFFFF
    ctx->pc = 0x262bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x262bd8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x262bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x262bdc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x262bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x262be0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x262be0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x262be4: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x262BE4u;
    {
        const bool branch_taken_0x262be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x262be4) {
            ctx->pc = 0x262BF4u;
            goto label_262bf4;
        }
    }
    ctx->pc = 0x262BECu;
    // 0x262bec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x262BECu;
    {
        const bool branch_taken_0x262bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262bec) {
            ctx->pc = 0x262C18u;
            goto label_262c18;
        }
    }
    ctx->pc = 0x262BF4u;
label_262bf4:
    // 0x262bf4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x262bf4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x262bf8: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x262bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x262bfc: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x262bfcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x262c00: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x262c00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x262c04: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x262C04u;
    {
        const bool branch_taken_0x262c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x262c04) {
            ctx->pc = 0x262BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262bd4;
        }
    }
    ctx->pc = 0x262C0Cu;
    // 0x262c0c: 0x0  nop
    ctx->pc = 0x262c0cu;
    // NOP
label_262c10:
    // 0x262c10: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x262c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x262c14: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x262c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_262c18:
    // 0x262c18: 0x11000040  beqz        $t0, . + 4 + (0x40 << 2)
    ctx->pc = 0x262C18u;
    {
        const bool branch_taken_0x262c18 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x262c18) {
            ctx->pc = 0x262D1Cu;
            goto label_262d1c;
        }
    }
    ctx->pc = 0x262C20u;
    // 0x262c20: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x262c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x262c24: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x262c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x262c28: 0x10620043  beq         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x262C28u;
    {
        const bool branch_taken_0x262c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x262c28) {
            ctx->pc = 0x262D38u;
            goto label_262d38;
        }
    }
    ctx->pc = 0x262C30u;
    // 0x262c30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262c34: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x262c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x262c38: 0x8c46d218  lw          $a2, -0x2DE8($v0)
    ctx->pc = 0x262c38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955544)));
    // 0x262c3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262c40: 0x94c60008  lhu         $a2, 0x8($a2)
    ctx->pc = 0x262c40u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x262c44: 0x8c45d210  lw          $a1, -0x2DF0($v0)
    ctx->pc = 0x262c44u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56D210u));
    // 0x262c48: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x262c48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x262c4c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x262c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x262c50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262c54: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x262c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x262c58: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x262c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x262c5c: 0xc086404  jal         func_219010
    ctx->pc = 0x262C5Cu;
    SET_GPR_U32(ctx, 31, 0x262C64u);
    ctx->pc = 0x262C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262C5Cu;
    // 0x262c60: 0xac43d220  sw          $v1, -0x2DE0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294955552), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219010u, 0x262C5Cu, 0x262C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262C64u;
label_262c64:
    // 0x262c64: 0x1200003b  beqz        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x262C64u;
    {
        const bool branch_taken_0x262c64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x262C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C64u;
        // 0x262c68: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x262c64) {
            ctx->pc = 0x262D54u;
            goto label_262d54;
        }
    }
    ctx->pc = 0x262C6Cu;
    // 0x262c6c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x262c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x262c70: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x262C70u;
    {
        const bool branch_taken_0x262c70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x262c70) {
            ctx->pc = 0x262C98u;
            goto label_262c98;
        }
    }
    ctx->pc = 0x262C78u;
    // 0x262c78: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x262c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x262c7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x262c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262c80: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x262C80u;
    {
        const bool branch_taken_0x262c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x262c80) {
            ctx->pc = 0x262C90u;
            goto label_262c90;
        }
    }
    ctx->pc = 0x262C88u;
    // 0x262c88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x262C88u;
    {
        const bool branch_taken_0x262c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262c88) {
            ctx->pc = 0x262C9Cu;
            goto label_262c9c;
        }
    }
    ctx->pc = 0x262C90u;
label_262c90:
    // 0x262c90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x262C90u;
    {
        const bool branch_taken_0x262c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C90u;
        // 0x262c94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262c90) {
            ctx->pc = 0x262C9Cu;
            goto label_262c9c;
        }
    }
    ctx->pc = 0x262C98u;
label_262c98:
    // 0x262c98: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x262c98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262c9c:
    // 0x262c9c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x262C9Cu;
    {
        const bool branch_taken_0x262c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x262c9c) {
            ctx->pc = 0x262CE0u;
            goto label_262ce0;
        }
    }
    ctx->pc = 0x262CA4u;
    // 0x262ca4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262ca8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x262ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x262cac: 0x8c42d220  lw          $v0, -0x2DE0($v0)
    ctx->pc = 0x262cacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D220u));
    // 0x262cb0: 0x9442007c  lhu         $v0, 0x7C($v0)
    ctx->pc = 0x262cb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 124)));
    // 0x262cb4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x262CB4u;
    {
        const bool branch_taken_0x262cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x262cb4) {
            ctx->pc = 0x262CC4u;
            goto label_262cc4;
        }
    }
    ctx->pc = 0x262CBCu;
    // 0x262cbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x262CBCu;
    {
        const bool branch_taken_0x262cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262cbc) {
            ctx->pc = 0x262CD8u;
            goto label_262cd8;
        }
    }
    ctx->pc = 0x262CC4u;
label_262cc4:
    // 0x262cc4: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x262CC4u;
    SET_GPR_U32(ctx, 31, 0x262CCCu);
    ctx->pc = 0x262CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262CC4u;
    // 0x262cc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x262CC4u, 0x262CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262CCCu;
label_262ccc:
    // 0x262ccc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x262cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262cd0: 0xc0c61a0  jal         func_318680
    ctx->pc = 0x262CD0u;
    SET_GPR_U32(ctx, 31, 0x262CD8u);
    ctx->pc = 0x262CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262CD0u;
    // 0x262cd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x318680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x318680u, 0x262CD0u, 0x262CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262CD8u;
label_262cd8:
    // 0x262cd8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x262CD8u;
    {
        const bool branch_taken_0x262cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262CD8u;
        // 0x262cdc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262cd8) {
            ctx->pc = 0x262D70u;
            goto label_262d70;
        }
    }
    ctx->pc = 0x262CE0u;
label_262ce0:
    // 0x262ce0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262ce4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x262ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x262ce8: 0x8c42d220  lw          $v0, -0x2DE0($v0)
    ctx->pc = 0x262ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D220u));
    // 0x262cec: 0x9442007e  lhu         $v0, 0x7E($v0)
    ctx->pc = 0x262cecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 126)));
    // 0x262cf0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x262CF0u;
    {
        const bool branch_taken_0x262cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x262cf0) {
            ctx->pc = 0x262D00u;
            goto label_262d00;
        }
    }
    ctx->pc = 0x262CF8u;
    // 0x262cf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x262CF8u;
    {
        const bool branch_taken_0x262cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262cf8) {
            ctx->pc = 0x262D14u;
            goto label_262d14;
        }
    }
    ctx->pc = 0x262D00u;
label_262d00:
    // 0x262d00: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x262D00u;
    SET_GPR_U32(ctx, 31, 0x262D08u);
    ctx->pc = 0x262D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262D00u;
    // 0x262d04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x262D00u, 0x262D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262D08u;
label_262d08:
    // 0x262d08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x262d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262d0c: 0xc0c61a0  jal         func_318680
    ctx->pc = 0x262D0Cu;
    SET_GPR_U32(ctx, 31, 0x262D14u);
    ctx->pc = 0x262D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262D0Cu;
    // 0x262d10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x318680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x318680u, 0x262D0Cu, 0x262D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262D14u;
label_262d14:
    // 0x262d14: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x262D14u;
    {
        const bool branch_taken_0x262d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262d14) {
            ctx->pc = 0x262D6Cu;
            goto label_262d6c;
        }
    }
    ctx->pc = 0x262D1Cu;
label_262d1c:
    // 0x262d1c: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x262D1Cu;
    SET_GPR_U32(ctx, 31, 0x262D24u);
    ctx->pc = 0x262D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262D1Cu;
    // 0x262d20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x262D1Cu, 0x262D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262D24u;
label_262d24:
    // 0x262d24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x262d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262d28: 0xc0c61a0  jal         func_318680
    ctx->pc = 0x262D28u;
    SET_GPR_U32(ctx, 31, 0x262D30u);
    ctx->pc = 0x262D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262D28u;
    // 0x262d2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x318680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x318680u, 0x262D28u, 0x262D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262D30u;
label_262d30:
    // 0x262d30: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x262D30u;
    {
        const bool branch_taken_0x262d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262d30) {
            ctx->pc = 0x262D6Cu;
            goto label_262d6c;
        }
    }
    ctx->pc = 0x262D38u;
label_262d38:
    // 0x262d38: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x262D38u;
    SET_GPR_U32(ctx, 31, 0x262D40u);
    ctx->pc = 0x262D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262D38u;
    // 0x262d3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x262D38u, 0x262D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262D40u;
label_262d40:
    // 0x262d40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x262d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262d44: 0xc0c61a0  jal         func_318680
    ctx->pc = 0x262D44u;
    SET_GPR_U32(ctx, 31, 0x262D4Cu);
    ctx->pc = 0x262D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262D44u;
    // 0x262d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x318680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x318680u, 0x262D44u, 0x262D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262D4Cu;
label_262d4c:
    // 0x262d4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x262D4Cu;
    {
        const bool branch_taken_0x262d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262d4c) {
            ctx->pc = 0x262D6Cu;
            goto label_262d6c;
        }
    }
    ctx->pc = 0x262D54u;
label_262d54:
    // 0x262d54: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x262d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x262d58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x262d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262d5c: 0x1443ffcf  bne         $v0, $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x262D5Cu;
    {
        const bool branch_taken_0x262d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x262d5c) {
            ctx->pc = 0x262C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262c9c;
        }
    }
    ctx->pc = 0x262D64u;
    // 0x262d64: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x262D64u;
    {
        const bool branch_taken_0x262d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D64u;
        // 0x262d68: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d64) {
            ctx->pc = 0x262C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262c9c;
        }
    }
    ctx->pc = 0x262D6Cu;
label_262d6c:
    // 0x262d6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x262d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_262d70:
    // 0x262d70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x262d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262d74: 0x3e00008  jr          $ra
    ctx->pc = 0x262D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D74u;
        // 0x262d78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262D7Cu;
    // 0x262d7c: 0x0  nop
    ctx->pc = 0x262d7cu;
    // NOP
    ctx->pc = 0x262d80u;
}

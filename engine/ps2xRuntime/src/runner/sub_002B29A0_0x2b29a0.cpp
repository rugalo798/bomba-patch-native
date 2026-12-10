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

// Function: sub_002B29A0
// Address: 0x2b29a0 - 0x2b2aa0
void sub_002B29A0_0x2b29a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B29A0_0x2b29a0");
#endif

    switch (ctx->pc) {
        case 0x2b29d0u: goto label_2b29d0;
        case 0x2b29e4u: goto label_2b29e4;
        case 0x2b2a0cu: goto label_2b2a0c;
        case 0x2b2a10u: goto label_2b2a10;
        case 0x2b2a18u: goto label_2b2a18;
        case 0x2b2a30u: goto label_2b2a30;
        case 0x2b2a58u: goto label_2b2a58;
        case 0x2b2a70u: goto label_2b2a70;
        default: break;
    }

    ctx->pc = 0x2b29a0u;

    // 0x2b29a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b29a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b29a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2b29a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2b29a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b29a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b29ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b29acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b29b0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b29b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b29b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b29b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b29b8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2b29b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b29bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b29bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b29c0: 0x641300ff  daddiu      $s3, $zero, 0xFF
    ctx->pc = 0x2b29c0u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x2b29c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b29c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b29c8: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B29C8u;
    SET_GPR_U32(ctx, 31, 0x2B29D0u);
    ctx->pc = 0x2B29CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B29C8u;
    // 0x2b29cc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B29C8u, 0x2B29D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B29D0u;
label_2b29d0:
    // 0x2b29d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b29d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b29d4: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x2b29d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x2b29d8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2B29D8u;
    {
        const bool branch_taken_0x2b29d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b29d8) {
            ctx->pc = 0x2B29DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B29D8u;
            // 0x2b29dc: 0x329100ff  andi        $s1, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2A0Cu;
            goto label_2b2a0c;
        }
    }
    ctx->pc = 0x2B29E0u;
    // 0x2b29e0: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2b29e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_2b29e4:
    // 0x2b29e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b29e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b29e8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B29E8u;
    {
        const bool branch_taken_0x2b29e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b29e8) {
            ctx->pc = 0x2B2A04u;
            goto label_2b2a04;
        }
    }
    ctx->pc = 0x2B29F0u;
    // 0x2b29f0: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x2b29f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2b29f4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2b29f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b29f8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2b29f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2b29fc: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x2b29fcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x2b2a00: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x2b2a00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2b2a04:
    // 0x2b2a04: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2B2A04u;
    {
        const bool branch_taken_0x2b2a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2A04u;
        // 0x2b2a08: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2a04) {
            ctx->pc = 0x2B2A70u;
            goto label_2b2a70;
        }
    }
    ctx->pc = 0x2B2A0Cu;
label_2b2a0c:
    // 0x2b2a0c: 0x118140  sll         $s0, $s1, 5
    ctx->pc = 0x2b2a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_2b2a10:
    // 0x2b2a10: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B2A10u;
    SET_GPR_U32(ctx, 31, 0x2B2A18u);
    ctx->pc = 0x2B2A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2A10u;
    // 0x2b2a14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2A10u, 0x2B2A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2A18u;
label_2b2a18:
    // 0x2b2a18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b2a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2a1c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2b2a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2b2a20: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B2A20u;
    {
        const bool branch_taken_0x2b2a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2a20) {
            ctx->pc = 0x2B2A50u;
            goto label_2b2a50;
        }
    }
    ctx->pc = 0x2B2A28u;
    // 0x2b2a28: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B2A28u;
    SET_GPR_U32(ctx, 31, 0x2B2A30u);
    ctx->pc = 0x2B2A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2A28u;
    // 0x2b2a2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B2A28u, 0x2B2A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2A30u;
label_2b2a30:
    // 0x2b2a30: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2b2a30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2b2a34: 0x14710006  bne         $v1, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B2A34u;
    {
        const bool branch_taken_0x2b2a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x2b2a34) {
            ctx->pc = 0x2B2A50u;
            goto label_2b2a50;
        }
    }
    ctx->pc = 0x2B2A3Cu;
    // 0x2b2a3c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x2b2a3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b2a40: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2b2a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2b2a44: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2b2a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2b2a48: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x2b2a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x2b2a4c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2b2a4cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b2a50:
    // 0x2b2a50: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B2A50u;
    SET_GPR_U32(ctx, 31, 0x2B2A58u);
    ctx->pc = 0x2B2A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2A50u;
    // 0x2b2a54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B2A50u, 0x2B2A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2A58u;
label_2b2a58:
    // 0x2b2a58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b2a58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2a5c: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x2b2a5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x2b2a60: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2B2A60u;
    {
        const bool branch_taken_0x2b2a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2a60) {
            ctx->pc = 0x2B2A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2a10;
        }
    }
    ctx->pc = 0x2B2A68u;
    // 0x2b2a68: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x2B2A68u;
    {
        const bool branch_taken_0x2b2a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2A68u;
        // 0x2b2a6c: 0x326300ff  andi        $v1, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2a68) {
            ctx->pc = 0x2B29E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b29e4;
        }
    }
    ctx->pc = 0x2B2A70u;
label_2b2a70:
    // 0x2b2a70: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2b2a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b2a74: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b2a74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b2a78: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b2a78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b2a7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b2a7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b2a80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b2a80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2a84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b2a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2a88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b2a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2A8Cu;
        // 0x2b2a90: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2A94u;
    // 0x2b2a94: 0x0  nop
    ctx->pc = 0x2b2a94u;
    // NOP
    // 0x2b2a98: 0x0  nop
    ctx->pc = 0x2b2a98u;
    // NOP
    // 0x2b2a9c: 0x0  nop
    ctx->pc = 0x2b2a9cu;
    // NOP
    ctx->pc = 0x2b2aa0u;
}

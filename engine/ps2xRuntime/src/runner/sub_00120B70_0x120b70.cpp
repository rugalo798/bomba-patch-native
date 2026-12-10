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

// Function: sub_00120B70
// Address: 0x120b70 - 0x120cc0
void sub_00120B70_0x120b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120B70_0x120b70");
#endif

    switch (ctx->pc) {
        case 0x120bc0u: goto label_120bc0;
        case 0x120bd4u: goto label_120bd4;
        case 0x120be4u: goto label_120be4;
        case 0x120c10u: goto label_120c10;
        case 0x120c18u: goto label_120c18;
        case 0x120c50u: goto label_120c50;
        default: break;
    }

    ctx->pc = 0x120b70u;

    // 0x120b70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x120b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x120b74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x120b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x120b78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x120b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x120b7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x120b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x120b80: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x120b80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120b84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x120b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x120b88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x120b88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120b8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x120b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x120b90: 0x1260003e  beqz        $s3, . + 4 + (0x3E << 2)
    ctx->pc = 0x120B90u;
    {
        const bool branch_taken_0x120b90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x120B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B90u;
        // 0x120b94: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b90) {
            ctx->pc = 0x120C8Cu;
            goto label_120c8c;
        }
    }
    ctx->pc = 0x120B98u;
    // 0x120b98: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x120b98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x120b9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x120b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120ba0: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x120BA0u;
    {
        const bool branch_taken_0x120ba0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x120ba0) {
            ctx->pc = 0x120BD8u;
            goto label_120bd8;
        }
    }
    ctx->pc = 0x120BA8u;
    // 0x120ba8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x120ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x120bac: 0x2861002d  slti        $at, $v1, 0x2D
    ctx->pc = 0x120bacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x120bb0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x120BB0u;
    {
        const bool branch_taken_0x120bb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x120bb0) {
            ctx->pc = 0x120BC0u;
            goto label_120bc0;
        }
    }
    ctx->pc = 0x120BB8u;
    // 0x120bb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x120BB8u;
    {
        const bool branch_taken_0x120bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120BB8u;
        // 0x120bbc: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120bb8) {
            ctx->pc = 0x120BD4u;
            goto label_120bd4;
        }
    }
    ctx->pc = 0x120BC0u;
label_120bc0:
    // 0x120bc0: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x120bc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x120bc4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x120BC4u;
    {
        const bool branch_taken_0x120bc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x120bc4) {
            ctx->pc = 0x120BD4u;
            goto label_120bd4;
        }
    }
    ctx->pc = 0x120BCCu;
    // 0x120bcc: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x120BCCu;
    {
        const bool branch_taken_0x120bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120BCCu;
        // 0x120bd0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120bcc) {
            ctx->pc = 0x120BD4u;
            goto label_120bd4;
        }
    }
    ctx->pc = 0x120BD4u;
label_120bd4:
    // 0x120bd4: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x120bd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_120bd8:
    // 0x120bd8: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x120bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x120bdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120be0: 0x2484a510  addiu       $a0, $a0, -0x5AF0
    ctx->pc = 0x120be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944016));
label_120be4:
    // 0x120be4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x120be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x120be8: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x120BE8u;
    {
        const bool branch_taken_0x120be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x120be8) {
            ctx->pc = 0x120C18u;
            goto label_120c18;
        }
    }
    ctx->pc = 0x120BF0u;
    // 0x120bf0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x120bf4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x120bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x120bf8: 0x2442a510  addiu       $v0, $v0, -0x5AF0
    ctx->pc = 0x120bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944016));
    // 0x120bfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120c00: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x120c00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x120c04: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x120c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x120c08: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x120C08u;
    SET_GPR_U32(ctx, 31, 0x120C10u);
    ctx->pc = 0x120C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120C08u;
    // 0x120c0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x120C08u, 0x120C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120C10u;
label_120c10:
    // 0x120c10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x120C10u;
    {
        const bool branch_taken_0x120c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C10u;
        // 0x120c14: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c10) {
            ctx->pc = 0x120C30u;
            goto label_120c30;
        }
    }
    ctx->pc = 0x120C18u;
label_120c18:
    // 0x120c18: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x120c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x120c1c: 0x28a30038  slti        $v1, $a1, 0x38
    ctx->pc = 0x120c1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x120c20: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x120C20u;
    {
        const bool branch_taken_0x120c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x120C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C20u;
        // 0x120c24: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c20) {
            ctx->pc = 0x120BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120be4;
        }
    }
    ctx->pc = 0x120C28u;
    // 0x120c28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x120c28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120c2c: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x120c2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8u, _value); } while (0);
label_120c30:
    // 0x120c30: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x120c30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x120c34: 0xa212000c  sb          $s2, 0xC($s0)
    ctx->pc = 0x120c34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 18));
    // 0x120c38: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120c3c: 0xa211000d  sb          $s1, 0xD($s0)
    ctx->pc = 0x120c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 17));
    // 0x120c40: 0x24c6a890  addiu       $a2, $a2, -0x5770
    ctx->pc = 0x120c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944912));
    // 0x120c44: 0x8c67a894  lw          $a3, -0x576C($v1)
    ctx->pc = 0x120c44u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3DA894u));
    // 0x120c48: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x120c48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x120c4c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x120c4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_120c50:
    // 0x120c50: 0x90e4000c  lbu         $a0, 0xC($a3)
    ctx->pc = 0x120c50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x120c54: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x120c54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x120c58: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x120C58u;
    {
        const bool branch_taken_0x120c58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x120c58) {
            ctx->pc = 0x120C70u;
            goto label_120c70;
        }
    }
    ctx->pc = 0x120C60u;
    // 0x120c60: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x120c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120c64: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x120c64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x120c68: 0x14e3fff9  bne         $a3, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x120C68u;
    {
        const bool branch_taken_0x120c68 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x120c68) {
            ctx->pc = 0x120C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120c50;
        }
    }
    ctx->pc = 0x120C70u;
label_120c70:
    // 0x120c70: 0xacf00000  sw          $s0, 0x0($a3)
    ctx->pc = 0x120c70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 16));
    // 0x120c74: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x120c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
    // 0x120c78: 0xacd00004  sw          $s0, 0x4($a2)
    ctx->pc = 0x120c78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 16));
    // 0x120c7c: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x120c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
    // 0x120c80: 0x8f839a90  lw          $v1, -0x6570($gp)
    ctx->pc = 0x120c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941328)));
    // 0x120c84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x120c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x120c88: 0xaf839a90  sw          $v1, -0x6570($gp)
    ctx->pc = 0x120c88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941328), GPR_U32(ctx, 3));
label_120c8c:
    // 0x120c8c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x120c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x120c90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x120c90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x120c94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x120c94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x120c98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x120c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x120c9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x120c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x120ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x120CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120CA0u;
        // 0x120ca4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120CA8u;
    // 0x120ca8: 0x0  nop
    ctx->pc = 0x120ca8u;
    // NOP
    // 0x120cac: 0x0  nop
    ctx->pc = 0x120cacu;
    // NOP
    // 0x120cb0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x120cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x120CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120CB4u;
        // 0x120cb8: 0x9042a8a4  lbu         $v0, -0x575C($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944932)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120CBCu;
    // 0x120cbc: 0x0  nop
    ctx->pc = 0x120cbcu;
    // NOP
    ctx->pc = 0x120cc0u;
}

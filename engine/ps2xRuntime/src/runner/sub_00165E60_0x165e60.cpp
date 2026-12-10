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

// Function: sub_00165E60
// Address: 0x165e60 - 0x165f28
void sub_00165E60_0x165e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165E60_0x165e60");
#endif

    switch (ctx->pc) {
        case 0x165ea0u: goto label_165ea0;
        case 0x165ec8u: goto label_165ec8;
        case 0x165ed0u: goto label_165ed0;
        case 0x165edcu: goto label_165edc;
        case 0x165f08u: goto label_165f08;
        default: break;
    }

    ctx->pc = 0x165e60u;

    // 0x165e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x165e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x165e64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165e68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x165e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165e6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x165e70: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x165E70u;
    {
        const bool branch_taken_0x165e70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x165E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165E70u;
        // 0x165e74: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165e70) {
            ctx->pc = 0x165E98u;
            goto label_165e98;
        }
    }
    ctx->pc = 0x165E78u;
    // 0x165e78: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x165e78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x165e7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165e7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165e80: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165e80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165e84: 0x2484b4c0  addiu       $a0, $a0, -0x4B40
    ctx->pc = 0x165e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948032));
    // 0x165e88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x165e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165e8c: 0x805964c  j           func_165930
    ctx->pc = 0x165E8Cu;
    ctx->pc = 0x165E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165E8Cu;
    // 0x165e90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x165E94u;
    // 0x165e94: 0x0  nop
    ctx->pc = 0x165e94u;
    // NOP
label_165e98:
    // 0x165e98: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x165E98u;
    SET_GPR_U32(ctx, 31, 0x165EA0u);
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x165E98u, 0x165EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165EA0u;
label_165ea0:
    // 0x165ea0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x165ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165ea4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x165EA4u;
    {
        const bool branch_taken_0x165ea4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x165EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165EA4u;
        // 0x165ea8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165ea4) {
            ctx->pc = 0x165EC8u;
            goto label_165ec8;
        }
    }
    ctx->pc = 0x165EACu;
    // 0x165eac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165eacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165eb0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x165eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x165eb4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165eb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165eb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x165eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165ebc: 0xa040e200  sb          $zero, -0x1E00($v0)
    ctx->pc = 0x165ebcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EE200u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4EE200u, _value); } while (0);
    // 0x165ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x165EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165EC0u;
        // 0x165ec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165EC8u;
label_165ec8:
    // 0x165ec8: 0xc05974a  jal         func_165D28
    ctx->pc = 0x165EC8u;
    SET_GPR_U32(ctx, 31, 0x165ED0u);
    ctx->pc = 0x165D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165D28u, 0x165EC8u, 0x165ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165ED0u;
label_165ed0:
    // 0x165ed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x165ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165ed4: 0xc0597ca  jal         func_165F28
    ctx->pc = 0x165ED4u;
    SET_GPR_U32(ctx, 31, 0x165EDCu);
    ctx->pc = 0x165ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165ED4u;
    // 0x165ed8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165F28u, 0x165ED4u, 0x165EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165EDCu;
label_165edc:
    // 0x165edc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x165edcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x165ee0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x165ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165ee4: 0x2484e200  addiu       $a0, $a0, -0x1E00
    ctx->pc = 0x165ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959616));
    // 0x165ee8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x165ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165eec: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x165EECu;
    {
        const bool branch_taken_0x165eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x165EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165EECu;
        // 0x165ef0: 0x26260001  addiu       $a2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165eec) {
            ctx->pc = 0x165F08u;
            goto label_165f08;
        }
    }
    ctx->pc = 0x165EF4u;
    // 0x165ef4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165ef4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165ef8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165ef8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165efc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x165efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165f00: 0x806fb52  j           func_1BED48
    ctx->pc = 0x165F00u;
    ctx->pc = 0x165F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165F00u;
    // 0x165f04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    sub_001BED48_0x1bed48(rdram, ctx, runtime); return;
    ctx->pc = 0x165F08u;
label_165f08:
    // 0x165f08: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x165f08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x165f0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165f0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165f10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165f10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165f14: 0x2484b4e8  addiu       $a0, $a0, -0x4B18
    ctx->pc = 0x165f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948072));
    // 0x165f18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x165f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165f1c: 0x805964c  j           func_165930
    ctx->pc = 0x165F1Cu;
    ctx->pc = 0x165F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165F1Cu;
    // 0x165f20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x165F24u;
    // 0x165f24: 0x0  nop
    ctx->pc = 0x165f24u;
    // NOP
    ctx->pc = 0x165f28u;
}

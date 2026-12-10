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

// Function: sub_001B30E0
// Address: 0x1b30e0 - 0x1b3180
void sub_001B30E0_0x1b30e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B30E0_0x1b30e0");
#endif

    switch (ctx->pc) {
        case 0x1b3104u: goto label_1b3104;
        case 0x1b310cu: goto label_1b310c;
        case 0x1b3120u: goto label_1b3120;
        case 0x1b3154u: goto label_1b3154;
        case 0x1b316cu: goto label_1b316c;
        case 0x1b3174u: goto label_1b3174;
        default: break;
    }

    ctx->pc = 0x1b30e0u;

    // 0x1b30e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b30e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b30e4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b30e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b30e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b30e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b30ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b30ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b30f0: 0x8c704214  lw          $s0, 0x4214($v1)
    ctx->pc = 0x1b30f0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x504214u));
    // 0x1b30f4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b30f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b30f8: 0x80634210  lb          $v1, 0x4210($v1)
    ctx->pc = 0x1b30f8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x504210u));
    // 0x1b30fc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B30FCu;
    {
        const bool branch_taken_0x1b30fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b30fc) {
            ctx->pc = 0x1B310Cu;
            goto label_1b310c;
        }
    }
    ctx->pc = 0x1B3104u;
label_1b3104:
    // 0x1b3104: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1B3104u;
    {
        const bool branch_taken_0x1b3104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3104u;
        // 0x1b3108: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3104) {
            ctx->pc = 0x1B3174u;
            goto label_1b3174;
        }
    }
    ctx->pc = 0x1B310Cu;
label_1b310c:
    // 0x1b310c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b310cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b3110: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b3110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3114: 0x24842470  addiu       $a0, $a0, 0x2470
    ctx->pc = 0x1b3114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9328));
    // 0x1b3118: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1B3118u;
    SET_GPR_U32(ctx, 31, 0x1B3120u);
    ctx->pc = 0x1B311Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3118u;
    // 0x1b311c: 0x24060c00  addiu       $a2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1B3118u, 0x1B3120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3120u;
label_1b3120:
    // 0x1b3120: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3124: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1b3124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1b3128: 0x8c474214  lw          $a3, 0x4214($v0)
    ctx->pc = 0x1b3128u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x504214u));
    // 0x1b312c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b312cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b3130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3134: 0x8ce60c00  lw          $a2, 0xC00($a3)
    ctx->pc = 0x1b3134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 3072)));
    // 0x1b3138: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b313c: 0xaca6240c  sw          $a2, 0x240C($a1)
    ctx->pc = 0x1b313cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50240Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50240Cu, _value); } while (0);
    // 0x1b3140: 0x8ce50c04  lw          $a1, 0xC04($a3)
    ctx->pc = 0x1b3140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 3076)));
    // 0x1b3144: 0xac652408  sw          $a1, 0x2408($v1)
    ctx->pc = 0x1b3144u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x502408u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502408u, _value); } while (0);
    // 0x1b3148: 0x8ce30c08  lw          $v1, 0xC08($a3)
    ctx->pc = 0x1b3148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 3080)));
    // 0x1b314c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B314Cu;
    SET_GPR_U32(ctx, 31, 0x1B3154u);
    ctx->pc = 0x1B3150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B314Cu;
    // 0x1b3150: 0xac434214  sw          $v1, 0x4214($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16916), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B314Cu, 0x1B3154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3154u;
label_1b3154:
    // 0x1b3154: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b3154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b3158: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b315c: 0x80634210  lb          $v1, 0x4210($v1)
    ctx->pc = 0x1b315cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x504210u));
    // 0x1b3160: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b3160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b3164: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3164u;
    SET_GPR_U32(ctx, 31, 0x1B316Cu);
    ctx->pc = 0x1B3168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3164u;
    // 0x1b3168: 0xa0434210  sb          $v1, 0x4210($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 16912), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3164u, 0x1B316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B316Cu;
label_1b316c:
    // 0x1b316c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1B316Cu;
    {
        const bool branch_taken_0x1b316c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b316c) {
            ctx->pc = 0x1B3104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3104;
        }
    }
    ctx->pc = 0x1B3174u;
label_1b3174:
    // 0x1b3174: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3178: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3178u;
        // 0x1b317c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3180u;
}

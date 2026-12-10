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

// Function: sub_001B3180
// Address: 0x1b3180 - 0x1b3220
void sub_001B3180_0x1b3180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3180_0x1b3180");
#endif

    switch (ctx->pc) {
        case 0x1b3198u: goto label_1b3198;
        case 0x1b31b0u: goto label_1b31b0;
        case 0x1b31e4u: goto label_1b31e4;
        case 0x1b31fcu: goto label_1b31fc;
        case 0x1b3208u: goto label_1b3208;
        default: break;
    }

    ctx->pc = 0x1b3180u;

    // 0x1b3180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b3180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b3184: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b3184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3188: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b3188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b318c: 0x24050c0c  addiu       $a1, $zero, 0xC0C
    ctx->pc = 0x1b318cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3084));
    // 0x1b3190: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1B3190u;
    SET_GPR_U32(ctx, 31, 0x1B3198u);
    ctx->pc = 0x1B3194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3190u;
    // 0x1b3194: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1B3190u, 0x1B3198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3198u;
label_1b3198:
    // 0x1b3198: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b3198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b319c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1b319cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1b31a0: 0x24a52470  addiu       $a1, $a1, 0x2470
    ctx->pc = 0x1b31a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9328));
    // 0x1b31a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b31a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b31a8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1B31A8u;
    SET_GPR_U32(ctx, 31, 0x1B31B0u);
    ctx->pc = 0x1B31ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B31A8u;
    // 0x1b31ac: 0x24060c00  addiu       $a2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1B31A8u, 0x1B31B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B31B0u;
label_1b31b0:
    // 0x1b31b0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b31b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b31b4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b31b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b31b8: 0x8c65240c  lw          $a1, 0x240C($v1)
    ctx->pc = 0x1b31b8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50240Cu));
    // 0x1b31bc: 0xae050c00  sw          $a1, 0xC00($s0)
    ctx->pc = 0x1b31bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3072), GPR_U32(ctx, 5));
    // 0x1b31c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b31c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b31c4: 0x8c842408  lw          $a0, 0x2408($a0)
    ctx->pc = 0x1b31c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502408u));
    // 0x1b31c8: 0xae040c04  sw          $a0, 0xC04($s0)
    ctx->pc = 0x1b31c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3076), GPR_U32(ctx, 4));
    // 0x1b31cc: 0x8c644214  lw          $a0, 0x4214($v1)
    ctx->pc = 0x1b31ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x504214u));
    // 0x1b31d0: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B31D0u;
    {
        const bool branch_taken_0x1b31d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b31d0) {
            ctx->pc = 0x1B31FCu;
            goto label_1b31fc;
        }
    }
    ctx->pc = 0x1B31D8u;
    // 0x1b31d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b31d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b31dc: 0xac704214  sw          $s0, 0x4214($v1)
    ctx->pc = 0x1b31dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x504214u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x504214u, _value); } while (0);
    // 0x1b31e0: 0xae040c08  sw          $a0, 0xC08($s0)
    ctx->pc = 0x1b31e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3080), GPR_U32(ctx, 4));
label_1b31e4:
    // 0x1b31e4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b31e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b31e8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b31e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b31ec: 0x80844210  lb          $a0, 0x4210($a0)
    ctx->pc = 0x1b31ecu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x504210u));
    // 0x1b31f0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1b31f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1b31f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B31F4u;
    {
        const bool branch_taken_0x1b31f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B31F4u;
        // 0x1b31f8: 0xa0644210  sb          $a0, 0x4210($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 16912), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b31f4) {
            ctx->pc = 0x1B3208u;
            goto label_1b3208;
        }
    }
    ctx->pc = 0x1B31FCu;
label_1b31fc:
    // 0x1b31fc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b31fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b3200: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B3200u;
    {
        const bool branch_taken_0x1b3200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3200u;
        // 0x1b3204: 0xac704214  sw          $s0, 0x4214($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16916), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3200) {
            ctx->pc = 0x1B31E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b31e4;
        }
    }
    ctx->pc = 0x1B3208u;
label_1b3208:
    // 0x1b3208: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b3208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b320c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b320cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3210: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3210u;
        // 0x1b3214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3218u;
    // 0x1b3218: 0x0  nop
    ctx->pc = 0x1b3218u;
    // NOP
    // 0x1b321c: 0x0  nop
    ctx->pc = 0x1b321cu;
    // NOP
    ctx->pc = 0x1b3220u;
}

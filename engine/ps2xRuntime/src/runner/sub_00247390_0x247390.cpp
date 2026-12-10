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

// Function: sub_00247390
// Address: 0x247390 - 0x2473c0
void sub_00247390_0x247390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247390_0x247390");
#endif

    ctx->pc = 0x247390u;

    // 0x247390: 0x4820001  bltzl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x247390u;
    {
        const bool branch_taken_0x247390 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x247390) {
            ctx->pc = 0x247394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247390u;
            // 0x247394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247398u;
            goto label_247398;
        }
    }
    ctx->pc = 0x247398u;
label_247398:
    // 0x247398: 0x28810065  slti        $at, $a0, 0x65
    ctx->pc = 0x247398u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x24739c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x24739Cu;
    {
        const bool branch_taken_0x24739c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24739c) {
            ctx->pc = 0x2473A8u;
            goto label_2473a8;
        }
    }
    ctx->pc = 0x2473A4u;
    // 0x2473a4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2473a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2473a8:
    // 0x2473a8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2473a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2473ac: 0xac643d88  sw          $a0, 0x3D88($v1)
    ctx->pc = 0x2473acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x563D88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563D88u, _value); } while (0);
    // 0x2473b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2473B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2473B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2473B8u;
    // 0x2473b8: 0x0  nop
    ctx->pc = 0x2473b8u;
    // NOP
    // 0x2473bc: 0x0  nop
    ctx->pc = 0x2473bcu;
    // NOP
    ctx->pc = 0x2473c0u;
}

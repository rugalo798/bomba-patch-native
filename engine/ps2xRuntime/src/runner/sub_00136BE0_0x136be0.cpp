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

// Function: sub_00136BE0
// Address: 0x136be0 - 0x136c20
void sub_00136BE0_0x136be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136BE0_0x136be0");
#endif

    ctx->pc = 0x136be0u;

    // 0x136be0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136be4: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x136be4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x136be8: 0xac64cbdc  sw          $a0, -0x3424($v1)
    ctx->pc = 0x136be8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DCBDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBDCu, _value); } while (0);
    // 0x136bec: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x136becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x136bf0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136bf4: 0xaca9cbd4  sw          $t1, -0x342C($a1)
    ctx->pc = 0x136bf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x4DCBD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD4u, _value); } while (0);
    // 0x136bf8: 0xac66cbe4  sw          $a2, -0x341C($v1)
    ctx->pc = 0x136bf8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DCBE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBE4u, _value); } while (0);
    // 0x136bfc: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x136bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x136c00: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136c04: 0xaca0cbe0  sw          $zero, -0x3420($a1)
    ctx->pc = 0x136c04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCBE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBE0u, _value); } while (0);
    // 0x136c08: 0xac67cbe8  sw          $a3, -0x3418($v1)
    ctx->pc = 0x136c08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DCBE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBE8u, _value); } while (0);
    // 0x136c0c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136c10: 0x3e00008  jr          $ra
    ctx->pc = 0x136C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136C10u;
        // 0x136c14: 0xac68cbec  sw          $t0, -0x3414($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953964), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136C18u;
    // 0x136c18: 0x0  nop
    ctx->pc = 0x136c18u;
    // NOP
    // 0x136c1c: 0x0  nop
    ctx->pc = 0x136c1cu;
    // NOP
    ctx->pc = 0x136c20u;
}

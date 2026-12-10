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

// Function: sub_0019E1A0
// Address: 0x19e1a0 - 0x19e280
void sub_0019E1A0_0x19e1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E1A0_0x19e1a0");
#endif

    switch (ctx->pc) {
        case 0x19e1c0u: goto label_19e1c0;
        case 0x19e1e0u: goto label_19e1e0;
        case 0x19e200u: goto label_19e200;
        case 0x19e220u: goto label_19e220;
        case 0x19e240u: goto label_19e240;
        case 0x19e260u: goto label_19e260;
        default: break;
    }

    ctx->pc = 0x19e1a0u;

    // 0x19e1a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19e1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19e1a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e1a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19e1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19e1ac: 0x8c64f9f0  lw          $a0, -0x610($v1)
    ctx->pc = 0x19e1acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9F0u));
    // 0x19e1b0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E1B0u;
    {
        const bool branch_taken_0x19e1b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e1b0) {
            ctx->pc = 0x19E1C8u;
            goto label_19e1c8;
        }
    }
    ctx->pc = 0x19E1B8u;
    // 0x19e1b8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19E1B8u;
    SET_GPR_U32(ctx, 31, 0x19E1C0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19E1B8u, 0x19E1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E1C0u;
label_19e1c0:
    // 0x19e1c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e1c4: 0xac60f9f0  sw          $zero, -0x610($v1)
    ctx->pc = 0x19e1c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F0u, _value); } while (0);
label_19e1c8:
    // 0x19e1c8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e1cc: 0x8c64f9e8  lw          $a0, -0x618($v1)
    ctx->pc = 0x19e1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9E8u));
    // 0x19e1d0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E1D0u;
    {
        const bool branch_taken_0x19e1d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e1d0) {
            ctx->pc = 0x19E1E8u;
            goto label_19e1e8;
        }
    }
    ctx->pc = 0x19E1D8u;
    // 0x19e1d8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19E1D8u;
    SET_GPR_U32(ctx, 31, 0x19E1E0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19E1D8u, 0x19E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E1E0u;
label_19e1e0:
    // 0x19e1e0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e1e4: 0xac60f9e8  sw          $zero, -0x618($v1)
    ctx->pc = 0x19e1e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9E8u, _value); } while (0);
label_19e1e8:
    // 0x19e1e8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e1ec: 0x8c64f9ec  lw          $a0, -0x614($v1)
    ctx->pc = 0x19e1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9ECu));
    // 0x19e1f0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E1F0u;
    {
        const bool branch_taken_0x19e1f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e1f0) {
            ctx->pc = 0x19E208u;
            goto label_19e208;
        }
    }
    ctx->pc = 0x19E1F8u;
    // 0x19e1f8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19E1F8u;
    SET_GPR_U32(ctx, 31, 0x19E200u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19E1F8u, 0x19E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E200u;
label_19e200:
    // 0x19e200: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e204: 0xac60f9ec  sw          $zero, -0x614($v1)
    ctx->pc = 0x19e204u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9ECu, _value); } while (0);
label_19e208:
    // 0x19e208: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e20c: 0x8c64f9f4  lw          $a0, -0x60C($v1)
    ctx->pc = 0x19e20cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9F4u));
    // 0x19e210: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E210u;
    {
        const bool branch_taken_0x19e210 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e210) {
            ctx->pc = 0x19E228u;
            goto label_19e228;
        }
    }
    ctx->pc = 0x19E218u;
    // 0x19e218: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19E218u;
    SET_GPR_U32(ctx, 31, 0x19E220u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19E218u, 0x19E220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E220u;
label_19e220:
    // 0x19e220: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e224: 0xac60f9f4  sw          $zero, -0x60C($v1)
    ctx->pc = 0x19e224u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F4u, _value); } while (0);
label_19e228:
    // 0x19e228: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e22c: 0x8c64f9f8  lw          $a0, -0x608($v1)
    ctx->pc = 0x19e22cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9F8u));
    // 0x19e230: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E230u;
    {
        const bool branch_taken_0x19e230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e230) {
            ctx->pc = 0x19E248u;
            goto label_19e248;
        }
    }
    ctx->pc = 0x19E238u;
    // 0x19e238: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19E238u;
    SET_GPR_U32(ctx, 31, 0x19E240u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19E238u, 0x19E240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E240u;
label_19e240:
    // 0x19e240: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e244: 0xac60f9f8  sw          $zero, -0x608($v1)
    ctx->pc = 0x19e244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F8u, _value); } while (0);
label_19e248:
    // 0x19e248: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e24c: 0x8c64f9fc  lw          $a0, -0x604($v1)
    ctx->pc = 0x19e24cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9FCu));
    // 0x19e250: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E250u;
    {
        const bool branch_taken_0x19e250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e250) {
            ctx->pc = 0x19E268u;
            goto label_19e268;
        }
    }
    ctx->pc = 0x19E258u;
    // 0x19e258: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19E258u;
    SET_GPR_U32(ctx, 31, 0x19E260u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19E258u, 0x19E260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E260u;
label_19e260:
    // 0x19e260: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e264: 0xac60f9fc  sw          $zero, -0x604($v1)
    ctx->pc = 0x19e264u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9FCu, _value); } while (0);
label_19e268:
    // 0x19e268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19e268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e26c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E26Cu;
        // 0x19e270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E274u;
    // 0x19e274: 0x0  nop
    ctx->pc = 0x19e274u;
    // NOP
    // 0x19e278: 0x0  nop
    ctx->pc = 0x19e278u;
    // NOP
    // 0x19e27c: 0x0  nop
    ctx->pc = 0x19e27cu;
    // NOP
    ctx->pc = 0x19e280u;
}

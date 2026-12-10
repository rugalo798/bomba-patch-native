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

// Function: sub_001D5490
// Address: 0x1d5490 - 0x1d5520
void sub_001D5490_0x1d5490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5490_0x1d5490");
#endif

    ctx->pc = 0x1d5490u;

    // 0x1d5490: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5490u;
    {
        const bool branch_taken_0x1d5490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5490) {
            ctx->pc = 0x1D54B0u;
            goto label_1d54b0;
        }
    }
    ctx->pc = 0x1D5498u;
    // 0x1d5498: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5498u;
    {
        const bool branch_taken_0x1d5498 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5498) {
            ctx->pc = 0x1D54B0u;
            goto label_1d54b0;
        }
    }
    ctx->pc = 0x1D54A0u;
    // 0x1d54a0: 0xc481002c  lwc1        $f1, 0x2C($a0)
    ctx->pc = 0x1d54a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d54a4: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x1d54a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d54a8: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x1d54a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d54ac: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x1d54acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
label_1d54b0:
    // 0x1d54b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D54B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D54B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D54B8u;
    // 0x1d54b8: 0x0  nop
    ctx->pc = 0x1d54b8u;
    // NOP
    // 0x1d54bc: 0x0  nop
    ctx->pc = 0x1d54bcu;
    // NOP
    // 0x1d54c0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D54C0u;
    {
        const bool branch_taken_0x1d54c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d54c0) {
            ctx->pc = 0x1D54F0u;
            goto label_1d54f0;
        }
    }
    ctx->pc = 0x1D54C8u;
    // 0x1d54c8: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D54C8u;
    {
        const bool branch_taken_0x1d54c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d54c8) {
            ctx->pc = 0x1D54F0u;
            goto label_1d54f0;
        }
    }
    ctx->pc = 0x1D54D0u;
    // 0x1d54d0: 0x90880048  lbu         $t0, 0x48($a0)
    ctx->pc = 0x1d54d0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1d54d4: 0x90870049  lbu         $a3, 0x49($a0)
    ctx->pc = 0x1d54d4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
    // 0x1d54d8: 0x9086004a  lbu         $a2, 0x4A($a0)
    ctx->pc = 0x1d54d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 74)));
    // 0x1d54dc: 0x9083004b  lbu         $v1, 0x4B($a0)
    ctx->pc = 0x1d54dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 75)));
    // 0x1d54e0: 0xa0a80000  sb          $t0, 0x0($a1)
    ctx->pc = 0x1d54e0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1d54e4: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x1d54e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x1d54e8: 0xa0a60002  sb          $a2, 0x2($a1)
    ctx->pc = 0x1d54e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d54ec: 0xa0a30003  sb          $v1, 0x3($a1)
    ctx->pc = 0x1d54ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
label_1d54f0:
    // 0x1d54f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D54F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D54F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D54F8u;
    // 0x1d54f8: 0x0  nop
    ctx->pc = 0x1d54f8u;
    // NOP
    // 0x1d54fc: 0x0  nop
    ctx->pc = 0x1d54fcu;
    // NOP
    // 0x1d5500: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5500u;
    {
        const bool branch_taken_0x1d5500 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5500) {
            ctx->pc = 0x1D5504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5500u;
            // 0x1d5504: 0x90820078  lbu         $v0, 0x78($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D550Cu;
            goto label_1d550c;
        }
    }
    ctx->pc = 0x1D5508u;
    // 0x1d5508: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d5508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d550c:
    // 0x1d550c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D550Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D550Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5514u;
    // 0x1d5514: 0x0  nop
    ctx->pc = 0x1d5514u;
    // NOP
    // 0x1d5518: 0x0  nop
    ctx->pc = 0x1d5518u;
    // NOP
    // 0x1d551c: 0x0  nop
    ctx->pc = 0x1d551cu;
    // NOP
    ctx->pc = 0x1d5520u;
}

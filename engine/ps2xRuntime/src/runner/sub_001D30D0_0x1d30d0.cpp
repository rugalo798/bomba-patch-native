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

// Function: sub_001D30D0
// Address: 0x1d30d0 - 0x1d3150
void sub_001D30D0_0x1d30d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D30D0_0x1d30d0");
#endif

    ctx->pc = 0x1d30d0u;

    // 0x1d30d0: 0x5080001b  beql        $a0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D30D0u;
    {
        const bool branch_taken_0x1d30d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d30d0) {
            ctx->pc = 0x1D30D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D30D0u;
            // 0x1d30d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3140u;
            goto label_1d3140;
        }
    }
    ctx->pc = 0x1D30D8u;
    // 0x1d30d8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d30d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d30dc: 0x2442a870  addiu       $v0, $v0, -0x5790
    ctx->pc = 0x1d30dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944880));
    // 0x1d30e0: 0x50820017  beql        $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D30E0u;
    {
        const bool branch_taken_0x1d30e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d30e0) {
            ctx->pc = 0x1D30E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D30E0u;
            // 0x1d30e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3140u;
            goto label_1d3140;
        }
    }
    ctx->pc = 0x1D30E8u;
    // 0x1d30e8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d30e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d30ec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d30ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d30f0: 0xc463a870  lwc1        $f3, -0x5790($v1)
    ctx->pc = 0x1d30f0u;
    { uint32_t bits = FAST_READ32(0x50A870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d30f4: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1d30f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1d30f8: 0xc442a874  lwc1        $f2, -0x578C($v0)
    ctx->pc = 0x1d30f8u;
    { uint32_t bits = FAST_READ32(0x50A874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d30fc: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d30fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d3100: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3104: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d3104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d3108: 0xc461a878  lwc1        $f1, -0x5788($v1)
    ctx->pc = 0x1d3108u;
    { uint32_t bits = FAST_READ32(0x50A878u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d310c: 0xc440a87c  lwc1        $f0, -0x5784($v0)
    ctx->pc = 0x1d310cu;
    { uint32_t bits = FAST_READ32(0x50A87Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3110: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3114: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x1d3114u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1d3118: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d3118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d311c: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x1d311cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1d3120: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x1d3120u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1d3124: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x1d3124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1d3128: 0xc4c2a880  lwc1        $f2, -0x5780($a2)
    ctx->pc = 0x1d3128u;
    { uint32_t bits = FAST_READ32(0x50A880u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d312c: 0xc4a1a884  lwc1        $f1, -0x577C($a1)
    ctx->pc = 0x1d312cu;
    { uint32_t bits = FAST_READ32(0x50A884u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d3130: 0xc460a888  lwc1        $f0, -0x5778($v1)
    ctx->pc = 0x1d3130u;
    { uint32_t bits = FAST_READ32(0x50A888u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3134: 0xe4820010  swc1        $f2, 0x10($a0)
    ctx->pc = 0x1d3134u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1d3138: 0xe4810014  swc1        $f1, 0x14($a0)
    ctx->pc = 0x1d3138u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x1d313c: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x1d313cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
label_1d3140:
    // 0x1d3140: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3148u;
    // 0x1d3148: 0x0  nop
    ctx->pc = 0x1d3148u;
    // NOP
    // 0x1d314c: 0x0  nop
    ctx->pc = 0x1d314cu;
    // NOP
    ctx->pc = 0x1d3150u;
}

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

// Function: sub_001200F0
// Address: 0x1200f0 - 0x120160
void sub_001200F0_0x1200f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001200F0_0x1200f0");
#endif

    switch (ctx->pc) {
        case 0x120100u: goto label_120100;
        case 0x12010cu: goto label_12010c;
        default: break;
    }

    ctx->pc = 0x1200f0u;

    // 0x1200f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1200f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1200f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1200f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1200f8: 0xc04ee70  jal         func_13B9C0
    ctx->pc = 0x1200F8u;
    SET_GPR_U32(ctx, 31, 0x120100u);
    ctx->pc = 0x13B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9C0u, 0x1200F8u, 0x120100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120100u;
label_120100:
    // 0x120100: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x120100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x120104: 0xc04ee6c  jal         func_13B9B0
    ctx->pc = 0x120104u;
    SET_GPR_U32(ctx, 31, 0x12010Cu);
    ctx->pc = 0x120108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120104u;
    // 0x120108: 0xa4627294  sh          $v0, 0x7294($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 29332), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9B0u, 0x120104u, 0x12010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12010Cu;
label_12010c:
    // 0x12010c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12010cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120110: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x120110u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x120114: 0xc461ab4c  lwc1        $f1, -0x54B4($v1)
    ctx->pc = 0x120114u;
    { uint32_t bits = FAST_READ32(0x3DAB4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x120118: 0xa4827296  sh          $v0, 0x7296($a0)
    ctx->pc = 0x120118u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3D7296u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x3D7296u, _value); } while (0);
    // 0x12011c: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x12011cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x120120: 0x3c06003d  lui         $a2, 0x3D
    ctx->pc = 0x120120u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)61 << 16));
    // 0x120124: 0x8c847290  lw          $a0, 0x7290($a0)
    ctx->pc = 0x120124u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3D7290u));
    // 0x120128: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x120128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
    // 0x12012c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12012cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120130: 0xc460ab50  lwc1        $f0, -0x54B0($v1)
    ctx->pc = 0x120130u;
    { uint32_t bits = FAST_READ32(0x3DAB50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120134: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x120134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x120138: 0xe4c17298  swc1        $f1, 0x7298($a2)
    ctx->pc = 0x120138u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3D7298u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D7298u, _value); } while (0); }
    // 0x12013c: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x12013cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x120140: 0xe4a0729c  swc1        $f0, 0x729C($a1)
    ctx->pc = 0x120140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3D729Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D729Cu, _value); } while (0); }
    // 0x120144: 0xac647290  sw          $a0, 0x7290($v1)
    ctx->pc = 0x120144u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3D7290u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D7290u, _value); } while (0);
    // 0x120148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x120148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12014c: 0x3e00008  jr          $ra
    ctx->pc = 0x12014Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12014Cu;
        // 0x120150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12014Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120154u;
    // 0x120154: 0x0  nop
    ctx->pc = 0x120154u;
    // NOP
    // 0x120158: 0x0  nop
    ctx->pc = 0x120158u;
    // NOP
    // 0x12015c: 0x0  nop
    ctx->pc = 0x12015cu;
    // NOP
    ctx->pc = 0x120160u;
}

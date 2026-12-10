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

// Function: sub_002ABC00
// Address: 0x2abc00 - 0x2abcc0
void sub_002ABC00_0x2abc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ABC00_0x2abc00");
#endif

    switch (ctx->pc) {
        case 0x2abc20u: goto label_2abc20;
        case 0x2abc28u: goto label_2abc28;
        case 0x2abc30u: goto label_2abc30;
        case 0x2abc38u: goto label_2abc38;
        case 0x2abc40u: goto label_2abc40;
        case 0x2abc48u: goto label_2abc48;
        case 0x2abc50u: goto label_2abc50;
        case 0x2abc58u: goto label_2abc58;
        case 0x2abc60u: goto label_2abc60;
        case 0x2abc68u: goto label_2abc68;
        case 0x2abc70u: goto label_2abc70;
        case 0x2abc78u: goto label_2abc78;
        case 0x2abc80u: goto label_2abc80;
        case 0x2abc88u: goto label_2abc88;
        case 0x2abc90u: goto label_2abc90;
        case 0x2abc98u: goto label_2abc98;
        case 0x2abca0u: goto label_2abca0;
        default: break;
    }

    ctx->pc = 0x2abc00u;

    // 0x2abc00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2abc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2abc04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2abc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2abc08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2abc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2abc0c: 0x8f83a00c  lw          $v1, -0x5FF4($gp)
    ctx->pc = 0x2abc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942732)));
    // 0x2abc10: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2ABC10u;
    {
        const bool branch_taken_0x2abc10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABC10u;
        // 0x2abc14: 0x2790a008  addiu       $s0, $gp, -0x5FF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abc10) {
            ctx->pc = 0x2ABCA8u;
            goto label_2abca8;
        }
    }
    ctx->pc = 0x2ABC18u;
    // 0x2abc18: 0xc2fb290  jal         func_BECA40
    ctx->pc = 0x2ABC18u;
    SET_GPR_U32(ctx, 31, 0x2ABC20u);
    ctx->pc = 0xBECA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECA40u, 0x2ABC18u, 0x2ABC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC20u;
label_2abc20:
    // 0x2abc20: 0xc2f6a0c  jal         func_BDA830
    ctx->pc = 0x2ABC20u;
    SET_GPR_U32(ctx, 31, 0x2ABC28u);
    ctx->pc = 0xBDA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDA830u, 0x2ABC20u, 0x2ABC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC28u;
label_2abc28:
    // 0x2abc28: 0xc2f70e0  jal         func_BDC380
    ctx->pc = 0x2ABC28u;
    SET_GPR_U32(ctx, 31, 0x2ABC30u);
    ctx->pc = 0xBDC380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC380u, 0x2ABC28u, 0x2ABC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC30u;
label_2abc30:
    // 0x2abc30: 0xc2f7584  jal         func_BDD610
    ctx->pc = 0x2ABC30u;
    SET_GPR_U32(ctx, 31, 0x2ABC38u);
    ctx->pc = 0xBDD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD610u, 0x2ABC30u, 0x2ABC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC38u;
label_2abc38:
    // 0x2abc38: 0xc30715c  jal         func_C1C570
    ctx->pc = 0x2ABC38u;
    SET_GPR_U32(ctx, 31, 0x2ABC40u);
    ctx->pc = 0xC1C570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC1C570u, 0x2ABC38u, 0x2ABC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC40u;
label_2abc40:
    // 0x2abc40: 0xc2f7b38  jal         func_BDECE0
    ctx->pc = 0x2ABC40u;
    SET_GPR_U32(ctx, 31, 0x2ABC48u);
    ctx->pc = 0xBDECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDECE0u, 0x2ABC40u, 0x2ABC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC48u;
label_2abc48:
    // 0x2abc48: 0xc2f76b8  jal         func_BDDAE0
    ctx->pc = 0x2ABC48u;
    SET_GPR_U32(ctx, 31, 0x2ABC50u);
    ctx->pc = 0xBDDAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDDAE0u, 0x2ABC48u, 0x2ABC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC50u;
label_2abc50:
    // 0x2abc50: 0xc2f8888  jal         func_BE2220
    ctx->pc = 0x2ABC50u;
    SET_GPR_U32(ctx, 31, 0x2ABC58u);
    ctx->pc = 0xBE2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2220u, 0x2ABC50u, 0x2ABC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC58u;
label_2abc58:
    // 0x2abc58: 0xc2f8128  jal         func_BE04A0
    ctx->pc = 0x2ABC58u;
    SET_GPR_U32(ctx, 31, 0x2ABC60u);
    ctx->pc = 0xBE04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE04A0u, 0x2ABC58u, 0x2ABC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC60u;
label_2abc60:
    // 0x2abc60: 0xc2f83d4  jal         func_BE0F50
    ctx->pc = 0x2ABC60u;
    SET_GPR_U32(ctx, 31, 0x2ABC68u);
    ctx->pc = 0xBE0F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0F50u, 0x2ABC60u, 0x2ABC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC68u;
label_2abc68:
    // 0x2abc68: 0xc2f8790  jal         func_BE1E40
    ctx->pc = 0x2ABC68u;
    SET_GPR_U32(ctx, 31, 0x2ABC70u);
    ctx->pc = 0xBE1E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1E40u, 0x2ABC68u, 0x2ABC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC70u;
label_2abc70:
    // 0x2abc70: 0xc2f89a4  jal         func_BE2690
    ctx->pc = 0x2ABC70u;
    SET_GPR_U32(ctx, 31, 0x2ABC78u);
    ctx->pc = 0xBE2690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2690u, 0x2ABC70u, 0x2ABC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC78u;
label_2abc78:
    // 0x2abc78: 0xc2f67e0  jal         func_BD9F80
    ctx->pc = 0x2ABC78u;
    SET_GPR_U32(ctx, 31, 0x2ABC80u);
    ctx->pc = 0xBD9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBD9F80u, 0x2ABC78u, 0x2ABC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC80u;
label_2abc80:
    // 0x2abc80: 0xc2f8ae0  jal         func_BE2B80
    ctx->pc = 0x2ABC80u;
    SET_GPR_U32(ctx, 31, 0x2ABC88u);
    ctx->pc = 0xBE2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2B80u, 0x2ABC80u, 0x2ABC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC88u;
label_2abc88:
    // 0x2abc88: 0xc2ff404  jal         func_BFD010
    ctx->pc = 0x2ABC88u;
    SET_GPR_U32(ctx, 31, 0x2ABC90u);
    ctx->pc = 0xBFD010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFD010u, 0x2ABC88u, 0x2ABC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC90u;
label_2abc90:
    // 0x2abc90: 0xc3087b4  jal         func_C21ED0
    ctx->pc = 0x2ABC90u;
    SET_GPR_U32(ctx, 31, 0x2ABC98u);
    ctx->pc = 0xC21ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21ED0u, 0x2ABC90u, 0x2ABC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABC98u;
label_2abc98:
    // 0x2abc98: 0xc308610  jal         func_C21840
    ctx->pc = 0x2ABC98u;
    SET_GPR_U32(ctx, 31, 0x2ABCA0u);
    ctx->pc = 0xC21840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21840u, 0x2ABC98u, 0x2ABCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABCA0u;
label_2abca0:
    // 0x2abca0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2abca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2abca4: 0xaf80a00c  sw          $zero, -0x5FF4($gp)
    ctx->pc = 0x2abca4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942732), GPR_U32(ctx, 0));
label_2abca8:
    // 0x2abca8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2abca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2abcac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2abcacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2abcb0: 0x3e00008  jr          $ra
    ctx->pc = 0x2ABCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ABCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABCB0u;
        // 0x2abcb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ABCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ABCB8u;
    // 0x2abcb8: 0x0  nop
    ctx->pc = 0x2abcb8u;
    // NOP
    // 0x2abcbc: 0x0  nop
    ctx->pc = 0x2abcbcu;
    // NOP
    ctx->pc = 0x2abcc0u;
}

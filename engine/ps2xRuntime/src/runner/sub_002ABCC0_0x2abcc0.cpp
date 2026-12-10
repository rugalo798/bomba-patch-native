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

// Function: sub_002ABCC0
// Address: 0x2abcc0 - 0x2abe10
void sub_002ABCC0_0x2abcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ABCC0_0x2abcc0");
#endif

    switch (ctx->pc) {
        case 0x2abcdcu: goto label_2abcdc;
        case 0x2abce4u: goto label_2abce4;
        case 0x2abcf8u: goto label_2abcf8;
        case 0x2abd00u: goto label_2abd00;
        case 0x2abd08u: goto label_2abd08;
        case 0x2abd10u: goto label_2abd10;
        case 0x2abd18u: goto label_2abd18;
        case 0x2abd20u: goto label_2abd20;
        case 0x2abd28u: goto label_2abd28;
        case 0x2abd30u: goto label_2abd30;
        case 0x2abd38u: goto label_2abd38;
        case 0x2abd40u: goto label_2abd40;
        case 0x2abd48u: goto label_2abd48;
        case 0x2abd50u: goto label_2abd50;
        case 0x2abd58u: goto label_2abd58;
        case 0x2abd60u: goto label_2abd60;
        case 0x2abd68u: goto label_2abd68;
        case 0x2abd70u: goto label_2abd70;
        case 0x2abd78u: goto label_2abd78;
        case 0x2abd80u: goto label_2abd80;
        case 0x2abd88u: goto label_2abd88;
        case 0x2abd90u: goto label_2abd90;
        case 0x2abda4u: goto label_2abda4;
        case 0x2abdb4u: goto label_2abdb4;
        case 0x2abdc0u: goto label_2abdc0;
        case 0x2abdd0u: goto label_2abdd0;
        case 0x2abddcu: goto label_2abddc;
        case 0x2abde8u: goto label_2abde8;
        case 0x2abdf0u: goto label_2abdf0;
        case 0x2abdf8u: goto label_2abdf8;
        default: break;
    }

    ctx->pc = 0x2abcc0u;

    // 0x2abcc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2abcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2abcc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2abcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2abcc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2abcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2abccc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2abcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2abcd0: 0x8f83a00c  lw          $v1, -0x5FF4($gp)
    ctx->pc = 0x2abcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942732)));
    // 0x2abcd4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ABCD4u;
    {
        const bool branch_taken_0x2abcd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABCD4u;
        // 0x2abcd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abcd4) {
            ctx->pc = 0x2ABCE4u;
            goto label_2abce4;
        }
    }
    ctx->pc = 0x2ABCDCu;
label_2abcdc:
    // 0x2abcdc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2ABCDCu;
    {
        const bool branch_taken_0x2abcdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABCDCu;
        // 0x2abce0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abcdc) {
            ctx->pc = 0x2ABDF8u;
            goto label_2abdf8;
        }
    }
    ctx->pc = 0x2ABCE4u;
label_2abce4:
    // 0x2abce4: 0x2784a008  addiu       $a0, $gp, -0x5FF8
    ctx->pc = 0x2abce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942728));
    // 0x2abce8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2abce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abcec: 0xaf84a00c  sw          $a0, -0x5FF4($gp)
    ctx->pc = 0x2abcecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942732), GPR_U32(ctx, 4));
    // 0x2abcf0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2ABCF0u;
    SET_GPR_U32(ctx, 31, 0x2ABCF8u);
    ctx->pc = 0x2ABCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABCF0u;
    // 0x2abcf4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2ABCF0u, 0x2ABCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABCF8u;
label_2abcf8:
    // 0x2abcf8: 0xc2f8ae4  jal         func_BE2B90
    ctx->pc = 0x2ABCF8u;
    SET_GPR_U32(ctx, 31, 0x2ABD00u);
    ctx->pc = 0xBE2B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2B90u, 0x2ABCF8u, 0x2ABD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD00u;
label_2abd00:
    // 0x2abd00: 0xc2f67e4  jal         func_BD9F90
    ctx->pc = 0x2ABD00u;
    SET_GPR_U32(ctx, 31, 0x2ABD08u);
    ctx->pc = 0xBD9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBD9F90u, 0x2ABD00u, 0x2ABD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD08u;
label_2abd08:
    // 0x2abd08: 0xc2f89b0  jal         func_BE26C0
    ctx->pc = 0x2ABD08u;
    SET_GPR_U32(ctx, 31, 0x2ABD10u);
    ctx->pc = 0xBE26C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE26C0u, 0x2ABD08u, 0x2ABD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD10u;
label_2abd10:
    // 0x2abd10: 0xc2f87a0  jal         func_BE1E80
    ctx->pc = 0x2ABD10u;
    SET_GPR_U32(ctx, 31, 0x2ABD18u);
    ctx->pc = 0xBE1E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1E80u, 0x2ABD10u, 0x2ABD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD18u;
label_2abd18:
    // 0x2abd18: 0xc2f83e0  jal         func_BE0F80
    ctx->pc = 0x2ABD18u;
    SET_GPR_U32(ctx, 31, 0x2ABD20u);
    ctx->pc = 0xBE0F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0F80u, 0x2ABD18u, 0x2ABD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD20u;
label_2abd20:
    // 0x2abd20: 0xc2f8134  jal         func_BE04D0
    ctx->pc = 0x2ABD20u;
    SET_GPR_U32(ctx, 31, 0x2ABD28u);
    ctx->pc = 0xBE04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE04D0u, 0x2ABD20u, 0x2ABD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD28u;
label_2abd28:
    // 0x2abd28: 0xc2f8894  jal         func_BE2250
    ctx->pc = 0x2ABD28u;
    SET_GPR_U32(ctx, 31, 0x2ABD30u);
    ctx->pc = 0xBE2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2250u, 0x2ABD28u, 0x2ABD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD30u;
label_2abd30:
    // 0x2abd30: 0xc2f76c4  jal         func_BDDB10
    ctx->pc = 0x2ABD30u;
    SET_GPR_U32(ctx, 31, 0x2ABD38u);
    ctx->pc = 0xBDDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDDB10u, 0x2ABD30u, 0x2ABD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD38u;
label_2abd38:
    // 0x2abd38: 0xc2f7b44  jal         func_BDED10
    ctx->pc = 0x2ABD38u;
    SET_GPR_U32(ctx, 31, 0x2ABD40u);
    ctx->pc = 0xBDED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDED10u, 0x2ABD38u, 0x2ABD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD40u;
label_2abd40:
    // 0x2abd40: 0xc2f7598  jal         func_BDD660
    ctx->pc = 0x2ABD40u;
    SET_GPR_U32(ctx, 31, 0x2ABD48u);
    ctx->pc = 0xBDD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD660u, 0x2ABD40u, 0x2ABD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD48u;
label_2abd48:
    // 0x2abd48: 0xc2f70ec  jal         func_BDC3B0
    ctx->pc = 0x2ABD48u;
    SET_GPR_U32(ctx, 31, 0x2ABD50u);
    ctx->pc = 0xBDC3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC3B0u, 0x2ABD48u, 0x2ABD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD50u;
label_2abd50:
    // 0x2abd50: 0xc307160  jal         func_C1C580
    ctx->pc = 0x2ABD50u;
    SET_GPR_U32(ctx, 31, 0x2ABD58u);
    ctx->pc = 0xC1C580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC1C580u, 0x2ABD50u, 0x2ABD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD58u;
label_2abd58:
    // 0x2abd58: 0xc2f6a10  jal         func_BDA840
    ctx->pc = 0x2ABD58u;
    SET_GPR_U32(ctx, 31, 0x2ABD60u);
    ctx->pc = 0xBDA840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDA840u, 0x2ABD58u, 0x2ABD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD60u;
label_2abd60:
    // 0x2abd60: 0xc2fb294  jal         func_BECA50
    ctx->pc = 0x2ABD60u;
    SET_GPR_U32(ctx, 31, 0x2ABD68u);
    ctx->pc = 0xBECA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECA50u, 0x2ABD60u, 0x2ABD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD68u;
label_2abd68:
    // 0x2abd68: 0xc2ff408  jal         func_BFD020
    ctx->pc = 0x2ABD68u;
    SET_GPR_U32(ctx, 31, 0x2ABD70u);
    ctx->pc = 0xBFD020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFD020u, 0x2ABD68u, 0x2ABD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD70u;
label_2abd70:
    // 0x2abd70: 0xc3087c0  jal         func_C21F00
    ctx->pc = 0x2ABD70u;
    SET_GPR_U32(ctx, 31, 0x2ABD78u);
    ctx->pc = 0xC21F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21F00u, 0x2ABD70u, 0x2ABD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD78u;
label_2abd78:
    // 0x2abd78: 0xc308614  jal         func_C21850
    ctx->pc = 0x2ABD78u;
    SET_GPR_U32(ctx, 31, 0x2ABD80u);
    ctx->pc = 0xC21850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21850u, 0x2ABD78u, 0x2ABD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD80u;
label_2abd80:
    // 0x2abd80: 0xc0aaa50  jal         func_2AA940
    ctx->pc = 0x2ABD80u;
    SET_GPR_U32(ctx, 31, 0x2ABD88u);
    ctx->pc = 0x2ABD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABD80u;
    // 0x2abd84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA940u, 0x2ABD80u, 0x2ABD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD88u;
label_2abd88:
    // 0x2abd88: 0xc2f88e8  jal         func_BE23A0
    ctx->pc = 0x2ABD88u;
    SET_GPR_U32(ctx, 31, 0x2ABD90u);
    ctx->pc = 0x2ABD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABD88u;
    // 0x2abd8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE23A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE23A0u, 0x2ABD88u, 0x2ABD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABD90u;
label_2abd90:
    // 0x2abd90: 0x27b10031  addiu       $s1, $sp, 0x31
    ctx->pc = 0x2abd90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    // 0x2abd94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2abd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2abd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abd9c: 0xc2f8330  jal         func_BE0CC0
    ctx->pc = 0x2ABD9Cu;
    SET_GPR_U32(ctx, 31, 0x2ABDA4u);
    ctx->pc = 0x2ABDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABD9Cu;
    // 0x2abda0: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0CC0u, 0x2ABD9Cu, 0x2ABDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDA4u;
label_2abda4:
    // 0x2abda4: 0x27b0003c  addiu       $s0, $sp, 0x3C
    ctx->pc = 0x2abda4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x2abda8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2abda8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abdac: 0xc2f82b0  jal         func_BE0AC0
    ctx->pc = 0x2ABDACu;
    SET_GPR_U32(ctx, 31, 0x2ABDB4u);
    ctx->pc = 0x2ABDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABDACu;
    // 0x2abdb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0AC0u, 0x2ABDACu, 0x2ABDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDB4u;
label_2abdb4:
    // 0x2abdb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2abdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abdb8: 0xc2f8368  jal         func_BE0DA0
    ctx->pc = 0x2ABDB8u;
    SET_GPR_U32(ctx, 31, 0x2ABDC0u);
    ctx->pc = 0x2ABDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABDB8u;
    // 0x2abdbc: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0DA0u, 0x2ABDB8u, 0x2ABDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDC0u;
label_2abdc0:
    // 0x2abdc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2abdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abdc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2abdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abdc8: 0xc2f8330  jal         func_BE0CC0
    ctx->pc = 0x2ABDC8u;
    SET_GPR_U32(ctx, 31, 0x2ABDD0u);
    ctx->pc = 0x2ABDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABDC8u;
    // 0x2abdcc: 0xa3a50030  sb          $a1, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0CC0u, 0x2ABDC8u, 0x2ABDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDD0u;
label_2abdd0:
    // 0x2abdd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2abdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abdd4: 0xc2f82b0  jal         func_BE0AC0
    ctx->pc = 0x2ABDD4u;
    SET_GPR_U32(ctx, 31, 0x2ABDDCu);
    ctx->pc = 0x2ABDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABDD4u;
    // 0x2abdd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0AC0u, 0x2ABDD4u, 0x2ABDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDDCu;
label_2abddc:
    // 0x2abddc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2abddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abde0: 0xc2f8368  jal         func_BE0DA0
    ctx->pc = 0x2ABDE0u;
    SET_GPR_U32(ctx, 31, 0x2ABDE8u);
    ctx->pc = 0x2ABDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABDE0u;
    // 0x2abde4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0DA0u, 0x2ABDE0u, 0x2ABDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDE8u;
label_2abde8:
    // 0x2abde8: 0xc308640  jal         func_C21900
    ctx->pc = 0x2ABDE8u;
    SET_GPR_U32(ctx, 31, 0x2ABDF0u);
    ctx->pc = 0xC21900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21900u, 0x2ABDE8u, 0x2ABDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABDF0u;
label_2abdf0:
    // 0x2abdf0: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x2ABDF0u;
    {
        const bool branch_taken_0x2abdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2abdf0) {
            ctx->pc = 0x2ABCDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2abcdc;
        }
    }
    ctx->pc = 0x2ABDF8u;
label_2abdf8:
    // 0x2abdf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2abdf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2abdfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2abdfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2abe00: 0x3e00008  jr          $ra
    ctx->pc = 0x2ABE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ABE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABE00u;
        // 0x2abe04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ABE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ABE08u;
    // 0x2abe08: 0x0  nop
    ctx->pc = 0x2abe08u;
    // NOP
    // 0x2abe0c: 0x0  nop
    ctx->pc = 0x2abe0cu;
    // NOP
    ctx->pc = 0x2abe10u;
}

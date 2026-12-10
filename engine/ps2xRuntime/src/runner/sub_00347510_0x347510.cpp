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

// Function: sub_00347510
// Address: 0x347510 - 0x347670
void sub_00347510_0x347510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00347510_0x347510");
#endif

    switch (ctx->pc) {
        case 0x347540u: goto label_347540;
        case 0x347590u: goto label_347590;
        case 0x347598u: goto label_347598;
        case 0x3475a0u: goto label_3475a0;
        case 0x3475acu: goto label_3475ac;
        case 0x3475bcu: goto label_3475bc;
        case 0x3475c8u: goto label_3475c8;
        case 0x3475d4u: goto label_3475d4;
        case 0x3475e0u: goto label_3475e0;
        case 0x3475ecu: goto label_3475ec;
        case 0x3475f8u: goto label_3475f8;
        case 0x347614u: goto label_347614;
        case 0x347628u: goto label_347628;
        case 0x347634u: goto label_347634;
        case 0x34763cu: goto label_34763c;
        case 0x347644u: goto label_347644;
        case 0x34764cu: goto label_34764c;
        case 0x347654u: goto label_347654;
        default: break;
    }

    ctx->pc = 0x347510u;

    // 0x347510: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x347510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x347514: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x347514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x347518: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x347518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34751c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34751cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x347520: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x347520u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347524: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x347524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x347528: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x347528u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34752c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x34752cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x347530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347534: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x347534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x347538: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x347538u;
    SET_GPR_U32(ctx, 31, 0x347540u);
    ctx->pc = 0x34753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347538u;
    // 0x34753c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x347538u, 0x347540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347540u;
label_347540:
    // 0x347540: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x347540u;
    {
        const bool branch_taken_0x347540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x347540) {
            ctx->pc = 0x34763Cu;
            goto label_34763c;
        }
    }
    ctx->pc = 0x347548u;
    // 0x347548: 0x8f84a25c  lw          $a0, -0x5DA4($gp)
    ctx->pc = 0x347548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943324)));
    // 0x34754c: 0x1080003d  beqz        $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x34754Cu;
    {
        const bool branch_taken_0x34754c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34754c) {
            ctx->pc = 0x347644u;
            goto label_347644;
        }
    }
    ctx->pc = 0x347554u;
    // 0x347554: 0x1080003d  beqz        $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x347554u;
    {
        const bool branch_taken_0x347554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x347554) {
            ctx->pc = 0x34764Cu;
            goto label_34764c;
        }
    }
    ctx->pc = 0x34755Cu;
    // 0x34755c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34755cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x347560: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x347560u;
    {
        const bool branch_taken_0x347560 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x347564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347560u;
        // 0x347564: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347560) {
            ctx->pc = 0x3475A0u;
            goto label_3475a0;
        }
    }
    ctx->pc = 0x347568u;
    // 0x347568: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x347568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34756c: 0x1262000a  beq         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x34756Cu;
    {
        const bool branch_taken_0x34756c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x34756c) {
            ctx->pc = 0x347598u;
            goto label_347598;
        }
    }
    ctx->pc = 0x347574u;
    // 0x347574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347578: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x347578u;
    {
        const bool branch_taken_0x347578 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x347578) {
            ctx->pc = 0x347590u;
            goto label_347590;
        }
    }
    ctx->pc = 0x347580u;
    // 0x347580: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x347580u;
    {
        const bool branch_taken_0x347580 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x347580) {
            ctx->pc = 0x3475A4u;
            goto label_3475a4;
        }
    }
    ctx->pc = 0x347588u;
    // 0x347588: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x347588u;
    {
        const bool branch_taken_0x347588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x347588) {
            ctx->pc = 0x3475A4u;
            goto label_3475a4;
        }
    }
    ctx->pc = 0x347590u;
label_347590:
    // 0x347590: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x347590u;
    {
        const bool branch_taken_0x347590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347590u;
        // 0x347594: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347590) {
            ctx->pc = 0x3475A4u;
            goto label_3475a4;
        }
    }
    ctx->pc = 0x347598u;
label_347598:
    // 0x347598: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x347598u;
    {
        const bool branch_taken_0x347598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347598u;
        // 0x34759c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347598) {
            ctx->pc = 0x3475A4u;
            goto label_3475a4;
        }
    }
    ctx->pc = 0x3475A0u;
label_3475a0:
    // 0x3475a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3475a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3475a4:
    // 0x3475a4: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x3475A4u;
    SET_GPR_U32(ctx, 31, 0x3475ACu);
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x3475A4u, 0x3475ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475ACu;
label_3475ac:
    // 0x3475ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3475acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3475b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3475b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3475b4: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x3475B4u;
    SET_GPR_U32(ctx, 31, 0x3475BCu);
    ctx->pc = 0x3475B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3475B4u;
    // 0x3475b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x3475B4u, 0x3475BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475BCu;
label_3475bc:
    // 0x3475bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3475bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3475c0: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x3475C0u;
    SET_GPR_U32(ctx, 31, 0x3475C8u);
    ctx->pc = 0x3475C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3475C0u;
    // 0x3475c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x3475C0u, 0x3475C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475C8u;
label_3475c8:
    // 0x3475c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3475c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3475cc: 0xc073820  jal         func_1CE080
    ctx->pc = 0x3475CCu;
    SET_GPR_U32(ctx, 31, 0x3475D4u);
    ctx->pc = 0x3475D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3475CCu;
    // 0x3475d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x3475CCu, 0x3475D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475D4u;
label_3475d4:
    // 0x3475d4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x3475d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3475d8: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x3475D8u;
    SET_GPR_U32(ctx, 31, 0x3475E0u);
    ctx->pc = 0x3475DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3475D8u;
    // 0x3475dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x3475D8u, 0x3475E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475E0u;
label_3475e0:
    // 0x3475e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3475e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3475e4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x3475E4u;
    SET_GPR_U32(ctx, 31, 0x3475ECu);
    ctx->pc = 0x3475E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3475E4u;
    // 0x3475e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x3475E4u, 0x3475ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475ECu;
label_3475ec:
    // 0x3475ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3475ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3475f0: 0xc073810  jal         func_1CE040
    ctx->pc = 0x3475F0u;
    SET_GPR_U32(ctx, 31, 0x3475F8u);
    ctx->pc = 0x3475F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3475F0u;
    // 0x3475f4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE040u, 0x3475F0u, 0x3475F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475F8u;
label_3475f8:
    // 0x3475f8: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x3475f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3475fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3475fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347600: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x347600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x347604: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x347604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x347608: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x347608u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x34760c: 0xc073850  jal         func_1CE140
    ctx->pc = 0x34760Cu;
    SET_GPR_U32(ctx, 31, 0x347614u);
    ctx->pc = 0x347610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34760Cu;
    // 0x347610: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x34760Cu, 0x347614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347614u;
label_347614:
    // 0x347614: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x347614u;
    {
        const bool branch_taken_0x347614 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x347614) {
            ctx->pc = 0x347634u;
            goto label_347634;
        }
    }
    ctx->pc = 0x34761Cu;
    // 0x34761c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34761cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347620: 0xc073780  jal         func_1CDE00
    ctx->pc = 0x347620u;
    SET_GPR_U32(ctx, 31, 0x347628u);
    ctx->pc = 0x347624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347620u;
    // 0x347624: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE00u, 0x347620u, 0x347628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347628u;
label_347628:
    // 0x347628: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x347628u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x34762c: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x34762Cu;
    SET_GPR_U32(ctx, 31, 0x347634u);
    ctx->pc = 0x347630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34762Cu;
    // 0x347630: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x34762Cu, 0x347634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347634u;
label_347634:
    // 0x347634: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x347634u;
    {
        const bool branch_taken_0x347634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347634u;
        // 0x347638: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347634) {
            ctx->pc = 0x347654u;
            goto label_347654;
        }
    }
    ctx->pc = 0x34763Cu;
label_34763c:
    // 0x34763c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x34763Cu;
    {
        const bool branch_taken_0x34763c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34763Cu;
        // 0x347640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34763c) {
            ctx->pc = 0x347654u;
            goto label_347654;
        }
    }
    ctx->pc = 0x347644u;
label_347644:
    // 0x347644: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x347644u;
    {
        const bool branch_taken_0x347644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347644u;
        // 0x347648: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347644) {
            ctx->pc = 0x347614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347614;
        }
    }
    ctx->pc = 0x34764Cu;
label_34764c:
    // 0x34764c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x34764Cu;
    {
        const bool branch_taken_0x34764c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34764Cu;
        // 0x347650: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34764c) {
            ctx->pc = 0x3475ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3475ec;
        }
    }
    ctx->pc = 0x347654u;
label_347654:
    // 0x347654: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x347654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x347658: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x347658u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34765c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34765cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x347660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x347660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x347664: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x347664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x347668: 0x3e00008  jr          $ra
    ctx->pc = 0x347668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347668u;
        // 0x34766c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347670u;
}

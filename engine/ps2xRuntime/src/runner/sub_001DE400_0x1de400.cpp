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

// Function: sub_001DE400
// Address: 0x1de400 - 0x1de5e0
void sub_001DE400_0x1de400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE400_0x1de400");
#endif

    switch (ctx->pc) {
        case 0x1de440u: goto label_1de440;
        case 0x1de458u: goto label_1de458;
        case 0x1de470u: goto label_1de470;
        case 0x1de478u: goto label_1de478;
        case 0x1de480u: goto label_1de480;
        case 0x1de4a0u: goto label_1de4a0;
        case 0x1de4b4u: goto label_1de4b4;
        case 0x1de4bcu: goto label_1de4bc;
        case 0x1de4d0u: goto label_1de4d0;
        case 0x1de4e0u: goto label_1de4e0;
        case 0x1de4e4u: goto label_1de4e4;
        case 0x1de4ecu: goto label_1de4ec;
        case 0x1de4fcu: goto label_1de4fc;
        case 0x1de510u: goto label_1de510;
        case 0x1de528u: goto label_1de528;
        case 0x1de534u: goto label_1de534;
        case 0x1de544u: goto label_1de544;
        case 0x1de550u: goto label_1de550;
        case 0x1de55cu: goto label_1de55c;
        case 0x1de56cu: goto label_1de56c;
        case 0x1de574u: goto label_1de574;
        case 0x1de57cu: goto label_1de57c;
        case 0x1de584u: goto label_1de584;
        case 0x1de58cu: goto label_1de58c;
        case 0x1de598u: goto label_1de598;
        case 0x1de5a0u: goto label_1de5a0;
        case 0x1de5a8u: goto label_1de5a8;
        case 0x1de5b0u: goto label_1de5b0;
        default: break;
    }

    ctx->pc = 0x1de400u;

    // 0x1de400: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1de400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1de404: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1de404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1de408: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1de408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1de40c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1de40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1de410: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1de410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1de414: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1de414u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de418: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1de418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1de41c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1de41cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de420: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1de420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1de424: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1de424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1de428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1de42c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1de42cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de430: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de434: 0x1242002a  beq         $s2, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1DE434u;
    {
        const bool branch_taken_0x1de434 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE434u;
        // 0x1de438: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de434) {
            ctx->pc = 0x1DE4E0u;
            goto label_1de4e0;
        }
    }
    ctx->pc = 0x1DE43Cu;
    // 0x1de43c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1de43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1de440:
    // 0x1de440: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1de440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1de444: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1de444u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1de448: 0x0  nop
    ctx->pc = 0x1de448u;
    // NOP
    // 0x1de44c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1de44cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1de450: 0x4503002f  bc1tl       . + 4 + (0x2F << 2)
    ctx->pc = 0x1DE450u;
    {
        const bool branch_taken_0x1de450 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1de450) {
            ctx->pc = 0x1DE454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE450u;
            // 0x1de454: 0xc6800004  lwc1        $f0, 0x4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE510u;
            goto label_1de510;
        }
    }
    ctx->pc = 0x1DE458u;
label_1de458:
    // 0x1de458: 0x5260004a  beql        $s3, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x1DE458u;
    {
        const bool branch_taken_0x1de458 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de458) {
            ctx->pc = 0x1DE45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE458u;
            // 0x1de45c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE584u;
            goto label_1de584;
        }
    }
    ctx->pc = 0x1DE460u;
    // 0x1de460: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x1de460u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1de464: 0x86620002  lh          $v0, 0x2($s3)
    ctx->pc = 0x1de464u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1de468: 0xa7a3007c  sh          $v1, 0x7C($sp)
    ctx->pc = 0x1de468u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 3));
    // 0x1de46c: 0xa7a2007e  sh          $v0, 0x7E($sp)
    ctx->pc = 0x1de46cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 2));
label_1de470:
    // 0x1de470: 0x620004b  bltz        $s1, . + 4 + (0x4B << 2)
    ctx->pc = 0x1DE470u;
    {
        const bool branch_taken_0x1de470 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x1de470) {
            ctx->pc = 0x1DE5A0u;
            goto label_1de5a0;
        }
    }
    ctx->pc = 0x1DE478u;
label_1de478:
    // 0x1de478: 0xc0772ac  jal         func_1DCAB0
    ctx->pc = 0x1DE478u;
    SET_GPR_U32(ctx, 31, 0x1DE480u);
    ctx->pc = 0x1DE47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE478u;
    // 0x1de47c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCAB0u, 0x1DE478u, 0x1DE480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE480u;
label_1de480:
    // 0x1de480: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1de480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de484: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1DE484u;
    {
        const bool branch_taken_0x1de484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de484) {
            ctx->pc = 0x1DE488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE484u;
            // 0x1de488: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE4BCu;
            goto label_1de4bc;
        }
    }
    ctx->pc = 0x1DE48Cu;
    // 0x1de48c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1de48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1de490: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE490u;
    {
        const bool branch_taken_0x1de490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de490) {
            ctx->pc = 0x1DE494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE490u;
            // 0x1de494: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE4A0u;
            goto label_1de4a0;
        }
    }
    ctx->pc = 0x1DE498u;
    // 0x1de498: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1DE498u;
    {
        const bool branch_taken_0x1de498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE498u;
        // 0x1de49c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de498) {
            ctx->pc = 0x1DE4D8u;
            goto label_1de4d8;
        }
    }
    ctx->pc = 0x1DE4A0u;
label_1de4a0:
    // 0x1de4a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1de4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de4a4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1de4a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de4a8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1de4a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de4ac: 0xc077dcc  jal         func_1DF730
    ctx->pc = 0x1DE4ACu;
    SET_GPR_U32(ctx, 31, 0x1DE4B4u);
    ctx->pc = 0x1DE4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE4ACu;
    // 0x1de4b0: 0x27a6007c  addiu       $a2, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF730u, 0x1DE4ACu, 0x1DE4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE4B4u;
label_1de4b4:
    // 0x1de4b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE4B4u;
    {
        const bool branch_taken_0x1de4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4B4u;
        // 0x1de4b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de4b4) {
            ctx->pc = 0x1DE4D4u;
            goto label_1de4d4;
        }
    }
    ctx->pc = 0x1DE4BCu;
label_1de4bc:
    // 0x1de4bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1de4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de4c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1de4c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de4c4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1de4c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de4c8: 0xc077f2c  jal         func_1DFCB0
    ctx->pc = 0x1DE4C8u;
    SET_GPR_U32(ctx, 31, 0x1DE4D0u);
    ctx->pc = 0x1DE4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE4C8u;
    // 0x1de4cc: 0x27a6007c  addiu       $a2, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFCB0u, 0x1DE4C8u, 0x1DE4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE4D0u;
label_1de4d0:
    // 0x1de4d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1de4d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1de4d4:
    // 0x1de4d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1de4d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1de4d8:
    // 0x1de4d8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1DE4D8u;
    {
        const bool branch_taken_0x1de4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4D8u;
        // 0x1de4dc: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de4d8) {
            ctx->pc = 0x1DE5B4u;
            goto label_1de5b4;
        }
    }
    ctx->pc = 0x1DE4E0u;
label_1de4e0:
    // 0x1de4e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1de4e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de4e4:
    // 0x1de4e4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1DE4E4u;
    SET_GPR_U32(ctx, 31, 0x1DE4ECu);
    ctx->pc = 0x1DE4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE4E4u;
    // 0x1de4e8: 0x26447116  addiu       $a0, $s2, 0x7116 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28950));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1DE4E4u, 0x1DE4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE4ECu;
label_1de4ec:
    // 0x1de4ec: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE4ECu;
    {
        const bool branch_taken_0x1de4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de4ec) {
            ctx->pc = 0x1DE4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE4ECu;
            // 0x1de4f0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE4FCu;
            goto label_1de4fc;
        }
    }
    ctx->pc = 0x1DE4F4u;
    // 0x1de4f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE4F4u;
    {
        const bool branch_taken_0x1de4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4F4u;
        // 0x1de4f8: 0x26527116  addiu       $s2, $s2, 0x7116 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28950));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de4f4) {
            ctx->pc = 0x1DE508u;
            goto label_1de508;
        }
    }
    ctx->pc = 0x1DE4FCu;
label_1de4fc:
    // 0x1de4fc: 0x2a420028  slti        $v0, $s2, 0x28
    ctx->pc = 0x1de4fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x1de500: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DE500u;
    {
        const bool branch_taken_0x1de500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de500) {
            ctx->pc = 0x1DE4E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de4e4;
        }
    }
    ctx->pc = 0x1DE508u;
label_1de508:
    // 0x1de508: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x1DE508u;
    {
        const bool branch_taken_0x1de508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE508u;
        // 0x1de50c: 0xc6800000  lwc1        $f0, 0x0($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de508) {
            ctx->pc = 0x1DE440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de440;
        }
    }
    ctx->pc = 0x1DE510u;
label_1de510:
    // 0x1de510: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1de510u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1de514: 0x4500ffd0  bc1f        . + 4 + (-0x30 << 2)
    ctx->pc = 0x1DE514u;
    {
        const bool branch_taken_0x1de514 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1de514) {
            ctx->pc = 0x1DE458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de458;
        }
    }
    ctx->pc = 0x1DE51Cu;
    // 0x1de51c: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1de51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1de520: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DE520u;
    SET_GPR_U32(ctx, 31, 0x1DE528u);
    ctx->pc = 0x1DE524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE520u;
    // 0x1de524: 0x8c50000c  lw          $s0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DE520u, 0x1DE528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE528u;
label_1de528:
    // 0x1de528: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1de528u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de52c: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1DE52Cu;
    SET_GPR_U32(ctx, 31, 0x1DE534u);
    ctx->pc = 0x1DE530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE52Cu;
    // 0x1de530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1DE52Cu, 0x1DE534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE534u;
label_1de534:
    // 0x1de534: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DE534u;
    {
        const bool branch_taken_0x1de534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de534) {
            ctx->pc = 0x1DE574u;
            goto label_1de574;
        }
    }
    ctx->pc = 0x1DE53Cu;
    // 0x1de53c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DE53Cu;
    SET_GPR_U32(ctx, 31, 0x1DE544u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DE53Cu, 0x1DE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE544u;
label_1de544:
    // 0x1de544: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1de544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de548: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x1DE548u;
    SET_GPR_U32(ctx, 31, 0x1DE550u);
    ctx->pc = 0x1DE54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE548u;
    // 0x1de54c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x1DE548u, 0x1DE550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE550u;
label_1de550:
    // 0x1de550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1de550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de554: 0xc0518d8  jal         func_146360
    ctx->pc = 0x1DE554u;
    SET_GPR_U32(ctx, 31, 0x1DE55Cu);
    ctx->pc = 0x1DE558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE554u;
    // 0x1de558: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146360u, 0x1DE554u, 0x1DE55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE55Cu;
label_1de55c:
    // 0x1de55c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE55Cu;
    {
        const bool branch_taken_0x1de55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de55c) {
            ctx->pc = 0x1DE56Cu;
            goto label_1de56c;
        }
    }
    ctx->pc = 0x1DE564u;
    // 0x1de564: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1DE564u;
    SET_GPR_U32(ctx, 31, 0x1DE56Cu);
    ctx->pc = 0x1DE568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE564u;
    // 0x1de568: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1DE564u, 0x1DE56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE56Cu;
label_1de56c:
    // 0x1de56c: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x1DE56Cu;
    SET_GPR_U32(ctx, 31, 0x1DE574u);
    ctx->pc = 0x1DE570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE56Cu;
    // 0x1de570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x1DE56Cu, 0x1DE574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE574u;
label_1de574:
    // 0x1de574: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1DE574u;
    SET_GPR_U32(ctx, 31, 0x1DE57Cu);
    ctx->pc = 0x1DE578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE574u;
    // 0x1de578: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1DE574u, 0x1DE57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE57Cu;
label_1de57c:
    // 0x1de57c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DE57Cu;
    {
        const bool branch_taken_0x1de57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de57c) {
            ctx->pc = 0x1DE5B0u;
            goto label_1de5b0;
        }
    }
    ctx->pc = 0x1DE584u;
label_1de584:
    // 0x1de584: 0xc077284  jal         func_1DCA10
    ctx->pc = 0x1DE584u;
    SET_GPR_U32(ctx, 31, 0x1DE58Cu);
    ctx->pc = 0x1DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA10u, 0x1DE584u, 0x1DE58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE58Cu;
label_1de58c:
    // 0x1de58c: 0xa7a2007c  sh          $v0, 0x7C($sp)
    ctx->pc = 0x1de58cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 2));
    // 0x1de590: 0xc077278  jal         func_1DC9E0
    ctx->pc = 0x1DE590u;
    SET_GPR_U32(ctx, 31, 0x1DE598u);
    ctx->pc = 0x1DE594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE590u;
    // 0x1de594: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC9E0u, 0x1DE590u, 0x1DE598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE598u;
label_1de598:
    // 0x1de598: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1DE598u;
    {
        const bool branch_taken_0x1de598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE598u;
        // 0x1de59c: 0xa7a2007e  sh          $v0, 0x7E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de598) {
            ctx->pc = 0x1DE470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de470;
        }
    }
    ctx->pc = 0x1DE5A0u;
label_1de5a0:
    // 0x1de5a0: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DE5A0u;
    SET_GPR_U32(ctx, 31, 0x1DE5A8u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DE5A0u, 0x1DE5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE5A8u;
label_1de5a8:
    // 0x1de5a8: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x1DE5A8u;
    {
        const bool branch_taken_0x1de5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE5A8u;
        // 0x1de5ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de5a8) {
            ctx->pc = 0x1DE478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de478;
        }
    }
    ctx->pc = 0x1DE5B0u;
label_1de5b0:
    // 0x1de5b0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1de5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1de5b4:
    // 0x1de5b4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1de5b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1de5b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1de5b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1de5bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1de5bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de5c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1de5c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de5c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1de5c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de5c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de5c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE5CCu;
        // 0x1de5d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE5D4u;
    // 0x1de5d4: 0x0  nop
    ctx->pc = 0x1de5d4u;
    // NOP
    // 0x1de5d8: 0x0  nop
    ctx->pc = 0x1de5d8u;
    // NOP
    // 0x1de5dc: 0x0  nop
    ctx->pc = 0x1de5dcu;
    // NOP
    ctx->pc = 0x1de5e0u;
}

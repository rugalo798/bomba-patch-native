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

// Function: sub_0015C490
// Address: 0x15c490 - 0x15c6f0
void sub_0015C490_0x15c490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C490_0x15c490");
#endif

    switch (ctx->pc) {
        case 0x15c490u: goto label_15c490;
        case 0x15c494u: goto label_15c494;
        case 0x15c498u: goto label_15c498;
        case 0x15c49cu: goto label_15c49c;
        case 0x15c4a0u: goto label_15c4a0;
        case 0x15c4a4u: goto label_15c4a4;
        case 0x15c4a8u: goto label_15c4a8;
        case 0x15c4acu: goto label_15c4ac;
        case 0x15c4b0u: goto label_15c4b0;
        case 0x15c4b4u: goto label_15c4b4;
        case 0x15c4b8u: goto label_15c4b8;
        case 0x15c4bcu: goto label_15c4bc;
        case 0x15c4c0u: goto label_15c4c0;
        case 0x15c4c4u: goto label_15c4c4;
        case 0x15c4c8u: goto label_15c4c8;
        case 0x15c4ccu: goto label_15c4cc;
        case 0x15c4d0u: goto label_15c4d0;
        case 0x15c4d4u: goto label_15c4d4;
        case 0x15c4d8u: goto label_15c4d8;
        case 0x15c4dcu: goto label_15c4dc;
        case 0x15c4e0u: goto label_15c4e0;
        case 0x15c4e4u: goto label_15c4e4;
        case 0x15c4e8u: goto label_15c4e8;
        case 0x15c4ecu: goto label_15c4ec;
        case 0x15c4f0u: goto label_15c4f0;
        case 0x15c4f4u: goto label_15c4f4;
        case 0x15c4f8u: goto label_15c4f8;
        case 0x15c4fcu: goto label_15c4fc;
        case 0x15c500u: goto label_15c500;
        case 0x15c504u: goto label_15c504;
        case 0x15c508u: goto label_15c508;
        case 0x15c50cu: goto label_15c50c;
        case 0x15c510u: goto label_15c510;
        case 0x15c514u: goto label_15c514;
        case 0x15c518u: goto label_15c518;
        case 0x15c51cu: goto label_15c51c;
        case 0x15c520u: goto label_15c520;
        case 0x15c524u: goto label_15c524;
        case 0x15c528u: goto label_15c528;
        case 0x15c52cu: goto label_15c52c;
        case 0x15c530u: goto label_15c530;
        case 0x15c534u: goto label_15c534;
        case 0x15c538u: goto label_15c538;
        case 0x15c53cu: goto label_15c53c;
        case 0x15c540u: goto label_15c540;
        case 0x15c544u: goto label_15c544;
        case 0x15c548u: goto label_15c548;
        case 0x15c54cu: goto label_15c54c;
        case 0x15c550u: goto label_15c550;
        case 0x15c554u: goto label_15c554;
        case 0x15c558u: goto label_15c558;
        case 0x15c55cu: goto label_15c55c;
        case 0x15c560u: goto label_15c560;
        case 0x15c564u: goto label_15c564;
        case 0x15c568u: goto label_15c568;
        case 0x15c56cu: goto label_15c56c;
        case 0x15c570u: goto label_15c570;
        case 0x15c574u: goto label_15c574;
        case 0x15c578u: goto label_15c578;
        case 0x15c57cu: goto label_15c57c;
        case 0x15c580u: goto label_15c580;
        case 0x15c584u: goto label_15c584;
        case 0x15c588u: goto label_15c588;
        case 0x15c58cu: goto label_15c58c;
        case 0x15c590u: goto label_15c590;
        case 0x15c594u: goto label_15c594;
        case 0x15c598u: goto label_15c598;
        case 0x15c59cu: goto label_15c59c;
        case 0x15c5a0u: goto label_15c5a0;
        case 0x15c5a4u: goto label_15c5a4;
        case 0x15c5a8u: goto label_15c5a8;
        case 0x15c5acu: goto label_15c5ac;
        case 0x15c5b0u: goto label_15c5b0;
        case 0x15c5b4u: goto label_15c5b4;
        case 0x15c5b8u: goto label_15c5b8;
        case 0x15c5bcu: goto label_15c5bc;
        case 0x15c5c0u: goto label_15c5c0;
        case 0x15c5c4u: goto label_15c5c4;
        case 0x15c5c8u: goto label_15c5c8;
        case 0x15c5ccu: goto label_15c5cc;
        case 0x15c5d0u: goto label_15c5d0;
        case 0x15c5d4u: goto label_15c5d4;
        case 0x15c5d8u: goto label_15c5d8;
        case 0x15c5dcu: goto label_15c5dc;
        case 0x15c5e0u: goto label_15c5e0;
        case 0x15c5e4u: goto label_15c5e4;
        case 0x15c5e8u: goto label_15c5e8;
        case 0x15c5ecu: goto label_15c5ec;
        case 0x15c5f0u: goto label_15c5f0;
        case 0x15c5f4u: goto label_15c5f4;
        case 0x15c5f8u: goto label_15c5f8;
        case 0x15c5fcu: goto label_15c5fc;
        case 0x15c600u: goto label_15c600;
        case 0x15c604u: goto label_15c604;
        case 0x15c608u: goto label_15c608;
        case 0x15c60cu: goto label_15c60c;
        case 0x15c610u: goto label_15c610;
        case 0x15c614u: goto label_15c614;
        case 0x15c618u: goto label_15c618;
        case 0x15c61cu: goto label_15c61c;
        case 0x15c620u: goto label_15c620;
        case 0x15c624u: goto label_15c624;
        case 0x15c628u: goto label_15c628;
        case 0x15c62cu: goto label_15c62c;
        case 0x15c630u: goto label_15c630;
        case 0x15c634u: goto label_15c634;
        case 0x15c638u: goto label_15c638;
        case 0x15c63cu: goto label_15c63c;
        case 0x15c640u: goto label_15c640;
        case 0x15c644u: goto label_15c644;
        case 0x15c648u: goto label_15c648;
        case 0x15c64cu: goto label_15c64c;
        case 0x15c650u: goto label_15c650;
        case 0x15c654u: goto label_15c654;
        case 0x15c658u: goto label_15c658;
        case 0x15c65cu: goto label_15c65c;
        case 0x15c660u: goto label_15c660;
        case 0x15c664u: goto label_15c664;
        case 0x15c668u: goto label_15c668;
        case 0x15c66cu: goto label_15c66c;
        case 0x15c670u: goto label_15c670;
        case 0x15c674u: goto label_15c674;
        case 0x15c678u: goto label_15c678;
        case 0x15c67cu: goto label_15c67c;
        case 0x15c680u: goto label_15c680;
        case 0x15c684u: goto label_15c684;
        case 0x15c688u: goto label_15c688;
        case 0x15c68cu: goto label_15c68c;
        case 0x15c690u: goto label_15c690;
        case 0x15c694u: goto label_15c694;
        case 0x15c698u: goto label_15c698;
        case 0x15c69cu: goto label_15c69c;
        case 0x15c6a0u: goto label_15c6a0;
        case 0x15c6a4u: goto label_15c6a4;
        case 0x15c6a8u: goto label_15c6a8;
        case 0x15c6acu: goto label_15c6ac;
        case 0x15c6b0u: goto label_15c6b0;
        case 0x15c6b4u: goto label_15c6b4;
        case 0x15c6b8u: goto label_15c6b8;
        case 0x15c6bcu: goto label_15c6bc;
        case 0x15c6c0u: goto label_15c6c0;
        case 0x15c6c4u: goto label_15c6c4;
        case 0x15c6c8u: goto label_15c6c8;
        case 0x15c6ccu: goto label_15c6cc;
        case 0x15c6d0u: goto label_15c6d0;
        case 0x15c6d4u: goto label_15c6d4;
        case 0x15c6d8u: goto label_15c6d8;
        case 0x15c6dcu: goto label_15c6dc;
        case 0x15c6e0u: goto label_15c6e0;
        case 0x15c6e4u: goto label_15c6e4;
        case 0x15c6e8u: goto label_15c6e8;
        case 0x15c6ecu: goto label_15c6ec;
        default: break;
    }

    ctx->pc = 0x15c490u;

label_15c490:
    // 0x15c490: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15c490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15c494:
    // 0x15c494: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x15c494u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_15c498:
    // 0x15c498: 0x8c4c59b0  lw          $t4, 0x59B0($v0)
    ctx->pc = 0x15c498u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 22960)));
label_15c49c:
    // 0x15c49c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x15c49cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15c4a0:
    // 0x15c4a0: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x15c4a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15c4a4:
    // 0x15c4a4: 0xffa500b8  sd          $a1, 0xB8($sp)
    ctx->pc = 0x15c4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 5));
label_15c4a8:
    // 0x15c4a8: 0xffa600c0  sd          $a2, 0xC0($sp)
    ctx->pc = 0x15c4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 6));
label_15c4ac:
    // 0x15c4ac: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x15c4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
label_15c4b0:
    // 0x15c4b0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x15c4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_15c4b4:
    // 0x15c4b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15c4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15c4b8:
    // 0x15c4b8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x15c4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_15c4bc:
    // 0x15c4bc: 0xffa700c8  sd          $a3, 0xC8($sp)
    ctx->pc = 0x15c4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 7));
label_15c4c0:
    // 0x15c4c0: 0xffa800d0  sd          $t0, 0xD0($sp)
    ctx->pc = 0x15c4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 8));
label_15c4c4:
    // 0x15c4c4: 0xffa900d8  sd          $t1, 0xD8($sp)
    ctx->pc = 0x15c4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 9));
label_15c4c8:
    // 0x15c4c8: 0xffaa00e0  sd          $t2, 0xE0($sp)
    ctx->pc = 0x15c4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 10));
label_15c4cc:
    // 0x15c4cc: 0xffab00e8  sd          $t3, 0xE8($sp)
    ctx->pc = 0x15c4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 11));
label_15c4d0:
    // 0x15c4d0: 0xe7ac0098  swc1        $f12, 0x98($sp)
    ctx->pc = 0x15c4d0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
label_15c4d4:
    // 0x15c4d4: 0xe7ad009c  swc1        $f13, 0x9C($sp)
    ctx->pc = 0x15c4d4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
label_15c4d8:
    // 0x15c4d8: 0xe7ae00a0  swc1        $f14, 0xA0($sp)
    ctx->pc = 0x15c4d8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_15c4dc:
    // 0x15c4dc: 0xe7af00a4  swc1        $f15, 0xA4($sp)
    ctx->pc = 0x15c4dcu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
label_15c4e0:
    // 0x15c4e0: 0xe7b000a8  swc1        $f16, 0xA8($sp)
    ctx->pc = 0x15c4e0u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_15c4e4:
    // 0x15c4e4: 0xe7b100ac  swc1        $f17, 0xAC($sp)
    ctx->pc = 0x15c4e4u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
label_15c4e8:
    // 0x15c4e8: 0xe7b200b0  swc1        $f18, 0xB0($sp)
    ctx->pc = 0x15c4e8u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_15c4ec:
    // 0x15c4ec: 0x118d0005  beq         $t4, $t5, . + 4 + (0x5 << 2)
label_15c4f0:
    if (ctx->pc == 0x15C4F0u) {
        ctx->pc = 0x15C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C4ECu;
        // 0x15c4f0: 0xe7b300b4  swc1        $f19, 0xB4($sp) (Delay Slot)
        { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C4F4u;
        goto label_15c4f4;
    }
    ctx->pc = 0x15C4ECu;
    {
        const bool branch_taken_0x15c4ec = (GPR_U64(ctx, 12) == GPR_U64(ctx, 13));
        ctx->pc = 0x15C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C4ECu;
        // 0x15c4f0: 0xe7b300b4  swc1        $f19, 0xB4($sp) (Delay Slot)
        { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c4ec) {
            ctx->pc = 0x15C504u;
            goto label_15c504;
        }
    }
    ctx->pc = 0x15C4F4u;
label_15c4f4:
    // 0x15c4f4: 0xc070e66  jal         func_1C3998
label_15c4f8:
    if (ctx->pc == 0x15C4F8u) {
        ctx->pc = 0x15C4FCu;
        goto label_15c4fc;
    }
    ctx->pc = 0x15C4F4u;
    SET_GPR_U32(ctx, 31, 0x15C4FCu);
    ctx->pc = 0x1C3998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3998u, 0x15C4F4u, 0x15C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C4FCu;
label_15c4fc:
    // 0x15c4fc: 0xc042012  jal         func_108048
label_15c500:
    if (ctx->pc == 0x15C500u) {
        ctx->pc = 0x15C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C4FCu;
        // 0x15c500: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C504u;
        goto label_15c504;
    }
    ctx->pc = 0x15C4FCu;
    SET_GPR_U32(ctx, 31, 0x15C504u);
    ctx->pc = 0x15C500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C4FCu;
    // 0x15c500: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x15C4FCu, 0x15C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C504u;
label_15c504:
    // 0x15c504: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x15c504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_15c508:
    // 0x15c508: 0x3e00008  jr          $ra
label_15c50c:
    if (ctx->pc == 0x15C50Cu) {
        ctx->pc = 0x15C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C508u;
        // 0x15c50c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C510u;
        goto label_15c510;
    }
    ctx->pc = 0x15C508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C508u;
        // 0x15c50c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C510u;
label_15c510:
    // 0x15c510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c514:
    // 0x15c514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c518:
    // 0x15c518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c51c:
    // 0x15c51c: 0x805bda8  j           func_16F6A0
label_15c520:
    if (ctx->pc == 0x15C520u) {
        ctx->pc = 0x15C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C51Cu;
        // 0x15c520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C524u;
        goto label_15c524;
    }
    ctx->pc = 0x15C51Cu;
    ctx->pc = 0x15C520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C51Cu;
    // 0x15c520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F6A0u, 0x15C51Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C524u;
label_15c524:
    // 0x15c524: 0x0  nop
    ctx->pc = 0x15c524u;
    // NOP
label_15c528:
    // 0x15c528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c52c:
    // 0x15c52c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c530:
    // 0x15c530: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x15c530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_15c534:
    // 0x15c534: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15c534u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_15c538:
    // 0x15c538: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_15c53c:
    // 0x15c53c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x15c53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15c540:
    // 0x15c540: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x15c540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_15c544:
    // 0x15c544: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x15c544u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15c548:
    // 0x15c548: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x15c548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_15c54c:
    // 0x15c54c: 0x40f809  jalr        $v0
label_15c550:
    if (ctx->pc == 0x15C550u) {
        ctx->pc = 0x15C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C54Cu;
        // 0x15c550: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C554u;
        goto label_15c554;
    }
    ctx->pc = 0x15C54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15C554u);
        ctx->pc = 0x15C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C54Cu;
        // 0x15c550: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C54Cu, 0x15C554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15C554u;
label_15c554:
    // 0x15c554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c558:
    // 0x15c558: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x15c558u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_15c55c:
    // 0x15c55c: 0x3e00008  jr          $ra
label_15c560:
    if (ctx->pc == 0x15C560u) {
        ctx->pc = 0x15C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C55Cu;
        // 0x15c560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C564u;
        goto label_15c564;
    }
    ctx->pc = 0x15C55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C55Cu;
        // 0x15c560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C564u;
label_15c564:
    // 0x15c564: 0x0  nop
    ctx->pc = 0x15c564u;
    // NOP
label_15c568:
    // 0x15c568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c56c:
    // 0x15c56c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c570:
    // 0x15c570: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x15c570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_15c574:
    // 0x15c574: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15c574u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_15c578:
    // 0x15c578: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_15c57c:
    // 0x15c57c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x15c57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15c580:
    // 0x15c580: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x15c580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_15c584:
    // 0x15c584: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x15c584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15c588:
    // 0x15c588: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x15c588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_15c58c:
    // 0x15c58c: 0x40f809  jalr        $v0
label_15c590:
    if (ctx->pc == 0x15C590u) {
        ctx->pc = 0x15C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C58Cu;
        // 0x15c590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C594u;
        goto label_15c594;
    }
    ctx->pc = 0x15C58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15C594u);
        ctx->pc = 0x15C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C58Cu;
        // 0x15c590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C58Cu, 0x15C594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15C594u;
label_15c594:
    // 0x15c594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c598:
    // 0x15c598: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x15c598u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_15c59c:
    // 0x15c59c: 0x3e00008  jr          $ra
label_15c5a0:
    if (ctx->pc == 0x15C5A0u) {
        ctx->pc = 0x15C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C59Cu;
        // 0x15c5a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C5A4u;
        goto label_15c5a4;
    }
    ctx->pc = 0x15C59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C59Cu;
        // 0x15c5a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C5A4u;
label_15c5a4:
    // 0x15c5a4: 0x0  nop
    ctx->pc = 0x15c5a4u;
    // NOP
label_15c5a8:
    // 0x15c5a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c5ac:
    // 0x15c5ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c5b0:
    // 0x15c5b0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x15c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_15c5b4:
    // 0x15c5b4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15c5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_15c5b8:
    // 0x15c5b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15c5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15c5bc:
    // 0x15c5bc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_15c5c0:
    // 0x15c5c0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x15c5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15c5c4:
    // 0x15c5c4: 0xc05d08c  jal         func_174230
label_15c5c8:
    if (ctx->pc == 0x15C5C8u) {
        ctx->pc = 0x15C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C5C4u;
        // 0x15c5c8: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C5CCu;
        goto label_15c5cc;
    }
    ctx->pc = 0x15C5C4u;
    SET_GPR_U32(ctx, 31, 0x15C5CCu);
    ctx->pc = 0x15C5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C5C4u;
    // 0x15c5c8: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174230u, 0x15C5C4u, 0x15C5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C5CCu;
label_15c5cc:
    // 0x15c5cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c5ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c5d0:
    // 0x15c5d0: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x15c5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_15c5d4:
    // 0x15c5d4: 0x3e00008  jr          $ra
label_15c5d8:
    if (ctx->pc == 0x15C5D8u) {
        ctx->pc = 0x15C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C5D4u;
        // 0x15c5d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C5DCu;
        goto label_15c5dc;
    }
    ctx->pc = 0x15C5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C5D4u;
        // 0x15c5d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C5DCu;
label_15c5dc:
    // 0x15c5dc: 0x0  nop
    ctx->pc = 0x15c5dcu;
    // NOP
label_15c5e0:
    // 0x15c5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c5e4:
    // 0x15c5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c5e8:
    // 0x15c5e8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x15c5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_15c5ec:
    // 0x15c5ec: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15c5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_15c5f0:
    // 0x15c5f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15c5f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15c5f4:
    // 0x15c5f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_15c5f8:
    // 0x15c5f8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x15c5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15c5fc:
    // 0x15c5fc: 0xc05d08c  jal         func_174230
label_15c600:
    if (ctx->pc == 0x15C600u) {
        ctx->pc = 0x15C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C5FCu;
        // 0x15c600: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C604u;
        goto label_15c604;
    }
    ctx->pc = 0x15C5FCu;
    SET_GPR_U32(ctx, 31, 0x15C604u);
    ctx->pc = 0x15C600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C5FCu;
    // 0x15c600: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174230u, 0x15C5FCu, 0x15C604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C604u;
label_15c604:
    // 0x15c604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c608:
    // 0x15c608: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x15c608u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_15c60c:
    // 0x15c60c: 0x3e00008  jr          $ra
label_15c610:
    if (ctx->pc == 0x15C610u) {
        ctx->pc = 0x15C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C60Cu;
        // 0x15c610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C614u;
        goto label_15c614;
    }
    ctx->pc = 0x15C60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C60Cu;
        // 0x15c610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C614u;
label_15c614:
    // 0x15c614: 0x0  nop
    ctx->pc = 0x15c614u;
    // NOP
label_15c618:
    // 0x15c618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c61c:
    // 0x15c61c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c620:
    // 0x15c620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c624:
    // 0x15c624: 0x805c096  j           func_170258
label_15c628:
    if (ctx->pc == 0x15C628u) {
        ctx->pc = 0x15C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C624u;
        // 0x15c628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C62Cu;
        goto label_15c62c;
    }
    ctx->pc = 0x15C624u;
    ctx->pc = 0x15C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C624u;
    // 0x15c628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170258u, 0x15C624u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C62Cu;
label_15c62c:
    // 0x15c62c: 0x0  nop
    ctx->pc = 0x15c62cu;
    // NOP
label_15c630:
    // 0x15c630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c634:
    // 0x15c634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c638:
    // 0x15c638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c63c:
    // 0x15c63c: 0x805c0fc  j           func_1703F0
label_15c640:
    if (ctx->pc == 0x15C640u) {
        ctx->pc = 0x15C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C63Cu;
        // 0x15c640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C644u;
        goto label_15c644;
    }
    ctx->pc = 0x15C63Cu;
    ctx->pc = 0x15C640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C63Cu;
    // 0x15c640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1703F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1703F0u, 0x15C63Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C644u;
label_15c644:
    // 0x15c644: 0x0  nop
    ctx->pc = 0x15c644u;
    // NOP
label_15c648:
    // 0x15c648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c64c:
    // 0x15c64c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c650:
    // 0x15c650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c654:
    // 0x15c654: 0x805c118  j           func_170460
label_15c658:
    if (ctx->pc == 0x15C658u) {
        ctx->pc = 0x15C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C654u;
        // 0x15c658: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C65Cu;
        goto label_15c65c;
    }
    ctx->pc = 0x15C654u;
    ctx->pc = 0x15C658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C654u;
    // 0x15c658: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170460u, 0x15C654u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C65Cu;
label_15c65c:
    // 0x15c65c: 0x0  nop
    ctx->pc = 0x15c65cu;
    // NOP
label_15c660:
    // 0x15c660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c664:
    // 0x15c664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c668:
    // 0x15c668: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x15c668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_15c66c:
    // 0x15c66c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c670:
    // 0x15c670: 0x805c132  j           func_1704C8
label_15c674:
    if (ctx->pc == 0x15C674u) {
        ctx->pc = 0x15C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C670u;
        // 0x15c674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C678u;
        goto label_15c678;
    }
    ctx->pc = 0x15C670u;
    ctx->pc = 0x15C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C670u;
    // 0x15c674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1704C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1704C8u, 0x15C670u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C678u;
label_15c678:
    // 0x15c678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c67c:
    // 0x15c67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c680:
    // 0x15c680: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x15c680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_15c684:
    // 0x15c684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c688:
    // 0x15c688: 0x805c146  j           func_170518
label_15c68c:
    if (ctx->pc == 0x15C68Cu) {
        ctx->pc = 0x15C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C688u;
        // 0x15c68c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C690u;
        goto label_15c690;
    }
    ctx->pc = 0x15C688u;
    ctx->pc = 0x15C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C688u;
    // 0x15c68c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170518u, 0x15C688u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C690u;
label_15c690:
    // 0x15c690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c694:
    // 0x15c694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c698:
    // 0x15c698: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x15c698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_15c69c:
    // 0x15c69c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c6a0:
    // 0x15c6a0: 0x805c15a  j           func_170568
label_15c6a4:
    if (ctx->pc == 0x15C6A4u) {
        ctx->pc = 0x15C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C6A0u;
        // 0x15c6a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C6A8u;
        goto label_15c6a8;
    }
    ctx->pc = 0x15C6A0u;
    ctx->pc = 0x15C6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C6A0u;
    // 0x15c6a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170568u, 0x15C6A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C6A8u;
label_15c6a8:
    // 0x15c6a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c6ac:
    // 0x15c6ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c6b0:
    // 0x15c6b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c6b4:
    // 0x15c6b4: 0x805c15c  j           func_170570
label_15c6b8:
    if (ctx->pc == 0x15C6B8u) {
        ctx->pc = 0x15C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C6B4u;
        // 0x15c6b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C6BCu;
        goto label_15c6bc;
    }
    ctx->pc = 0x15C6B4u;
    ctx->pc = 0x15C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C6B4u;
    // 0x15c6b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170570u, 0x15C6B4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C6BCu;
label_15c6bc:
    // 0x15c6bc: 0x0  nop
    ctx->pc = 0x15c6bcu;
    // NOP
label_15c6c0:
    // 0x15c6c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c6c4:
    // 0x15c6c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c6c8:
    // 0x15c6c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c6cc:
    // 0x15c6cc: 0x805c180  j           func_170600
label_15c6d0:
    if (ctx->pc == 0x15C6D0u) {
        ctx->pc = 0x15C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C6CCu;
        // 0x15c6d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C6D4u;
        goto label_15c6d4;
    }
    ctx->pc = 0x15C6CCu;
    ctx->pc = 0x15C6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C6CCu;
    // 0x15c6d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170600u, 0x15C6CCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C6D4u;
label_15c6d4:
    // 0x15c6d4: 0x0  nop
    ctx->pc = 0x15c6d4u;
    // NOP
label_15c6d8:
    // 0x15c6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c6dc:
    // 0x15c6dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c6e0:
    // 0x15c6e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c6e4:
    // 0x15c6e4: 0x805c1a2  j           func_170688
label_15c6e8:
    if (ctx->pc == 0x15C6E8u) {
        ctx->pc = 0x15C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C6E4u;
        // 0x15c6e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C6ECu;
        goto label_15c6ec;
    }
    ctx->pc = 0x15C6E4u;
    ctx->pc = 0x15C6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C6E4u;
    // 0x15c6e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170688u, 0x15C6E4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C6ECu;
label_15c6ec:
    // 0x15c6ec: 0x0  nop
    ctx->pc = 0x15c6ecu;
    // NOP
    ctx->pc = 0x15c6f0u;
}

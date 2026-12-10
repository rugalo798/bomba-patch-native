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

// Function: sub_002EC800
// Address: 0x2ec800 - 0x2ecaf0
void sub_002EC800_0x2ec800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EC800_0x2ec800");
#endif

    switch (ctx->pc) {
        case 0x2ec810u: goto label_2ec810;
        case 0x2ec834u: goto label_2ec834;
        case 0x2ec83cu: goto label_2ec83c;
        case 0x2ec854u: goto label_2ec854;
        case 0x2ec86cu: goto label_2ec86c;
        case 0x2ec884u: goto label_2ec884;
        case 0x2ec89cu: goto label_2ec89c;
        case 0x2ec8b4u: goto label_2ec8b4;
        case 0x2ec8ccu: goto label_2ec8cc;
        case 0x2ec8e4u: goto label_2ec8e4;
        case 0x2ec8fcu: goto label_2ec8fc;
        case 0x2ec914u: goto label_2ec914;
        case 0x2ec92cu: goto label_2ec92c;
        case 0x2ec944u: goto label_2ec944;
        case 0x2ec95cu: goto label_2ec95c;
        case 0x2ec974u: goto label_2ec974;
        case 0x2ec98cu: goto label_2ec98c;
        case 0x2ec9a4u: goto label_2ec9a4;
        case 0x2ec9bcu: goto label_2ec9bc;
        case 0x2ec9d4u: goto label_2ec9d4;
        case 0x2ec9ecu: goto label_2ec9ec;
        case 0x2eca04u: goto label_2eca04;
        case 0x2eca1cu: goto label_2eca1c;
        case 0x2eca34u: goto label_2eca34;
        case 0x2eca4cu: goto label_2eca4c;
        case 0x2eca64u: goto label_2eca64;
        case 0x2eca7cu: goto label_2eca7c;
        case 0x2eca94u: goto label_2eca94;
        case 0x2ecaacu: goto label_2ecaac;
        case 0x2ecac4u: goto label_2ecac4;
        case 0x2ecadcu: goto label_2ecadc;
        default: break;
    }

    ctx->pc = 0x2ec800u;

    // 0x2ec800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ec800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ec804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ec808: 0xc05d698  jal         func_175A60
    ctx->pc = 0x2EC808u;
    SET_GPR_U32(ctx, 31, 0x2EC810u);
    ctx->pc = 0x2EC80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC808u;
    // 0x2ec80c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x2EC808u, 0x2EC810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC810u;
label_2ec810:
    // 0x2ec810: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2ec810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2ec814: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2EC814u;
    {
        const bool branch_taken_0x2ec814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ec814) {
            ctx->pc = 0x2EC83Cu;
            goto label_2ec83c;
        }
    }
    ctx->pc = 0x2EC81Cu;
    // 0x2ec81c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2ec81cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2ec820: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec820u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec824: 0x24847650  addiu       $a0, $a0, 0x7650
    ctx->pc = 0x2ec824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30288));
    // 0x2ec828: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x2ec828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2ec82c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC82Cu;
    SET_GPR_U32(ctx, 31, 0x2EC834u);
    ctx->pc = 0x2EC830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC82Cu;
    // 0x2ec830: 0x24c66130  addiu       $a2, $a2, 0x6130 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC82Cu, 0x2EC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC834u;
label_2ec834:
    // 0x2ec834: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x2EC834u;
    {
        const bool branch_taken_0x2ec834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC834u;
        // 0x2ec838: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec834) {
            ctx->pc = 0x2ECAE0u;
            goto label_2ecae0;
        }
    }
    ctx->pc = 0x2EC83Cu;
label_2ec83c:
    // 0x2ec83c: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec83cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec840: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec840u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec844: 0x2484c790  addiu       $a0, $a0, -0x3870
    ctx->pc = 0x2ec844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952848));
    // 0x2ec848: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ec848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ec84c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC84Cu;
    SET_GPR_U32(ctx, 31, 0x2EC854u);
    ctx->pc = 0x2EC850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC84Cu;
    // 0x2ec850: 0x24c65b30  addiu       $a2, $a2, 0x5B30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC84Cu, 0x2EC854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC854u;
label_2ec854:
    // 0x2ec854: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec858: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec858u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec85c: 0x248483a0  addiu       $a0, $a0, -0x7C60
    ctx->pc = 0x2ec85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935456));
    // 0x2ec860: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2ec860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ec864: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC864u;
    SET_GPR_U32(ctx, 31, 0x2EC86Cu);
    ctx->pc = 0x2EC868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC864u;
    // 0x2ec868: 0x24c65b90  addiu       $a2, $a2, 0x5B90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC864u, 0x2EC86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC86Cu;
label_2ec86c:
    // 0x2ec86c: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec86cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec870: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec870u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec874: 0x24848280  addiu       $a0, $a0, -0x7D80
    ctx->pc = 0x2ec874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935168));
    // 0x2ec878: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2ec878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ec87c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC87Cu;
    SET_GPR_U32(ctx, 31, 0x2EC884u);
    ctx->pc = 0x2EC880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC87Cu;
    // 0x2ec880: 0x24c65bc0  addiu       $a2, $a2, 0x5BC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC87Cu, 0x2EC884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC884u;
label_2ec884:
    // 0x2ec884: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec888: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec88c: 0x2484c450  addiu       $a0, $a0, -0x3BB0
    ctx->pc = 0x2ec88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952016));
    // 0x2ec890: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2ec890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2ec894: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC894u;
    SET_GPR_U32(ctx, 31, 0x2EC89Cu);
    ctx->pc = 0x2EC898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC894u;
    // 0x2ec898: 0x24c65d10  addiu       $a2, $a2, 0x5D10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC894u, 0x2EC89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC89Cu;
label_2ec89c:
    // 0x2ec89c: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec89cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec8a0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec8a4: 0x2484c050  addiu       $a0, $a0, -0x3FB0
    ctx->pc = 0x2ec8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950992));
    // 0x2ec8a8: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2ec8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2ec8ac: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC8ACu;
    SET_GPR_U32(ctx, 31, 0x2EC8B4u);
    ctx->pc = 0x2EC8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC8ACu;
    // 0x2ec8b0: 0x24c65d40  addiu       $a2, $a2, 0x5D40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC8ACu, 0x2EC8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC8B4u;
label_2ec8b4:
    // 0x2ec8b4: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec8b8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec8bc: 0x2484bc60  addiu       $a0, $a0, -0x43A0
    ctx->pc = 0x2ec8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949984));
    // 0x2ec8c0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2ec8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ec8c4: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC8C4u;
    SET_GPR_U32(ctx, 31, 0x2EC8CCu);
    ctx->pc = 0x2EC8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC8C4u;
    // 0x2ec8c8: 0x24c65d70  addiu       $a2, $a2, 0x5D70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC8C4u, 0x2EC8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC8CCu;
label_2ec8cc:
    // 0x2ec8cc: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec8d0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec8d4: 0x2484ba40  addiu       $a0, $a0, -0x45C0
    ctx->pc = 0x2ec8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949440));
    // 0x2ec8d8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2ec8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2ec8dc: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC8DCu;
    SET_GPR_U32(ctx, 31, 0x2EC8E4u);
    ctx->pc = 0x2EC8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC8DCu;
    // 0x2ec8e0: 0x24c65da0  addiu       $a2, $a2, 0x5DA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC8DCu, 0x2EC8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC8E4u;
label_2ec8e4:
    // 0x2ec8e4: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec8e8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec8ec: 0x2484b5c0  addiu       $a0, $a0, -0x4A40
    ctx->pc = 0x2ec8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948288));
    // 0x2ec8f0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2ec8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2ec8f4: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC8F4u;
    SET_GPR_U32(ctx, 31, 0x2EC8FCu);
    ctx->pc = 0x2EC8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC8F4u;
    // 0x2ec8f8: 0x24c65dd0  addiu       $a2, $a2, 0x5DD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC8F4u, 0x2EC8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC8FCu;
label_2ec8fc:
    // 0x2ec8fc: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec900: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec900u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec904: 0x2484b020  addiu       $a0, $a0, -0x4FE0
    ctx->pc = 0x2ec904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946848));
    // 0x2ec908: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2ec908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2ec90c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC90Cu;
    SET_GPR_U32(ctx, 31, 0x2EC914u);
    ctx->pc = 0x2EC910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC90Cu;
    // 0x2ec910: 0x24c65e00  addiu       $a2, $a2, 0x5E00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC90Cu, 0x2EC914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC914u;
label_2ec914:
    // 0x2ec914: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec914u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec918: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec918u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec91c: 0x2484adc0  addiu       $a0, $a0, -0x5240
    ctx->pc = 0x2ec91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946240));
    // 0x2ec920: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2ec920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2ec924: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC924u;
    SET_GPR_U32(ctx, 31, 0x2EC92Cu);
    ctx->pc = 0x2EC928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC924u;
    // 0x2ec928: 0x24c65e30  addiu       $a2, $a2, 0x5E30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC924u, 0x2EC92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC92Cu;
label_2ec92c:
    // 0x2ec92c: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec92cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec930: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec930u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec934: 0x2484a9c0  addiu       $a0, $a0, -0x5640
    ctx->pc = 0x2ec934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945216));
    // 0x2ec938: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x2ec938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2ec93c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC93Cu;
    SET_GPR_U32(ctx, 31, 0x2EC944u);
    ctx->pc = 0x2EC940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC93Cu;
    // 0x2ec940: 0x24c65e60  addiu       $a2, $a2, 0x5E60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC93Cu, 0x2EC944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC944u;
label_2ec944:
    // 0x2ec944: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec948: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec948u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec94c: 0x2484a820  addiu       $a0, $a0, -0x57E0
    ctx->pc = 0x2ec94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944800));
    // 0x2ec950: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2ec950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2ec954: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC954u;
    SET_GPR_U32(ctx, 31, 0x2EC95Cu);
    ctx->pc = 0x2EC958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC954u;
    // 0x2ec958: 0x24c65e90  addiu       $a2, $a2, 0x5E90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC954u, 0x2EC95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC95Cu;
label_2ec95c:
    // 0x2ec95c: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec95cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec960: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec960u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec964: 0x2484a5f0  addiu       $a0, $a0, -0x5A10
    ctx->pc = 0x2ec964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944240));
    // 0x2ec968: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2ec968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ec96c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC96Cu;
    SET_GPR_U32(ctx, 31, 0x2EC974u);
    ctx->pc = 0x2EC970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC96Cu;
    // 0x2ec970: 0x24c65ec0  addiu       $a2, $a2, 0x5EC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC96Cu, 0x2EC974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC974u;
label_2ec974:
    // 0x2ec974: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec978: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec978u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec97c: 0x2484a3c0  addiu       $a0, $a0, -0x5C40
    ctx->pc = 0x2ec97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943680));
    // 0x2ec980: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2ec980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2ec984: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC984u;
    SET_GPR_U32(ctx, 31, 0x2EC98Cu);
    ctx->pc = 0x2EC988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC984u;
    // 0x2ec988: 0x24c65ef0  addiu       $a2, $a2, 0x5EF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC984u, 0x2EC98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC98Cu;
label_2ec98c:
    // 0x2ec98c: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec98cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec990: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec990u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec994: 0x2484a120  addiu       $a0, $a0, -0x5EE0
    ctx->pc = 0x2ec994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943008));
    // 0x2ec998: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x2ec998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2ec99c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC99Cu;
    SET_GPR_U32(ctx, 31, 0x2EC9A4u);
    ctx->pc = 0x2EC9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC99Cu;
    // 0x2ec9a0: 0x24c65f20  addiu       $a2, $a2, 0x5F20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC99Cu, 0x2EC9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC9A4u;
label_2ec9a4:
    // 0x2ec9a4: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec9a8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec9ac: 0x24849e30  addiu       $a0, $a0, -0x61D0
    ctx->pc = 0x2ec9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x2ec9b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2ec9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ec9b4: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC9B4u;
    SET_GPR_U32(ctx, 31, 0x2EC9BCu);
    ctx->pc = 0x2EC9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC9B4u;
    // 0x2ec9b8: 0x24c65b60  addiu       $a2, $a2, 0x5B60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC9B4u, 0x2EC9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC9BCu;
label_2ec9bc:
    // 0x2ec9bc: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec9c0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec9c4: 0x24849bc0  addiu       $a0, $a0, -0x6440
    ctx->pc = 0x2ec9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941632));
    // 0x2ec9c8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2ec9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2ec9cc: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC9CCu;
    SET_GPR_U32(ctx, 31, 0x2EC9D4u);
    ctx->pc = 0x2EC9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC9CCu;
    // 0x2ec9d0: 0x24c65f50  addiu       $a2, $a2, 0x5F50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC9CCu, 0x2EC9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC9D4u;
label_2ec9d4:
    // 0x2ec9d4: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec9d8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec9dc: 0x248498a0  addiu       $a0, $a0, -0x6760
    ctx->pc = 0x2ec9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940832));
    // 0x2ec9e0: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2ec9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2ec9e4: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC9E4u;
    SET_GPR_U32(ctx, 31, 0x2EC9ECu);
    ctx->pc = 0x2EC9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC9E4u;
    // 0x2ec9e8: 0x24c65f80  addiu       $a2, $a2, 0x5F80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC9E4u, 0x2EC9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC9ECu;
label_2ec9ec:
    // 0x2ec9ec: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ec9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ec9f0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ec9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ec9f4: 0x24849500  addiu       $a0, $a0, -0x6B00
    ctx->pc = 0x2ec9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939904));
    // 0x2ec9f8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2ec9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2ec9fc: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2EC9FCu;
    SET_GPR_U32(ctx, 31, 0x2ECA04u);
    ctx->pc = 0x2ECA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC9FCu;
    // 0x2eca00: 0x24c65fb0  addiu       $a2, $a2, 0x5FB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2EC9FCu, 0x2ECA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECA04u;
label_2eca04:
    // 0x2eca04: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2eca04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2eca08: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2eca08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2eca0c: 0x24849190  addiu       $a0, $a0, -0x6E70
    ctx->pc = 0x2eca0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939024));
    // 0x2eca10: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x2eca10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2eca14: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2ECA14u;
    SET_GPR_U32(ctx, 31, 0x2ECA1Cu);
    ctx->pc = 0x2ECA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECA14u;
    // 0x2eca18: 0x24c65fe0  addiu       $a2, $a2, 0x5FE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2ECA14u, 0x2ECA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECA1Cu;
label_2eca1c:
    // 0x2eca1c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2eca1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2eca20: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2eca20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2eca24: 0x24847ea0  addiu       $a0, $a0, 0x7EA0
    ctx->pc = 0x2eca24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32416));
    // 0x2eca28: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2eca28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2eca2c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2ECA2Cu;
    SET_GPR_U32(ctx, 31, 0x2ECA34u);
    ctx->pc = 0x2ECA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECA2Cu;
    // 0x2eca30: 0x24c66010  addiu       $a2, $a2, 0x6010 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2ECA2Cu, 0x2ECA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECA34u;
label_2eca34:
    // 0x2eca34: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2eca34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2eca38: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2eca38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2eca3c: 0x24847d30  addiu       $a0, $a0, 0x7D30
    ctx->pc = 0x2eca3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32048));
    // 0x2eca40: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x2eca40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2eca44: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2ECA44u;
    SET_GPR_U32(ctx, 31, 0x2ECA4Cu);
    ctx->pc = 0x2ECA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECA44u;
    // 0x2eca48: 0x24c66040  addiu       $a2, $a2, 0x6040 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2ECA44u, 0x2ECA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECA4Cu;
label_2eca4c:
    // 0x2eca4c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2eca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2eca50: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2eca50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2eca54: 0x24847bb0  addiu       $a0, $a0, 0x7BB0
    ctx->pc = 0x2eca54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31664));
    // 0x2eca58: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x2eca58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2eca5c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2ECA5Cu;
    SET_GPR_U32(ctx, 31, 0x2ECA64u);
    ctx->pc = 0x2ECA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECA5Cu;
    // 0x2eca60: 0x24c66070  addiu       $a2, $a2, 0x6070 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2ECA5Cu, 0x2ECA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECA64u;
label_2eca64:
    // 0x2eca64: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2eca64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2eca68: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2eca68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2eca6c: 0x24847a80  addiu       $a0, $a0, 0x7A80
    ctx->pc = 0x2eca6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31360));
    // 0x2eca70: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2eca70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2eca74: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2ECA74u;
    SET_GPR_U32(ctx, 31, 0x2ECA7Cu);
    ctx->pc = 0x2ECA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECA74u;
    // 0x2eca78: 0x24c660a0  addiu       $a2, $a2, 0x60A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2ECA74u, 0x2ECA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECA7Cu;
label_2eca7c:
    // 0x2eca7c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2eca7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2eca80: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2eca80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2eca84: 0x24847740  addiu       $a0, $a0, 0x7740
    ctx->pc = 0x2eca84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30528));
    // 0x2eca88: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2eca88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2eca8c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2ECA8Cu;
    SET_GPR_U32(ctx, 31, 0x2ECA94u);
    ctx->pc = 0x2ECA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECA8Cu;
    // 0x2eca90: 0x24c660d0  addiu       $a2, $a2, 0x60D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2ECA8Cu, 0x2ECA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECA94u;
label_2eca94:
    // 0x2eca94: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2eca94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2eca98: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2eca98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2eca9c: 0x24848800  addiu       $a0, $a0, -0x7800
    ctx->pc = 0x2eca9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936576));
    // 0x2ecaa0: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x2ecaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2ecaa4: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2ECAA4u;
    SET_GPR_U32(ctx, 31, 0x2ECAACu);
    ctx->pc = 0x2ECAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECAA4u;
    // 0x2ecaa8: 0x24c661c0  addiu       $a2, $a2, 0x61C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2ECAA4u, 0x2ECAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECAACu;
label_2ecaac:
    // 0x2ecaac: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2ecaacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2ecab0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ecab0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ecab4: 0x24848c90  addiu       $a0, $a0, -0x7370
    ctx->pc = 0x2ecab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937744));
    // 0x2ecab8: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x2ecab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x2ecabc: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2ECABCu;
    SET_GPR_U32(ctx, 31, 0x2ECAC4u);
    ctx->pc = 0x2ECAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECABCu;
    // 0x2ecac0: 0x24c661f0  addiu       $a2, $a2, 0x61F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2ECABCu, 0x2ECAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECAC4u;
label_2ecac4:
    // 0x2ecac4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2ecac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2ecac8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ecac8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ecacc: 0x248478d0  addiu       $a0, $a0, 0x78D0
    ctx->pc = 0x2ecaccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30928));
    // 0x2ecad0: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x2ecad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2ecad4: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2ECAD4u;
    SET_GPR_U32(ctx, 31, 0x2ECADCu);
    ctx->pc = 0x2ECAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECAD4u;
    // 0x2ecad8: 0x24c66220  addiu       $a2, $a2, 0x6220 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2ECAD4u, 0x2ECADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECADCu;
label_2ecadc:
    // 0x2ecadc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ecadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ecae0:
    // 0x2ecae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ecae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ecae4: 0x3e00008  jr          $ra
    ctx->pc = 0x2ECAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECAE4u;
        // 0x2ecae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECAECu;
    // 0x2ecaec: 0x0  nop
    ctx->pc = 0x2ecaecu;
    // NOP
    ctx->pc = 0x2ecaf0u;
}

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

// Function: sub_002DD490
// Address: 0x2dd490 - 0x2dde30
void sub_002DD490_0x2dd490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DD490_0x2dd490");
#endif

    switch (ctx->pc) {
        case 0x2dd4d8u: goto label_2dd4d8;
        case 0x2dd508u: goto label_2dd508;
        case 0x2dd510u: goto label_2dd510;
        case 0x2dd524u: goto label_2dd524;
        case 0x2dd52cu: goto label_2dd52c;
        case 0x2dd538u: goto label_2dd538;
        case 0x2dd544u: goto label_2dd544;
        case 0x2dd598u: goto label_2dd598;
        case 0x2dd5dcu: goto label_2dd5dc;
        case 0x2dd5e4u: goto label_2dd5e4;
        case 0x2dd5f0u: goto label_2dd5f0;
        case 0x2dd60cu: goto label_2dd60c;
        case 0x2dd618u: goto label_2dd618;
        case 0x2dd664u: goto label_2dd664;
        case 0x2dd670u: goto label_2dd670;
        case 0x2dd694u: goto label_2dd694;
        case 0x2dd6acu: goto label_2dd6ac;
        case 0x2dd6b8u: goto label_2dd6b8;
        case 0x2dd6c0u: goto label_2dd6c0;
        case 0x2dd6ccu: goto label_2dd6cc;
        case 0x2dd6d8u: goto label_2dd6d8;
        case 0x2dd6f4u: goto label_2dd6f4;
        case 0x2dd704u: goto label_2dd704;
        case 0x2dd754u: goto label_2dd754;
        case 0x2dd78cu: goto label_2dd78c;
        case 0x2dd794u: goto label_2dd794;
        case 0x2dd7e8u: goto label_2dd7e8;
        case 0x2dd82cu: goto label_2dd82c;
        case 0x2dd834u: goto label_2dd834;
        case 0x2dd840u: goto label_2dd840;
        case 0x2dd85cu: goto label_2dd85c;
        case 0x2dd8a8u: goto label_2dd8a8;
        case 0x2dd8b4u: goto label_2dd8b4;
        case 0x2dd8d8u: goto label_2dd8d8;
        case 0x2dd8f0u: goto label_2dd8f0;
        case 0x2dd8fcu: goto label_2dd8fc;
        case 0x2dd914u: goto label_2dd914;
        case 0x2dd920u: goto label_2dd920;
        case 0x2dd93cu: goto label_2dd93c;
        case 0x2dd994u: goto label_2dd994;
        case 0x2dd9a0u: goto label_2dd9a0;
        case 0x2dd9c4u: goto label_2dd9c4;
        case 0x2dd9dcu: goto label_2dd9dc;
        case 0x2dd9e8u: goto label_2dd9e8;
        case 0x2dd9f0u: goto label_2dd9f0;
        case 0x2dd9fcu: goto label_2dd9fc;
        case 0x2dda08u: goto label_2dda08;
        case 0x2dda20u: goto label_2dda20;
        case 0x2dda28u: goto label_2dda28;
        case 0x2dda34u: goto label_2dda34;
        case 0x2dda3cu: goto label_2dda3c;
        case 0x2dda50u: goto label_2dda50;
        case 0x2dda5cu: goto label_2dda5c;
        case 0x2dda64u: goto label_2dda64;
        case 0x2ddab8u: goto label_2ddab8;
        case 0x2ddafcu: goto label_2ddafc;
        case 0x2ddb08u: goto label_2ddb08;
        case 0x2ddb14u: goto label_2ddb14;
        case 0x2ddb70u: goto label_2ddb70;
        case 0x2ddba8u: goto label_2ddba8;
        case 0x2ddbb0u: goto label_2ddbb0;
        case 0x2ddc04u: goto label_2ddc04;
        case 0x2ddc48u: goto label_2ddc48;
        case 0x2ddc54u: goto label_2ddc54;
        case 0x2ddca0u: goto label_2ddca0;
        case 0x2ddca8u: goto label_2ddca8;
        case 0x2ddcb0u: goto label_2ddcb0;
        case 0x2ddcb8u: goto label_2ddcb8;
        case 0x2ddcc4u: goto label_2ddcc4;
        case 0x2ddce8u: goto label_2ddce8;
        case 0x2ddcf0u: goto label_2ddcf0;
        case 0x2ddd04u: goto label_2ddd04;
        case 0x2ddd0cu: goto label_2ddd0c;
        case 0x2ddd18u: goto label_2ddd18;
        case 0x2ddd24u: goto label_2ddd24;
        case 0x2ddd2cu: goto label_2ddd2c;
        case 0x2ddd38u: goto label_2ddd38;
        case 0x2ddd40u: goto label_2ddd40;
        case 0x2ddd48u: goto label_2ddd48;
        case 0x2ddd50u: goto label_2ddd50;
        case 0x2ddd58u: goto label_2ddd58;
        case 0x2dddc8u: goto label_2dddc8;
        case 0x2dddd0u: goto label_2dddd0;
        case 0x2dde0cu: goto label_2dde0c;
        case 0x2dde14u: goto label_2dde14;
        default: break;
    }

    ctx->pc = 0x2dd490u;

    // 0x2dd490: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2dd490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2dd494: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2dd494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2dd498: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2dd498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2dd49c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2dd49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2dd4a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2dd4a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd4a4: 0x1220024a  beqz        $s1, . + 4 + (0x24A << 2)
    ctx->pc = 0x2DD4A4u;
    {
        const bool branch_taken_0x2dd4a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD4A4u;
        // 0x2dd4a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd4a4) {
            ctx->pc = 0x2DDDD0u;
            goto label_2dddd0;
        }
    }
    ctx->pc = 0x2DD4ACu;
    // 0x2dd4ac: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2dd4acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2dd4b0: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x2dd4b0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2dd4b4: 0x102001e9  beqz        $at, . + 4 + (0x1E9 << 2)
    ctx->pc = 0x2DD4B4u;
    {
        const bool branch_taken_0x2dd4b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd4b4) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DD4BCu;
    // 0x2dd4bc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2dd4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2dd4c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dd4c4: 0x2463cf90  addiu       $v1, $v1, -0x3070
    ctx->pc = 0x2dd4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954896));
    // 0x2dd4c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dd4cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2dd4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2dd4d0: 0x400008  jr          $v0
    ctx->pc = 0x2DD4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2DD4D8u: goto label_2dd4d8;
            case 0x2DD6F4u: goto label_2dd6f4;
            case 0x2DD93Cu: goto label_2dd93c;
            case 0x2DDA20u: goto label_2dda20;
            case 0x2DDA5Cu: goto label_2dda5c;
            case 0x2DDB14u: goto label_2ddb14;
            case 0x2DDC5Cu: goto label_2ddc5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD4D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2DD4D8u;
label_2dd4d8:
    // 0x2dd4d8: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x2dd4d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x2dd4dc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2DD4DCu;
    {
        const bool branch_taken_0x2dd4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd4dc) {
            ctx->pc = 0x2DD53Cu;
            goto label_2dd53c;
        }
    }
    ctx->pc = 0x2DD4E4u;
    // 0x2dd4e4: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x2dd4e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dd4e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2dd4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dd4ec: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DD4ECu;
    {
        const bool branch_taken_0x2dd4ec = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DD4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD4ECu;
        // 0x2dd4f0: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd4ec) {
            ctx->pc = 0x2DD500u;
            goto label_2dd500;
        }
    }
    ctx->pc = 0x2DD4F4u;
    // 0x2dd4f4: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DD4F4u;
    {
        const bool branch_taken_0x2dd4f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd4f4) {
            ctx->pc = 0x2DD500u;
            goto label_2dd500;
        }
    }
    ctx->pc = 0x2DD4FCu;
    // 0x2dd4fc: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x2dd4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
label_2dd500:
    // 0x2dd500: 0xc0b72ec  jal         func_2DCBB0
    ctx->pc = 0x2DD500u;
    SET_GPR_U32(ctx, 31, 0x2DD508u);
    ctx->pc = 0x2DD504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD500u;
    // 0x2dd504: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DCBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DCBB0u, 0x2DD500u, 0x2DD508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD508u;
label_2dd508:
    // 0x2dd508: 0xc0b668c  jal         func_2D9A30
    ctx->pc = 0x2DD508u;
    SET_GPR_U32(ctx, 31, 0x2DD510u);
    ctx->pc = 0x2DD50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD508u;
    // 0x2dd50c: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9A30u, 0x2DD508u, 0x2DD510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD510u;
label_2dd510:
    // 0x2dd510: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2DD510u;
    {
        const bool branch_taken_0x2dd510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd510) {
            ctx->pc = 0x2DD52Cu;
            goto label_2dd52c;
        }
    }
    ctx->pc = 0x2DD518u;
    // 0x2dd518: 0x8e240a00  lw          $a0, 0xA00($s1)
    ctx->pc = 0x2dd518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2560)));
    // 0x2dd51c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DD51Cu;
    SET_GPR_U32(ctx, 31, 0x2DD524u);
    ctx->pc = 0x2DD520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD51Cu;
    // 0x2dd520: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DD51Cu, 0x2DD524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD524u;
label_2dd524:
    // 0x2dd524: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DD524u;
    {
        const bool branch_taken_0x2dd524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD524u;
        // 0x2dd528: 0xa2200001  sb          $zero, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd524) {
            ctx->pc = 0x2DD53Cu;
            goto label_2dd53c;
        }
    }
    ctx->pc = 0x2DD52Cu;
label_2dd52c:
    // 0x2dd52c: 0x8e240a00  lw          $a0, 0xA00($s1)
    ctx->pc = 0x2dd52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2560)));
    // 0x2dd530: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DD530u;
    SET_GPR_U32(ctx, 31, 0x2DD538u);
    ctx->pc = 0x2DD534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD530u;
    // 0x2dd534: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DD530u, 0x2DD538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD538u;
label_2dd538:
    // 0x2dd538: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x2dd538u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
label_2dd53c:
    // 0x2dd53c: 0xc0b66e8  jal         func_2D9BA0
    ctx->pc = 0x2DD53Cu;
    SET_GPR_U32(ctx, 31, 0x2DD544u);
    ctx->pc = 0x2DD540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD53Cu;
    // 0x2dd540: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9BA0u, 0x2DD53Cu, 0x2DD544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD544u;
label_2dd544:
    // 0x2dd544: 0x104001c5  beqz        $v0, . + 4 + (0x1C5 << 2)
    ctx->pc = 0x2DD544u;
    {
        const bool branch_taken_0x2dd544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd544) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DD54Cu;
    // 0x2dd54c: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x2dd54cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dd550: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2dd550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dd554: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DD554u;
    {
        const bool branch_taken_0x2dd554 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DD558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD554u;
        // 0x2dd558: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd554) {
            ctx->pc = 0x2DD568u;
            goto label_2dd568;
        }
    }
    ctx->pc = 0x2DD55Cu;
    // 0x2dd55c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DD55Cu;
    {
        const bool branch_taken_0x2dd55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd55c) {
            ctx->pc = 0x2DD568u;
            goto label_2dd568;
        }
    }
    ctx->pc = 0x2DD564u;
    // 0x2dd564: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dd564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dd568:
    // 0x2dd568: 0xa2220008  sb          $v0, 0x8($s1)
    ctx->pc = 0x2dd568u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dd56c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dd56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dd570: 0x82230008  lb          $v1, 0x8($s1)
    ctx->pc = 0x2dd570u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dd574: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x2dd574u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2dd578: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2dd578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2dd57c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2dd57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dd580: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2dd580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dd584: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dd584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2dd588: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dd58c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2dd58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2dd590: 0xc0b749c  jal         func_2DD270
    ctx->pc = 0x2DD590u;
    SET_GPR_U32(ctx, 31, 0x2DD598u);
    ctx->pc = 0x2DD594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD590u;
    // 0x2dd594: 0x244400b4  addiu       $a0, $v0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD270u, 0x2DD590u, 0x2DD598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD598u;
label_2dd598:
    // 0x2dd598: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x2dd598u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dd59c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2dd59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dd5a0: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DD5A0u;
    {
        const bool branch_taken_0x2dd5a0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DD5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD5A0u;
        // 0x2dd5a4: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd5a0) {
            ctx->pc = 0x2DD5B4u;
            goto label_2dd5b4;
        }
    }
    ctx->pc = 0x2DD5A8u;
    // 0x2dd5a8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DD5A8u;
    {
        const bool branch_taken_0x2dd5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd5a8) {
            ctx->pc = 0x2DD5B4u;
            goto label_2dd5b4;
        }
    }
    ctx->pc = 0x2DD5B0u;
    // 0x2dd5b0: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2dd5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2dd5b4:
    // 0x2dd5b4: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2dd5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2dd5b8: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x2dd5b8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2dd5bc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2dd5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dd5c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dd5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd5c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2dd5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dd5c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dd5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2dd5cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dd5d0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2dd5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2dd5d4: 0xc0b749c  jal         func_2DD270
    ctx->pc = 0x2DD5D4u;
    SET_GPR_U32(ctx, 31, 0x2DD5DCu);
    ctx->pc = 0x2DD5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD5D4u;
    // 0x2dd5d8: 0x244400b4  addiu       $a0, $v0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD270u, 0x2DD5D4u, 0x2DD5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD5DCu;
label_2dd5dc:
    // 0x2dd5dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dd5dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd5e0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2dd5e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd5e4:
    // 0x2dd5e4: 0x8e0400a4  lw          $a0, 0xA4($s0)
    ctx->pc = 0x2dd5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x2dd5e8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DD5E8u;
    SET_GPR_U32(ctx, 31, 0x2DD5F0u);
    ctx->pc = 0x2DD5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD5E8u;
    // 0x2dd5ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DD5E8u, 0x2DD5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD5F0u;
label_2dd5f0:
    // 0x2dd5f0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2dd5f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2dd5f4: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x2dd5f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2dd5f8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DD5F8u;
    {
        const bool branch_taken_0x2dd5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD5F8u;
        // 0x2dd5fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd5f8) {
            ctx->pc = 0x2DD5E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd5e4;
        }
    }
    ctx->pc = 0x2DD600u;
    // 0x2dd600: 0x92250006  lbu         $a1, 0x6($s1)
    ctx->pc = 0x2dd600u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x2dd604: 0xc0b6950  jal         func_2DA540
    ctx->pc = 0x2DD604u;
    SET_GPR_U32(ctx, 31, 0x2DD60Cu);
    ctx->pc = 0x2DD608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD604u;
    // 0x2dd608: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA540u, 0x2DD604u, 0x2DD60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD60Cu;
label_2dd60c:
    // 0x2dd60c: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2dd60cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2dd610: 0x104001a7  beqz        $v0, . + 4 + (0x1A7 << 2)
    ctx->pc = 0x2DD610u;
    {
        const bool branch_taken_0x2dd610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd610) {
            ctx->pc = 0x2DDCB0u;
            goto label_2ddcb0;
        }
    }
    ctx->pc = 0x2DD618u;
label_2dd618:
    // 0x2dd618: 0x93838250  lbu         $v1, -0x7DB0($gp)
    ctx->pc = 0x2dd618u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935120)));
    // 0x2dd61c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2dd61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dd620: 0x93828251  lbu         $v0, -0x7DAF($gp)
    ctx->pc = 0x2dd620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935121)));
    // 0x2dd624: 0x27a5007c  addiu       $a1, $sp, 0x7C
    ctx->pc = 0x2dd624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2dd628: 0x9389824c  lbu         $t1, -0x7DB4($gp)
    ctx->pc = 0x2dd628u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935116)));
    // 0x2dd62c: 0x9388824d  lbu         $t0, -0x7DB3($gp)
    ctx->pc = 0x2dd62cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935117)));
    // 0x2dd630: 0x9387824e  lbu         $a3, -0x7DB2($gp)
    ctx->pc = 0x2dd630u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935118)));
    // 0x2dd634: 0x9386824f  lbu         $a2, -0x7DB1($gp)
    ctx->pc = 0x2dd634u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935119)));
    // 0x2dd638: 0xa3a30070  sb          $v1, 0x70($sp)
    ctx->pc = 0x2dd638u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dd63c: 0xa3a20071  sb          $v0, 0x71($sp)
    ctx->pc = 0x2dd63cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 113), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dd640: 0x93838252  lbu         $v1, -0x7DAE($gp)
    ctx->pc = 0x2dd640u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935122)));
    // 0x2dd644: 0x93828253  lbu         $v0, -0x7DAD($gp)
    ctx->pc = 0x2dd644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935123)));
    // 0x2dd648: 0xa3a90074  sb          $t1, 0x74($sp)
    ctx->pc = 0x2dd648u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 116), (uint8_t)GPR_U32(ctx, 9));
    // 0x2dd64c: 0xa3a80075  sb          $t0, 0x75($sp)
    ctx->pc = 0x2dd64cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 117), (uint8_t)GPR_U32(ctx, 8));
    // 0x2dd650: 0xa3a70076  sb          $a3, 0x76($sp)
    ctx->pc = 0x2dd650u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 118), (uint8_t)GPR_U32(ctx, 7));
    // 0x2dd654: 0xa3a60077  sb          $a2, 0x77($sp)
    ctx->pc = 0x2dd654u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 119), (uint8_t)GPR_U32(ctx, 6));
    // 0x2dd658: 0xa3a30072  sb          $v1, 0x72($sp)
    ctx->pc = 0x2dd658u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 114), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dd65c: 0xc081858  jal         func_206160
    ctx->pc = 0x2DD65Cu;
    SET_GPR_U32(ctx, 31, 0x2DD664u);
    ctx->pc = 0x2DD660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD65Cu;
    // 0x2dd660: 0xa3a20073  sb          $v0, 0x73($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 115), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2DD65Cu, 0x2DD664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD664u;
label_2dd664:
    // 0x2dd664: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2dd664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dd668: 0xc081858  jal         func_206160
    ctx->pc = 0x2DD668u;
    SET_GPR_U32(ctx, 31, 0x2DD670u);
    ctx->pc = 0x2DD66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD668u;
    // 0x2dd66c: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2DD668u, 0x2DD670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD670u;
label_2dd670:
    // 0x2dd670: 0x82230008  lb          $v1, 0x8($s1)
    ctx->pc = 0x2dd670u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dd674: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2dd674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd678: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2dd678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2dd67c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2dd67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dd680: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2dd680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dd684: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dd684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2dd688: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dd68c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2dd68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2dd690: 0x245200b4  addiu       $s2, $v0, 0xB4
    ctx->pc = 0x2dd690u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
label_2dd694:
    // 0x2dd694: 0x82220009  lb          $v0, 0x9($s1)
    ctx->pc = 0x2dd694u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x2dd698: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DD698u;
    {
        const bool branch_taken_0x2dd698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dd698) {
            ctx->pc = 0x2DD6C0u;
            goto label_2dd6c0;
        }
    }
    ctx->pc = 0x2DD6A0u;
    // 0x2dd6a0: 0x26440168  addiu       $a0, $s2, 0x168
    ctx->pc = 0x2dd6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 360));
    // 0x2dd6a4: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DD6A4u;
    SET_GPR_U32(ctx, 31, 0x2DD6ACu);
    ctx->pc = 0x2DD6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD6A4u;
    // 0x2dd6a8: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DD6A4u, 0x2DD6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD6ACu;
label_2dd6ac:
    // 0x2dd6ac: 0x2644018c  addiu       $a0, $s2, 0x18C
    ctx->pc = 0x2dd6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 396));
    // 0x2dd6b0: 0xc0b2f08  jal         func_2CBC20
    ctx->pc = 0x2DD6B0u;
    SET_GPR_U32(ctx, 31, 0x2DD6B8u);
    ctx->pc = 0x2DD6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD6B0u;
    // 0x2dd6b4: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC20u, 0x2DD6B0u, 0x2DD6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD6B8u;
label_2dd6b8:
    // 0x2dd6b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DD6B8u;
    {
        const bool branch_taken_0x2dd6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd6b8) {
            ctx->pc = 0x2DD6D8u;
            goto label_2dd6d8;
        }
    }
    ctx->pc = 0x2DD6C0u;
label_2dd6c0:
    // 0x2dd6c0: 0x26440168  addiu       $a0, $s2, 0x168
    ctx->pc = 0x2dd6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 360));
    // 0x2dd6c4: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DD6C4u;
    SET_GPR_U32(ctx, 31, 0x2DD6CCu);
    ctx->pc = 0x2DD6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD6C4u;
    // 0x2dd6c8: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DD6C4u, 0x2DD6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD6CCu;
label_2dd6cc:
    // 0x2dd6cc: 0x2644018c  addiu       $a0, $s2, 0x18C
    ctx->pc = 0x2dd6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 396));
    // 0x2dd6d0: 0xc0b2f08  jal         func_2CBC20
    ctx->pc = 0x2DD6D0u;
    SET_GPR_U32(ctx, 31, 0x2DD6D8u);
    ctx->pc = 0x2DD6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD6D0u;
    // 0x2dd6d4: 0x27a50074  addiu       $a1, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC20u, 0x2DD6D0u, 0x2DD6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD6D8u;
label_2dd6d8:
    // 0x2dd6d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dd6d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2dd6dc: 0x2a02000a  slti        $v0, $s0, 0xA
    ctx->pc = 0x2dd6dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2dd6e0: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2DD6E0u;
    {
        const bool branch_taken_0x2dd6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD6E0u;
        // 0x2dd6e4: 0x2652004c  addiu       $s2, $s2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd6e0) {
            ctx->pc = 0x2DD694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd694;
        }
    }
    ctx->pc = 0x2DD6E8u;
    // 0x2dd6e8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2dd6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dd6ec: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x2DD6ECu;
    {
        const bool branch_taken_0x2dd6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD6ECu;
        // 0x2dd6f0: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd6ec) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DD6F4u;
label_2dd6f4:
    // 0x2dd6f4: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x2dd6f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x2dd6f8: 0x14400172  bnez        $v0, . + 4 + (0x172 << 2)
    ctx->pc = 0x2DD6F8u;
    {
        const bool branch_taken_0x2dd6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd6f8) {
            ctx->pc = 0x2DDCC4u;
            goto label_2ddcc4;
        }
    }
    ctx->pc = 0x2DD700u;
    // 0x2dd700: 0x8223000d  lb          $v1, 0xD($s1)
    ctx->pc = 0x2dd700u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
label_2dd704:
    // 0x2dd704: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2dd704u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dd708: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2dd708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2dd70c: 0x46010818  adda.s      $f1, $f1
    ctx->pc = 0x2dd70cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[1]));
    // 0x2dd710: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2dd710u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2dd714: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x2dd714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x2dd718: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2dd718u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dd71c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2dd71cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2dd720: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2dd720u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2dd724: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2dd724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2dd728: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x2dd728u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x2dd72c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd72cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd730: 0x0  nop
    ctx->pc = 0x2dd730u;
    // NOP
    // 0x2dd734: 0x4602085c  madd.s      $f1, $f1, $f2
    ctx->pc = 0x2dd734u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x2dd738: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2dd738u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dd73c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2DD73Cu;
    {
        const bool branch_taken_0x2dd73c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dd73c) {
            ctx->pc = 0x2DD754u;
            goto label_2dd754;
        }
    }
    ctx->pc = 0x2DD744u;
    // 0x2dd744: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2dd744u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2dd748: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2dd748u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2dd74c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DD74Cu;
    {
        const bool branch_taken_0x2dd74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD74Cu;
        // 0x2dd750: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd74c) {
            ctx->pc = 0x2DD770u;
            goto label_2dd770;
        }
    }
    ctx->pc = 0x2DD754u;
label_2dd754:
    // 0x2dd754: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2dd754u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2dd758: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2dd758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2dd75c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2dd75cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2dd760: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2dd760u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2dd764: 0x0  nop
    ctx->pc = 0x2dd764u;
    // NOP
    // 0x2dd768: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2dd768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2dd76c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2dd76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2dd770:
    // 0x2dd770: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2dd770u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2dd774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dd774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dd778: 0x8e2309fc  lw          $v1, 0x9FC($s1)
    ctx->pc = 0x2dd778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2556)));
    // 0x2dd77c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DD77Cu;
    {
        const bool branch_taken_0x2dd77c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dd77c) {
            ctx->pc = 0x2DD78Cu;
            goto label_2dd78c;
        }
    }
    ctx->pc = 0x2DD784u;
    // 0x2dd784: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x2DD784u;
    SET_GPR_U32(ctx, 31, 0x2DD78Cu);
    ctx->pc = 0x2DD788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD784u;
    // 0x2dd788: 0x8e240a04  lw          $a0, 0xA04($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2564)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x2DD784u, 0x2DD78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD78Cu;
label_2dd78c:
    // 0x2dd78c: 0xc0b66a8  jal         func_2D9AA0
    ctx->pc = 0x2DD78Cu;
    SET_GPR_U32(ctx, 31, 0x2DD794u);
    ctx->pc = 0x2DD790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD78Cu;
    // 0x2dd790: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9AA0u, 0x2DD78Cu, 0x2DD794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD794u;
label_2dd794:
    // 0x2dd794: 0x10400131  beqz        $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x2DD794u;
    {
        const bool branch_taken_0x2dd794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd794) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DD79Cu;
    // 0x2dd79c: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x2dd79cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dd7a0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2dd7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dd7a4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DD7A4u;
    {
        const bool branch_taken_0x2dd7a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DD7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD7A4u;
        // 0x2dd7a8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd7a4) {
            ctx->pc = 0x2DD7B8u;
            goto label_2dd7b8;
        }
    }
    ctx->pc = 0x2DD7ACu;
    // 0x2dd7ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DD7ACu;
    {
        const bool branch_taken_0x2dd7ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd7ac) {
            ctx->pc = 0x2DD7B8u;
            goto label_2dd7b8;
        }
    }
    ctx->pc = 0x2DD7B4u;
    // 0x2dd7b4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dd7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dd7b8:
    // 0x2dd7b8: 0xa2220008  sb          $v0, 0x8($s1)
    ctx->pc = 0x2dd7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dd7bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dd7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dd7c0: 0x82230008  lb          $v1, 0x8($s1)
    ctx->pc = 0x2dd7c0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dd7c4: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x2dd7c4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2dd7c8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2dd7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2dd7cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2dd7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dd7d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2dd7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dd7d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dd7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2dd7d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dd7dc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2dd7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2dd7e0: 0xc0b749c  jal         func_2DD270
    ctx->pc = 0x2DD7E0u;
    SET_GPR_U32(ctx, 31, 0x2DD7E8u);
    ctx->pc = 0x2DD7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD7E0u;
    // 0x2dd7e4: 0x244400b4  addiu       $a0, $v0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD270u, 0x2DD7E0u, 0x2DD7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD7E8u;
label_2dd7e8:
    // 0x2dd7e8: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x2dd7e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dd7ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2dd7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dd7f0: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DD7F0u;
    {
        const bool branch_taken_0x2dd7f0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DD7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD7F0u;
        // 0x2dd7f4: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd7f0) {
            ctx->pc = 0x2DD804u;
            goto label_2dd804;
        }
    }
    ctx->pc = 0x2DD7F8u;
    // 0x2dd7f8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DD7F8u;
    {
        const bool branch_taken_0x2dd7f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd7f8) {
            ctx->pc = 0x2DD804u;
            goto label_2dd804;
        }
    }
    ctx->pc = 0x2DD800u;
    // 0x2dd800: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2dd800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2dd804:
    // 0x2dd804: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2dd804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2dd808: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x2dd808u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2dd80c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2dd80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dd810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dd810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd814: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2dd814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dd818: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dd818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2dd81c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd81cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dd820: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2dd820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2dd824: 0xc0b749c  jal         func_2DD270
    ctx->pc = 0x2DD824u;
    SET_GPR_U32(ctx, 31, 0x2DD82Cu);
    ctx->pc = 0x2DD828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD824u;
    // 0x2dd828: 0x244400b4  addiu       $a0, $v0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD270u, 0x2DD824u, 0x2DD82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD82Cu;
label_2dd82c:
    // 0x2dd82c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2dd82cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd830: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x2dd830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd834:
    // 0x2dd834: 0x8e4400a4  lw          $a0, 0xA4($s2)
    ctx->pc = 0x2dd834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
    // 0x2dd838: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DD838u;
    SET_GPR_U32(ctx, 31, 0x2DD840u);
    ctx->pc = 0x2DD83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD838u;
    // 0x2dd83c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DD838u, 0x2DD840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD840u;
label_2dd840:
    // 0x2dd840: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dd840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2dd844: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x2dd844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2dd848: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DD848u;
    {
        const bool branch_taken_0x2dd848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD848u;
        // 0x2dd84c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd848) {
            ctx->pc = 0x2DD834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd834;
        }
    }
    ctx->pc = 0x2DD850u;
    // 0x2dd850: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2dd850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2dd854: 0x10400133  beqz        $v0, . + 4 + (0x133 << 2)
    ctx->pc = 0x2DD854u;
    {
        const bool branch_taken_0x2dd854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd854) {
            ctx->pc = 0x2DDD24u;
            goto label_2ddd24;
        }
    }
    ctx->pc = 0x2DD85Cu;
label_2dd85c:
    // 0x2dd85c: 0x93838258  lbu         $v1, -0x7DA8($gp)
    ctx->pc = 0x2dd85cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935128)));
    // 0x2dd860: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2dd860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dd864: 0x93828259  lbu         $v0, -0x7DA7($gp)
    ctx->pc = 0x2dd864u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935129)));
    // 0x2dd868: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x2dd868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2dd86c: 0x93898254  lbu         $t1, -0x7DAC($gp)
    ctx->pc = 0x2dd86cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935124)));
    // 0x2dd870: 0x93888255  lbu         $t0, -0x7DAB($gp)
    ctx->pc = 0x2dd870u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935125)));
    // 0x2dd874: 0x93878256  lbu         $a3, -0x7DAA($gp)
    ctx->pc = 0x2dd874u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935126)));
    // 0x2dd878: 0x93868257  lbu         $a2, -0x7DA9($gp)
    ctx->pc = 0x2dd878u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935127)));
    // 0x2dd87c: 0xa3a30060  sb          $v1, 0x60($sp)
    ctx->pc = 0x2dd87cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dd880: 0xa3a20061  sb          $v0, 0x61($sp)
    ctx->pc = 0x2dd880u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 97), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dd884: 0x9383825a  lbu         $v1, -0x7DA6($gp)
    ctx->pc = 0x2dd884u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935130)));
    // 0x2dd888: 0x9382825b  lbu         $v0, -0x7DA5($gp)
    ctx->pc = 0x2dd888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935131)));
    // 0x2dd88c: 0xa3a90064  sb          $t1, 0x64($sp)
    ctx->pc = 0x2dd88cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 100), (uint8_t)GPR_U32(ctx, 9));
    // 0x2dd890: 0xa3a80065  sb          $t0, 0x65($sp)
    ctx->pc = 0x2dd890u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 101), (uint8_t)GPR_U32(ctx, 8));
    // 0x2dd894: 0xa3a70066  sb          $a3, 0x66($sp)
    ctx->pc = 0x2dd894u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 102), (uint8_t)GPR_U32(ctx, 7));
    // 0x2dd898: 0xa3a60067  sb          $a2, 0x67($sp)
    ctx->pc = 0x2dd898u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 103), (uint8_t)GPR_U32(ctx, 6));
    // 0x2dd89c: 0xa3a30062  sb          $v1, 0x62($sp)
    ctx->pc = 0x2dd89cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 98), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dd8a0: 0xc081858  jal         func_206160
    ctx->pc = 0x2DD8A0u;
    SET_GPR_U32(ctx, 31, 0x2DD8A8u);
    ctx->pc = 0x2DD8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD8A0u;
    // 0x2dd8a4: 0xa3a20063  sb          $v0, 0x63($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 99), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2DD8A0u, 0x2DD8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD8A8u;
label_2dd8a8:
    // 0x2dd8a8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2dd8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dd8ac: 0xc081858  jal         func_206160
    ctx->pc = 0x2DD8ACu;
    SET_GPR_U32(ctx, 31, 0x2DD8B4u);
    ctx->pc = 0x2DD8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD8ACu;
    // 0x2dd8b0: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2DD8ACu, 0x2DD8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD8B4u;
label_2dd8b4:
    // 0x2dd8b4: 0x82230008  lb          $v1, 0x8($s1)
    ctx->pc = 0x2dd8b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dd8b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2dd8b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd8bc: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2dd8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2dd8c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2dd8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dd8c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2dd8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dd8c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dd8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2dd8cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dd8d0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2dd8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2dd8d4: 0x245200b4  addiu       $s2, $v0, 0xB4
    ctx->pc = 0x2dd8d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
label_2dd8d8:
    // 0x2dd8d8: 0x82220009  lb          $v0, 0x9($s1)
    ctx->pc = 0x2dd8d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x2dd8dc: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2DD8DCu;
    {
        const bool branch_taken_0x2dd8dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dd8dc) {
            ctx->pc = 0x2DD908u;
            goto label_2dd908;
        }
    }
    ctx->pc = 0x2DD8E4u;
    // 0x2dd8e4: 0x26440168  addiu       $a0, $s2, 0x168
    ctx->pc = 0x2dd8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 360));
    // 0x2dd8e8: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DD8E8u;
    SET_GPR_U32(ctx, 31, 0x2DD8F0u);
    ctx->pc = 0x2DD8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD8E8u;
    // 0x2dd8ec: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DD8E8u, 0x2DD8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD8F0u;
label_2dd8f0:
    // 0x2dd8f0: 0x2644018c  addiu       $a0, $s2, 0x18C
    ctx->pc = 0x2dd8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 396));
    // 0x2dd8f4: 0xc0b2f08  jal         func_2CBC20
    ctx->pc = 0x2DD8F4u;
    SET_GPR_U32(ctx, 31, 0x2DD8FCu);
    ctx->pc = 0x2DD8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD8F4u;
    // 0x2dd8f8: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC20u, 0x2DD8F4u, 0x2DD8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD8FCu;
label_2dd8fc:
    // 0x2dd8fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DD8FCu;
    {
        const bool branch_taken_0x2dd8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd8fc) {
            ctx->pc = 0x2DD920u;
            goto label_2dd920;
        }
    }
    ctx->pc = 0x2DD904u;
    // 0x2dd904: 0x0  nop
    ctx->pc = 0x2dd904u;
    // NOP
label_2dd908:
    // 0x2dd908: 0x26440168  addiu       $a0, $s2, 0x168
    ctx->pc = 0x2dd908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 360));
    // 0x2dd90c: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DD90Cu;
    SET_GPR_U32(ctx, 31, 0x2DD914u);
    ctx->pc = 0x2DD910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD90Cu;
    // 0x2dd910: 0x27a5006c  addiu       $a1, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DD90Cu, 0x2DD914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD914u;
label_2dd914:
    // 0x2dd914: 0x2644018c  addiu       $a0, $s2, 0x18C
    ctx->pc = 0x2dd914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 396));
    // 0x2dd918: 0xc0b2f08  jal         func_2CBC20
    ctx->pc = 0x2DD918u;
    SET_GPR_U32(ctx, 31, 0x2DD920u);
    ctx->pc = 0x2DD91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD918u;
    // 0x2dd91c: 0x27a50064  addiu       $a1, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC20u, 0x2DD918u, 0x2DD920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD920u;
label_2dd920:
    // 0x2dd920: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dd920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2dd924: 0x2a02000a  slti        $v0, $s0, 0xA
    ctx->pc = 0x2dd924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2dd928: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2DD928u;
    {
        const bool branch_taken_0x2dd928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD928u;
        // 0x2dd92c: 0x2652004c  addiu       $s2, $s2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd928) {
            ctx->pc = 0x2DD8D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd8d8;
        }
    }
    ctx->pc = 0x2DD930u;
    // 0x2dd930: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2dd930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dd934: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x2DD934u;
    {
        const bool branch_taken_0x2dd934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD934u;
        // 0x2dd938: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd934) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DD93Cu;
label_2dd93c:
    // 0x2dd93c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x2dd93cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2dd940: 0x104000c6  beqz        $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x2DD940u;
    {
        const bool branch_taken_0x2dd940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd940) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DD948u;
    // 0x2dd948: 0x93838260  lbu         $v1, -0x7DA0($gp)
    ctx->pc = 0x2dd948u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935136)));
    // 0x2dd94c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2dd94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dd950: 0x93828261  lbu         $v0, -0x7D9F($gp)
    ctx->pc = 0x2dd950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935137)));
    // 0x2dd954: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x2dd954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2dd958: 0x9389825c  lbu         $t1, -0x7DA4($gp)
    ctx->pc = 0x2dd958u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935132)));
    // 0x2dd95c: 0x9388825d  lbu         $t0, -0x7DA3($gp)
    ctx->pc = 0x2dd95cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935133)));
    // 0x2dd960: 0x9387825e  lbu         $a3, -0x7DA2($gp)
    ctx->pc = 0x2dd960u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935134)));
    // 0x2dd964: 0x9386825f  lbu         $a2, -0x7DA1($gp)
    ctx->pc = 0x2dd964u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935135)));
    // 0x2dd968: 0xa3a30050  sb          $v1, 0x50($sp)
    ctx->pc = 0x2dd968u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dd96c: 0xa3a20051  sb          $v0, 0x51($sp)
    ctx->pc = 0x2dd96cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dd970: 0x93838262  lbu         $v1, -0x7D9E($gp)
    ctx->pc = 0x2dd970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935138)));
    // 0x2dd974: 0x93828263  lbu         $v0, -0x7D9D($gp)
    ctx->pc = 0x2dd974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935139)));
    // 0x2dd978: 0xa3a90054  sb          $t1, 0x54($sp)
    ctx->pc = 0x2dd978u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 9));
    // 0x2dd97c: 0xa3a80055  sb          $t0, 0x55($sp)
    ctx->pc = 0x2dd97cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 8));
    // 0x2dd980: 0xa3a70056  sb          $a3, 0x56($sp)
    ctx->pc = 0x2dd980u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 86), (uint8_t)GPR_U32(ctx, 7));
    // 0x2dd984: 0xa3a60057  sb          $a2, 0x57($sp)
    ctx->pc = 0x2dd984u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 87), (uint8_t)GPR_U32(ctx, 6));
    // 0x2dd988: 0xa3a30052  sb          $v1, 0x52($sp)
    ctx->pc = 0x2dd988u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dd98c: 0xc081858  jal         func_206160
    ctx->pc = 0x2DD98Cu;
    SET_GPR_U32(ctx, 31, 0x2DD994u);
    ctx->pc = 0x2DD990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD98Cu;
    // 0x2dd990: 0xa3a20053  sb          $v0, 0x53($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 83), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2DD98Cu, 0x2DD994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD994u;
label_2dd994:
    // 0x2dd994: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2dd994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dd998: 0xc081858  jal         func_206160
    ctx->pc = 0x2DD998u;
    SET_GPR_U32(ctx, 31, 0x2DD9A0u);
    ctx->pc = 0x2DD99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD998u;
    // 0x2dd99c: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2DD998u, 0x2DD9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD9A0u;
label_2dd9a0:
    // 0x2dd9a0: 0x82230008  lb          $v1, 0x8($s1)
    ctx->pc = 0x2dd9a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dd9a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2dd9a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd9a8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2dd9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2dd9ac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2dd9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dd9b0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2dd9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dd9b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dd9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2dd9b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dd9bc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2dd9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2dd9c0: 0x245200b4  addiu       $s2, $v0, 0xB4
    ctx->pc = 0x2dd9c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
label_2dd9c4:
    // 0x2dd9c4: 0x82220009  lb          $v0, 0x9($s1)
    ctx->pc = 0x2dd9c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x2dd9c8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DD9C8u;
    {
        const bool branch_taken_0x2dd9c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dd9c8) {
            ctx->pc = 0x2DD9F0u;
            goto label_2dd9f0;
        }
    }
    ctx->pc = 0x2DD9D0u;
    // 0x2dd9d0: 0x26440168  addiu       $a0, $s2, 0x168
    ctx->pc = 0x2dd9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 360));
    // 0x2dd9d4: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DD9D4u;
    SET_GPR_U32(ctx, 31, 0x2DD9DCu);
    ctx->pc = 0x2DD9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD9D4u;
    // 0x2dd9d8: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DD9D4u, 0x2DD9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD9DCu;
label_2dd9dc:
    // 0x2dd9dc: 0x2644018c  addiu       $a0, $s2, 0x18C
    ctx->pc = 0x2dd9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 396));
    // 0x2dd9e0: 0xc0b2f08  jal         func_2CBC20
    ctx->pc = 0x2DD9E0u;
    SET_GPR_U32(ctx, 31, 0x2DD9E8u);
    ctx->pc = 0x2DD9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD9E0u;
    // 0x2dd9e4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC20u, 0x2DD9E0u, 0x2DD9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD9E8u;
label_2dd9e8:
    // 0x2dd9e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DD9E8u;
    {
        const bool branch_taken_0x2dd9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd9e8) {
            ctx->pc = 0x2DDA08u;
            goto label_2dda08;
        }
    }
    ctx->pc = 0x2DD9F0u;
label_2dd9f0:
    // 0x2dd9f0: 0x26440168  addiu       $a0, $s2, 0x168
    ctx->pc = 0x2dd9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 360));
    // 0x2dd9f4: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DD9F4u;
    SET_GPR_U32(ctx, 31, 0x2DD9FCu);
    ctx->pc = 0x2DD9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD9F4u;
    // 0x2dd9f8: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DD9F4u, 0x2DD9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD9FCu;
label_2dd9fc:
    // 0x2dd9fc: 0x2644018c  addiu       $a0, $s2, 0x18C
    ctx->pc = 0x2dd9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 396));
    // 0x2dda00: 0xc0b2f08  jal         func_2CBC20
    ctx->pc = 0x2DDA00u;
    SET_GPR_U32(ctx, 31, 0x2DDA08u);
    ctx->pc = 0x2DDA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDA00u;
    // 0x2dda04: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC20u, 0x2DDA00u, 0x2DDA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDA08u;
label_2dda08:
    // 0x2dda08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dda08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2dda0c: 0x2a02000a  slti        $v0, $s0, 0xA
    ctx->pc = 0x2dda0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2dda10: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2DDA10u;
    {
        const bool branch_taken_0x2dda10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDA10u;
        // 0x2dda14: 0x2652004c  addiu       $s2, $s2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dda10) {
            ctx->pc = 0x2DD9C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd9c4;
        }
    }
    ctx->pc = 0x2DDA18u;
    // 0x2dda18: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x2DDA18u;
    {
        const bool branch_taken_0x2dda18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDA18u;
        // 0x2dda1c: 0xa2200002  sb          $zero, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dda18) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DDA20u;
label_2dda20:
    // 0x2dda20: 0xc0b72ec  jal         func_2DCBB0
    ctx->pc = 0x2DDA20u;
    SET_GPR_U32(ctx, 31, 0x2DDA28u);
    ctx->pc = 0x2DDA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDA20u;
    // 0x2dda24: 0x82250008  lb          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DCBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DCBB0u, 0x2DDA20u, 0x2DDA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDA28u;
label_2dda28:
    // 0x2dda28: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x2dda28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x2dda2c: 0xc0b6950  jal         func_2DA540
    ctx->pc = 0x2DDA2Cu;
    SET_GPR_U32(ctx, 31, 0x2DDA34u);
    ctx->pc = 0x2DDA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDA2Cu;
    // 0x2dda30: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA540u, 0x2DDA2Cu, 0x2DDA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDA34u;
label_2dda34:
    // 0x2dda34: 0xc0b66e8  jal         func_2D9BA0
    ctx->pc = 0x2DDA34u;
    SET_GPR_U32(ctx, 31, 0x2DDA3Cu);
    ctx->pc = 0x2DDA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDA34u;
    // 0x2dda38: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9BA0u, 0x2DDA34u, 0x2DDA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDA3Cu;
label_2dda3c:
    // 0x2dda3c: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x2DDA3Cu;
    {
        const bool branch_taken_0x2dda3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dda3c) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DDA44u;
    // 0x2dda44: 0x92250006  lbu         $a1, 0x6($s1)
    ctx->pc = 0x2dda44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x2dda48: 0xc0b6950  jal         func_2DA540
    ctx->pc = 0x2DDA48u;
    SET_GPR_U32(ctx, 31, 0x2DDA50u);
    ctx->pc = 0x2DDA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDA48u;
    // 0x2dda4c: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA540u, 0x2DDA48u, 0x2DDA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDA50u;
label_2dda50:
    // 0x2dda50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2dda50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dda54: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x2DDA54u;
    {
        const bool branch_taken_0x2dda54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDA54u;
        // 0x2dda58: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dda54) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DDA5Cu;
label_2dda5c:
    // 0x2dda5c: 0xc0b66d4  jal         func_2D9B50
    ctx->pc = 0x2DDA5Cu;
    SET_GPR_U32(ctx, 31, 0x2DDA64u);
    ctx->pc = 0x2DDA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDA5Cu;
    // 0x2dda60: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9B50u, 0x2DDA5Cu, 0x2DDA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDA64u;
label_2dda64:
    // 0x2dda64: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x2DDA64u;
    {
        const bool branch_taken_0x2dda64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dda64) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DDA6Cu;
    // 0x2dda6c: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x2dda6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dda70: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2dda70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dda74: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DDA74u;
    {
        const bool branch_taken_0x2dda74 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DDA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDA74u;
        // 0x2dda78: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dda74) {
            ctx->pc = 0x2DDA88u;
            goto label_2dda88;
        }
    }
    ctx->pc = 0x2DDA7Cu;
    // 0x2dda7c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DDA7Cu;
    {
        const bool branch_taken_0x2dda7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dda7c) {
            ctx->pc = 0x2DDA88u;
            goto label_2dda88;
        }
    }
    ctx->pc = 0x2DDA84u;
    // 0x2dda84: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dda84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dda88:
    // 0x2dda88: 0xa2220008  sb          $v0, 0x8($s1)
    ctx->pc = 0x2dda88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dda8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dda8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dda90: 0x82230008  lb          $v1, 0x8($s1)
    ctx->pc = 0x2dda90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2dda94: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x2dda94u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2dda98: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2dda98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2dda9c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2dda9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ddaa0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2ddaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2ddaa4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2ddaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ddaa8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ddaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ddaac: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2ddaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2ddab0: 0xc0b749c  jal         func_2DD270
    ctx->pc = 0x2DDAB0u;
    SET_GPR_U32(ctx, 31, 0x2DDAB8u);
    ctx->pc = 0x2DDAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDAB0u;
    // 0x2ddab4: 0x244400b4  addiu       $a0, $v0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD270u, 0x2DDAB0u, 0x2DDAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDAB8u;
label_2ddab8:
    // 0x2ddab8: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x2ddab8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2ddabc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ddabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ddac0: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DDAC0u;
    {
        const bool branch_taken_0x2ddac0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DDAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDAC0u;
        // 0x2ddac4: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddac0) {
            ctx->pc = 0x2DDAD4u;
            goto label_2ddad4;
        }
    }
    ctx->pc = 0x2DDAC8u;
    // 0x2ddac8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DDAC8u;
    {
        const bool branch_taken_0x2ddac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ddac8) {
            ctx->pc = 0x2DDAD4u;
            goto label_2ddad4;
        }
    }
    ctx->pc = 0x2DDAD0u;
    // 0x2ddad0: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2ddad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2ddad4:
    // 0x2ddad4: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2ddad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2ddad8: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x2ddad8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2ddadc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ddadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ddae0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ddae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ddae4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2ddae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2ddae8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2ddae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ddaec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ddaecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ddaf0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2ddaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2ddaf4: 0xc0b749c  jal         func_2DD270
    ctx->pc = 0x2DDAF4u;
    SET_GPR_U32(ctx, 31, 0x2DDAFCu);
    ctx->pc = 0x2DDAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDAF4u;
    // 0x2ddaf8: 0x244400b4  addiu       $a0, $v0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD270u, 0x2DDAF4u, 0x2DDAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDAFCu;
label_2ddafc:
    // 0x2ddafc: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x2ddafcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2ddb00: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x2DDB00u;
    {
        const bool branch_taken_0x2ddb00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ddb00) {
            ctx->pc = 0x2DDD38u;
            goto label_2ddd38;
        }
    }
    ctx->pc = 0x2DDB08u;
label_2ddb08:
    // 0x2ddb08: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2ddb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ddb0c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2DDB0Cu;
    {
        const bool branch_taken_0x2ddb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB0Cu;
        // 0x2ddb10: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddb0c) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DDB14u;
label_2ddb14:
    // 0x2ddb14: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2ddb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2ddb18: 0x8223000d  lb          $v1, 0xD($s1)
    ctx->pc = 0x2ddb18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x2ddb1c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2ddb1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2ddb20: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2ddb20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ddb24: 0x3c02c37f  lui         $v0, 0xC37F
    ctx->pc = 0x2ddb24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50047 << 16));
    // 0x2ddb28: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ddb28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ddb2c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x2ddb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x2ddb30: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ddb30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ddb34: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x2ddb34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2ddb38: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2ddb38u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2ddb3c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2ddb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2ddb40: 0x46802860  cvt.s.w     $f1, $f5
    ctx->pc = 0x2ddb40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2ddb44: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x2ddb44u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x2ddb48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ddb48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ddb4c: 0x0  nop
    ctx->pc = 0x2ddb4cu;
    // NOP
    // 0x2ddb50: 0x4603085c  madd.s      $f1, $f1, $f3
    ctx->pc = 0x2ddb50u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[3]));
    // 0x2ddb54: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2ddb54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ddb58: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2DDB58u;
    {
        const bool branch_taken_0x2ddb58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ddb58) {
            ctx->pc = 0x2DDB70u;
            goto label_2ddb70;
        }
    }
    ctx->pc = 0x2DDB60u;
    // 0x2ddb60: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2ddb60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2ddb64: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2ddb64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2ddb68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DDB68u;
    {
        const bool branch_taken_0x2ddb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB68u;
        // 0x2ddb6c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddb68) {
            ctx->pc = 0x2DDB8Cu;
            goto label_2ddb8c;
        }
    }
    ctx->pc = 0x2DDB70u;
label_2ddb70:
    // 0x2ddb70: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ddb70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ddb74: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ddb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ddb78: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2ddb78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2ddb7c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2ddb7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2ddb80: 0x0  nop
    ctx->pc = 0x2ddb80u;
    // NOP
    // 0x2ddb84: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2ddb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2ddb88: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2ddb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2ddb8c:
    // 0x2ddb8c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2ddb8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2ddb90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ddb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ddb94: 0x8e2309fc  lw          $v1, 0x9FC($s1)
    ctx->pc = 0x2ddb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2556)));
    // 0x2ddb98: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DDB98u;
    {
        const bool branch_taken_0x2ddb98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ddb98) {
            ctx->pc = 0x2DDBA8u;
            goto label_2ddba8;
        }
    }
    ctx->pc = 0x2DDBA0u;
    // 0x2ddba0: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x2DDBA0u;
    SET_GPR_U32(ctx, 31, 0x2DDBA8u);
    ctx->pc = 0x2DDBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDBA0u;
    // 0x2ddba4: 0x8e240a04  lw          $a0, 0xA04($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2564)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x2DDBA0u, 0x2DDBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDBA8u;
label_2ddba8:
    // 0x2ddba8: 0xc0b6694  jal         func_2D9A50
    ctx->pc = 0x2DDBA8u;
    SET_GPR_U32(ctx, 31, 0x2DDBB0u);
    ctx->pc = 0x2DDBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDBA8u;
    // 0x2ddbac: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9A50u, 0x2DDBA8u, 0x2DDBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDBB0u;
label_2ddbb0:
    // 0x2ddbb0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2DDBB0u;
    {
        const bool branch_taken_0x2ddbb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ddbb0) {
            ctx->pc = 0x2DDC5Cu;
            goto label_2ddc5c;
        }
    }
    ctx->pc = 0x2DDBB8u;
    // 0x2ddbb8: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x2ddbb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2ddbbc: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2ddbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ddbc0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DDBC0u;
    {
        const bool branch_taken_0x2ddbc0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DDBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBC0u;
        // 0x2ddbc4: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddbc0) {
            ctx->pc = 0x2DDBD4u;
            goto label_2ddbd4;
        }
    }
    ctx->pc = 0x2DDBC8u;
    // 0x2ddbc8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DDBC8u;
    {
        const bool branch_taken_0x2ddbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ddbc8) {
            ctx->pc = 0x2DDBD4u;
            goto label_2ddbd4;
        }
    }
    ctx->pc = 0x2DDBD0u;
    // 0x2ddbd0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ddbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ddbd4:
    // 0x2ddbd4: 0xa2220008  sb          $v0, 0x8($s1)
    ctx->pc = 0x2ddbd4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ddbd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ddbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ddbdc: 0x82230008  lb          $v1, 0x8($s1)
    ctx->pc = 0x2ddbdcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2ddbe0: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x2ddbe0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2ddbe4: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2ddbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2ddbe8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ddbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ddbec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2ddbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2ddbf0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2ddbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ddbf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ddbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ddbf8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2ddbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2ddbfc: 0xc0b749c  jal         func_2DD270
    ctx->pc = 0x2DDBFCu;
    SET_GPR_U32(ctx, 31, 0x2DDC04u);
    ctx->pc = 0x2DDC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDBFCu;
    // 0x2ddc00: 0x244400b4  addiu       $a0, $v0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD270u, 0x2DDBFCu, 0x2DDC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDC04u;
label_2ddc04:
    // 0x2ddc04: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x2ddc04u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2ddc08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ddc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ddc0c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DDC0Cu;
    {
        const bool branch_taken_0x2ddc0c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC0Cu;
        // 0x2ddc10: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddc0c) {
            ctx->pc = 0x2DDC20u;
            goto label_2ddc20;
        }
    }
    ctx->pc = 0x2DDC14u;
    // 0x2ddc14: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DDC14u;
    {
        const bool branch_taken_0x2ddc14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ddc14) {
            ctx->pc = 0x2DDC20u;
            goto label_2ddc20;
        }
    }
    ctx->pc = 0x2DDC1Cu;
    // 0x2ddc1c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2ddc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2ddc20:
    // 0x2ddc20: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2ddc20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2ddc24: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x2ddc24u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2ddc28: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ddc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ddc2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ddc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ddc30: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2ddc30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2ddc34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2ddc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ddc38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ddc38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ddc3c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2ddc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2ddc40: 0xc0b749c  jal         func_2DD270
    ctx->pc = 0x2DDC40u;
    SET_GPR_U32(ctx, 31, 0x2DDC48u);
    ctx->pc = 0x2DDC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDC40u;
    // 0x2ddc44: 0x244400b4  addiu       $a0, $v0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD270u, 0x2DDC40u, 0x2DDC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDC48u;
label_2ddc48:
    // 0x2ddc48: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x2ddc48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2ddc4c: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2DDC4Cu;
    {
        const bool branch_taken_0x2ddc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ddc4c) {
            ctx->pc = 0x2DDD48u;
            goto label_2ddd48;
        }
    }
    ctx->pc = 0x2DDC54u;
label_2ddc54:
    // 0x2ddc54: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2ddc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ddc58: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x2ddc58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_2ddc5c:
    // 0x2ddc5c: 0x82240008  lb          $a0, 0x8($s1)
    ctx->pc = 0x2ddc5cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2ddc60: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2ddc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2ddc64: 0x82230009  lb          $v1, 0x9($s1)
    ctx->pc = 0x2ddc64u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x2ddc68: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x2ddc68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2ddc6c: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x2ddc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ddc70: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2ddc70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2ddc74: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x2ddc74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2ddc78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ddc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ddc7c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x2ddc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2ddc80: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2ddc80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2ddc84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ddc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ddc88: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ddc88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ddc8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ddc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ddc90: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2ddc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2ddc94: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2ddc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ddc98: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2DDC98u;
    SET_GPR_U32(ctx, 31, 0x2DDCA0u);
    ctx->pc = 0x2DDC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDC98u;
    // 0x2ddc9c: 0x24440240  addiu       $a0, $v0, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2DDC98u, 0x2DDCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDCA0u;
label_2ddca0:
    // 0x2ddca0: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2DDCA0u;
    {
        const bool branch_taken_0x2ddca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ddca0) {
            ctx->pc = 0x2DDD58u;
            goto label_2ddd58;
        }
    }
    ctx->pc = 0x2DDCA8u;
label_2ddca8:
    // 0x2ddca8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2DDCA8u;
    {
        const bool branch_taken_0x2ddca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDCA8u;
        // 0x2ddcac: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddca8) {
            ctx->pc = 0x2DDDD4u;
            goto label_2dddd4;
        }
    }
    ctx->pc = 0x2DDCB0u;
label_2ddcb0:
    // 0x2ddcb0: 0xc06c350  jal         func_1B0D40
    ctx->pc = 0x2DDCB0u;
    SET_GPR_U32(ctx, 31, 0x2DDCB8u);
    ctx->pc = 0x1B0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D40u, 0x2DDCB0u, 0x2DDCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDCB8u;
label_2ddcb8:
    // 0x2ddcb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ddcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ddcbc: 0x1000fe56  b           . + 4 + (-0x1AA << 2)
    ctx->pc = 0x2DDCBCu;
    {
        const bool branch_taken_0x2ddcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDCBCu;
        // 0x2ddcc0: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddcbc) {
            ctx->pc = 0x2DD618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd618;
        }
    }
    ctx->pc = 0x2DDCC4u;
label_2ddcc4:
    // 0x2ddcc4: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x2ddcc4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2ddcc8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ddcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ddccc: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DDCCCu;
    {
        const bool branch_taken_0x2ddccc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DDCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDCCCu;
        // 0x2ddcd0: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddccc) {
            ctx->pc = 0x2DDCE0u;
            goto label_2ddce0;
        }
    }
    ctx->pc = 0x2DDCD4u;
    // 0x2ddcd4: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DDCD4u;
    {
        const bool branch_taken_0x2ddcd4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ddcd4) {
            ctx->pc = 0x2DDCE0u;
            goto label_2ddce0;
        }
    }
    ctx->pc = 0x2DDCDCu;
    // 0x2ddcdc: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x2ddcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
label_2ddce0:
    // 0x2ddce0: 0xc0b72ec  jal         func_2DCBB0
    ctx->pc = 0x2DDCE0u;
    SET_GPR_U32(ctx, 31, 0x2DDCE8u);
    ctx->pc = 0x2DDCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDCE0u;
    // 0x2ddce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DCBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DCBB0u, 0x2DDCE0u, 0x2DDCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDCE8u;
label_2ddce8:
    // 0x2ddce8: 0xc0b668c  jal         func_2D9A30
    ctx->pc = 0x2DDCE8u;
    SET_GPR_U32(ctx, 31, 0x2DDCF0u);
    ctx->pc = 0x2DDCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDCE8u;
    // 0x2ddcec: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9A30u, 0x2DDCE8u, 0x2DDCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDCF0u;
label_2ddcf0:
    // 0x2ddcf0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2DDCF0u;
    {
        const bool branch_taken_0x2ddcf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ddcf0) {
            ctx->pc = 0x2DDD0Cu;
            goto label_2ddd0c;
        }
    }
    ctx->pc = 0x2DDCF8u;
    // 0x2ddcf8: 0x8e240a00  lw          $a0, 0xA00($s1)
    ctx->pc = 0x2ddcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2560)));
    // 0x2ddcfc: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DDCFCu;
    SET_GPR_U32(ctx, 31, 0x2DDD04u);
    ctx->pc = 0x2DDD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDCFCu;
    // 0x2ddd00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DDCFCu, 0x2DDD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDD04u;
label_2ddd04:
    // 0x2ddd04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DDD04u;
    {
        const bool branch_taken_0x2ddd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD04u;
        // 0x2ddd08: 0xa2200001  sb          $zero, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddd04) {
            ctx->pc = 0x2DDD1Cu;
            goto label_2ddd1c;
        }
    }
    ctx->pc = 0x2DDD0Cu;
label_2ddd0c:
    // 0x2ddd0c: 0x8e240a00  lw          $a0, 0xA00($s1)
    ctx->pc = 0x2ddd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2560)));
    // 0x2ddd10: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DDD10u;
    SET_GPR_U32(ctx, 31, 0x2DDD18u);
    ctx->pc = 0x2DDD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDD10u;
    // 0x2ddd14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DDD10u, 0x2DDD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDD18u;
label_2ddd18:
    // 0x2ddd18: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x2ddd18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
label_2ddd1c:
    // 0x2ddd1c: 0x1000fe79  b           . + 4 + (-0x187 << 2)
    ctx->pc = 0x2DDD1Cu;
    {
        const bool branch_taken_0x2ddd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD1Cu;
        // 0x2ddd20: 0x8223000d  lb          $v1, 0xD($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddd1c) {
            ctx->pc = 0x2DD704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd704;
        }
    }
    ctx->pc = 0x2DDD24u;
label_2ddd24:
    // 0x2ddd24: 0xc06c350  jal         func_1B0D40
    ctx->pc = 0x2DDD24u;
    SET_GPR_U32(ctx, 31, 0x2DDD2Cu);
    ctx->pc = 0x1B0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D40u, 0x2DDD24u, 0x2DDD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDD2Cu;
label_2ddd2c:
    // 0x2ddd2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ddd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ddd30: 0x1000feca  b           . + 4 + (-0x136 << 2)
    ctx->pc = 0x2DDD30u;
    {
        const bool branch_taken_0x2ddd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD30u;
        // 0x2ddd34: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddd30) {
            ctx->pc = 0x2DD85Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd85c;
        }
    }
    ctx->pc = 0x2DDD38u;
label_2ddd38:
    // 0x2ddd38: 0xc06c34c  jal         func_1B0D30
    ctx->pc = 0x2DDD38u;
    SET_GPR_U32(ctx, 31, 0x2DDD40u);
    ctx->pc = 0x1B0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D30u, 0x2DDD38u, 0x2DDD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDD40u;
label_2ddd40:
    // 0x2ddd40: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x2DDD40u;
    {
        const bool branch_taken_0x2ddd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD40u;
        // 0x2ddd44: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddd40) {
            ctx->pc = 0x2DDB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ddb08;
        }
    }
    ctx->pc = 0x2DDD48u;
label_2ddd48:
    // 0x2ddd48: 0xc06c34c  jal         func_1B0D30
    ctx->pc = 0x2DDD48u;
    SET_GPR_U32(ctx, 31, 0x2DDD50u);
    ctx->pc = 0x1B0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D30u, 0x2DDD48u, 0x2DDD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDD50u;
label_2ddd50:
    // 0x2ddd50: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x2DDD50u;
    {
        const bool branch_taken_0x2ddd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD50u;
        // 0x2ddd54: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddd50) {
            ctx->pc = 0x2DDC54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ddc54;
        }
    }
    ctx->pc = 0x2DDD58u;
label_2ddd58:
    // 0x2ddd58: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x2ddd58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x2ddd5c: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x2ddd5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x2ddd60: 0xc7a50040  lwc1        $f5, 0x40($sp)
    ctx->pc = 0x2ddd60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2ddd64: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2ddd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2ddd68: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x2ddd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ddd6c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ddd6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ddd70: 0xc7a40044  lwc1        $f4, 0x44($sp)
    ctx->pc = 0x2ddd70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ddd74: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2ddd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2ddd78: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x2ddd78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ddd7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ddd7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ddd80: 0x46062940  add.s       $f5, $f5, $f6
    ctx->pc = 0x2ddd80u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[6]);
    // 0x2ddd84: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x2ddd84u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x2ddd88: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2ddd88u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2ddd8c: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x2ddd8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x2ddd90: 0xe7a50040  swc1        $f5, 0x40($sp)
    ctx->pc = 0x2ddd90u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x2ddd94: 0xe7a30044  swc1        $f3, 0x44($sp)
    ctx->pc = 0x2ddd94u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x2ddd98: 0xe7a10048  swc1        $f1, 0x48($sp)
    ctx->pc = 0x2ddd98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x2ddd9c: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x2ddd9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x2ddda0: 0x82230008  lb          $v1, 0x8($s1)
    ctx->pc = 0x2ddda0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2ddda4: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2ddda4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2ddda8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ddda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dddac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2dddacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dddb0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2dddb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dddb8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2dddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2dddbc: 0x8c440548  lw          $a0, 0x548($v0)
    ctx->pc = 0x2dddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1352)));
    // 0x2dddc0: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x2DDDC0u;
    SET_GPR_U32(ctx, 31, 0x2DDDC8u);
    ctx->pc = 0x2DDDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDDC0u;
    // 0x2dddc4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x2DDDC0u, 0x2DDDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDDC8u;
label_2dddc8:
    // 0x2dddc8: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x2DDDC8u;
    {
        const bool branch_taken_0x2dddc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dddc8) {
            ctx->pc = 0x2DDCA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ddca8;
        }
    }
    ctx->pc = 0x2DDDD0u;
label_2dddd0:
    // 0x2dddd0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2dddd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2dddd4:
    // 0x2dddd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dddd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dddd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2dddd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ddddc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ddddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ddde0: 0x3e00008  jr          $ra
    ctx->pc = 0x2DDDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDDE0u;
        // 0x2ddde4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DDDE8u;
    // 0x2ddde8: 0x0  nop
    ctx->pc = 0x2ddde8u;
    // NOP
    // 0x2dddec: 0x0  nop
    ctx->pc = 0x2dddecu;
    // NOP
    // 0x2dddf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2dddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2dddf4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2DDDF4u;
    {
        const bool branch_taken_0x2dddf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDDF4u;
        // 0x2dddf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dddf4) {
            ctx->pc = 0x2DDE14u;
            goto label_2dde14;
        }
    }
    ctx->pc = 0x2DDDFCu;
    // 0x2dddfc: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2DDDFCu;
    {
        const bool branch_taken_0x2dddfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dddfc) {
            ctx->pc = 0x2DDE14u;
            goto label_2dde14;
        }
    }
    ctx->pc = 0x2DDE04u;
    // 0x2dde04: 0xc0b6678  jal         func_2D99E0
    ctx->pc = 0x2DDE04u;
    SET_GPR_U32(ctx, 31, 0x2DDE0Cu);
    ctx->pc = 0x2DDE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDE04u;
    // 0x2dde08: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99E0u, 0x2DDE04u, 0x2DDE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDE0Cu;
label_2dde0c:
    // 0x2dde0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DDE0Cu;
    {
        const bool branch_taken_0x2dde0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE0Cu;
        // 0x2dde10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dde0c) {
            ctx->pc = 0x2DDE1Cu;
            goto label_2dde1c;
        }
    }
    ctx->pc = 0x2DDE14u;
label_2dde14:
    // 0x2dde14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2dde14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dde18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dde18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2dde1c:
    // 0x2dde1c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DDE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DDE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE1Cu;
        // 0x2dde20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DDE24u;
    // 0x2dde24: 0x0  nop
    ctx->pc = 0x2dde24u;
    // NOP
    // 0x2dde28: 0x0  nop
    ctx->pc = 0x2dde28u;
    // NOP
    // 0x2dde2c: 0x0  nop
    ctx->pc = 0x2dde2cu;
    // NOP
    ctx->pc = 0x2dde30u;
}

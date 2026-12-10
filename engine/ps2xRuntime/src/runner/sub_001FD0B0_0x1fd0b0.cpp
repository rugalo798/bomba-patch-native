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

// Function: sub_001FD0B0
// Address: 0x1fd0b0 - 0x1fd640
void sub_001FD0B0_0x1fd0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD0B0_0x1fd0b0");
#endif

    switch (ctx->pc) {
        case 0x1fd0e0u: goto label_1fd0e0;
        case 0x1fd0e8u: goto label_1fd0e8;
        case 0x1fd0f0u: goto label_1fd0f0;
        case 0x1fd0f8u: goto label_1fd0f8;
        case 0x1fd100u: goto label_1fd100;
        case 0x1fd118u: goto label_1fd118;
        case 0x1fd120u: goto label_1fd120;
        case 0x1fd128u: goto label_1fd128;
        case 0x1fd130u: goto label_1fd130;
        case 0x1fd148u: goto label_1fd148;
        case 0x1fd150u: goto label_1fd150;
        case 0x1fd158u: goto label_1fd158;
        case 0x1fd160u: goto label_1fd160;
        case 0x1fd178u: goto label_1fd178;
        case 0x1fd1a0u: goto label_1fd1a0;
        case 0x1fd1a8u: goto label_1fd1a8;
        case 0x1fd1b0u: goto label_1fd1b0;
        case 0x1fd1b8u: goto label_1fd1b8;
        case 0x1fd1c0u: goto label_1fd1c0;
        case 0x1fd1c8u: goto label_1fd1c8;
        case 0x1fd1e0u: goto label_1fd1e0;
        case 0x1fd1e8u: goto label_1fd1e8;
        case 0x1fd1f0u: goto label_1fd1f0;
        case 0x1fd1f8u: goto label_1fd1f8;
        case 0x1fd200u: goto label_1fd200;
        case 0x1fd218u: goto label_1fd218;
        case 0x1fd220u: goto label_1fd220;
        case 0x1fd228u: goto label_1fd228;
        case 0x1fd230u: goto label_1fd230;
        case 0x1fd238u: goto label_1fd238;
        case 0x1fd250u: goto label_1fd250;
        case 0x1fd264u: goto label_1fd264;
        case 0x1fd26cu: goto label_1fd26c;
        case 0x1fd274u: goto label_1fd274;
        case 0x1fd27cu: goto label_1fd27c;
        case 0x1fd284u: goto label_1fd284;
        case 0x1fd29cu: goto label_1fd29c;
        case 0x1fd2a4u: goto label_1fd2a4;
        case 0x1fd2acu: goto label_1fd2ac;
        case 0x1fd2b4u: goto label_1fd2b4;
        case 0x1fd2bcu: goto label_1fd2bc;
        case 0x1fd2d8u: goto label_1fd2d8;
        case 0x1fd2e0u: goto label_1fd2e0;
        case 0x1fd2e8u: goto label_1fd2e8;
        case 0x1fd2f0u: goto label_1fd2f0;
        case 0x1fd308u: goto label_1fd308;
        case 0x1fd310u: goto label_1fd310;
        case 0x1fd318u: goto label_1fd318;
        case 0x1fd320u: goto label_1fd320;
        case 0x1fd338u: goto label_1fd338;
        case 0x1fd340u: goto label_1fd340;
        case 0x1fd348u: goto label_1fd348;
        case 0x1fd350u: goto label_1fd350;
        case 0x1fd358u: goto label_1fd358;
        case 0x1fd370u: goto label_1fd370;
        case 0x1fd378u: goto label_1fd378;
        case 0x1fd380u: goto label_1fd380;
        case 0x1fd388u: goto label_1fd388;
        case 0x1fd390u: goto label_1fd390;
        case 0x1fd3a8u: goto label_1fd3a8;
        case 0x1fd3b0u: goto label_1fd3b0;
        case 0x1fd3b8u: goto label_1fd3b8;
        case 0x1fd3c0u: goto label_1fd3c0;
        case 0x1fd3d8u: goto label_1fd3d8;
        case 0x1fd3e0u: goto label_1fd3e0;
        case 0x1fd3e8u: goto label_1fd3e8;
        case 0x1fd3f0u: goto label_1fd3f0;
        case 0x1fd408u: goto label_1fd408;
        case 0x1fd410u: goto label_1fd410;
        case 0x1fd418u: goto label_1fd418;
        case 0x1fd420u: goto label_1fd420;
        case 0x1fd438u: goto label_1fd438;
        case 0x1fd440u: goto label_1fd440;
        case 0x1fd448u: goto label_1fd448;
        case 0x1fd450u: goto label_1fd450;
        case 0x1fd458u: goto label_1fd458;
        case 0x1fd470u: goto label_1fd470;
        case 0x1fd478u: goto label_1fd478;
        case 0x1fd480u: goto label_1fd480;
        case 0x1fd488u: goto label_1fd488;
        case 0x1fd490u: goto label_1fd490;
        case 0x1fd4a8u: goto label_1fd4a8;
        case 0x1fd4b0u: goto label_1fd4b0;
        case 0x1fd4b8u: goto label_1fd4b8;
        case 0x1fd4c0u: goto label_1fd4c0;
        case 0x1fd4d8u: goto label_1fd4d8;
        case 0x1fd4e0u: goto label_1fd4e0;
        case 0x1fd4e8u: goto label_1fd4e8;
        case 0x1fd4f0u: goto label_1fd4f0;
        case 0x1fd508u: goto label_1fd508;
        case 0x1fd510u: goto label_1fd510;
        case 0x1fd518u: goto label_1fd518;
        case 0x1fd520u: goto label_1fd520;
        case 0x1fd528u: goto label_1fd528;
        case 0x1fd530u: goto label_1fd530;
        case 0x1fd538u: goto label_1fd538;
        case 0x1fd540u: goto label_1fd540;
        case 0x1fd548u: goto label_1fd548;
        case 0x1fd550u: goto label_1fd550;
        case 0x1fd568u: goto label_1fd568;
        case 0x1fd570u: goto label_1fd570;
        case 0x1fd578u: goto label_1fd578;
        case 0x1fd580u: goto label_1fd580;
        case 0x1fd598u: goto label_1fd598;
        case 0x1fd5a0u: goto label_1fd5a0;
        case 0x1fd5a8u: goto label_1fd5a8;
        case 0x1fd5b0u: goto label_1fd5b0;
        case 0x1fd5c8u: goto label_1fd5c8;
        case 0x1fd5d0u: goto label_1fd5d0;
        case 0x1fd5d8u: goto label_1fd5d8;
        case 0x1fd5e0u: goto label_1fd5e0;
        case 0x1fd5f8u: goto label_1fd5f8;
        case 0x1fd600u: goto label_1fd600;
        case 0x1fd608u: goto label_1fd608;
        case 0x1fd610u: goto label_1fd610;
        case 0x1fd628u: goto label_1fd628;
        default: break;
    }

    ctx->pc = 0x1fd0b0u;

    // 0x1fd0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fd0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fd0b4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1fd0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1fd0b8: 0x2c610022  sltiu       $at, $v1, 0x22
    ctx->pc = 0x1fd0b8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x1fd0bc: 0x1020015a  beqz        $at, . + 4 + (0x15A << 2)
    ctx->pc = 0x1FD0BCu;
    {
        const bool branch_taken_0x1fd0bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0BCu;
        // 0x1fd0c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd0bc) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD0C4u;
    // 0x1fd0c4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1fd0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1fd0c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fd0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fd0cc: 0x24845e70  addiu       $a0, $a0, 0x5E70
    ctx->pc = 0x1fd0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24176));
    // 0x1fd0d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fd0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fd0d4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1fd0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fd0d8: 0x600008  jr          $v1
    ctx->pc = 0x1FD0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FD0E0u: goto label_1fd0e0;
            case 0x1FD0F0u: goto label_1fd0f0;
            case 0x1FD120u: goto label_1fd120;
            case 0x1FD150u: goto label_1fd150;
            case 0x1FD1B0u: goto label_1fd1b0;
            case 0x1FD1C0u: goto label_1fd1c0;
            case 0x1FD1F0u: goto label_1fd1f0;
            case 0x1FD228u: goto label_1fd228;
            case 0x1FD274u: goto label_1fd274;
            case 0x1FD2A4u: goto label_1fd2a4;
            case 0x1FD2BCu: goto label_1fd2bc;
            case 0x1FD2E0u: goto label_1fd2e0;
            case 0x1FD310u: goto label_1fd310;
            case 0x1FD348u: goto label_1fd348;
            case 0x1FD380u: goto label_1fd380;
            case 0x1FD3B0u: goto label_1fd3b0;
            case 0x1FD3E0u: goto label_1fd3e0;
            case 0x1FD410u: goto label_1fd410;
            case 0x1FD448u: goto label_1fd448;
            case 0x1FD480u: goto label_1fd480;
            case 0x1FD4B0u: goto label_1fd4b0;
            case 0x1FD4E0u: goto label_1fd4e0;
            case 0x1FD510u: goto label_1fd510;
            case 0x1FD528u: goto label_1fd528;
            case 0x1FD540u: goto label_1fd540;
            case 0x1FD570u: goto label_1fd570;
            case 0x1FD5A0u: goto label_1fd5a0;
            case 0x1FD5D0u: goto label_1fd5d0;
            case 0x1FD600u: goto label_1fd600;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD0D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FD0E0u;
label_1fd0e0:
    // 0x1fd0e0: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD0E0u;
    SET_GPR_U32(ctx, 31, 0x1FD0E8u);
    ctx->pc = 0x1FD0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD0E0u;
    // 0x1fd0e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD0E0u, 0x1FD0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD0E8u;
label_1fd0e8:
    // 0x1fd0e8: 0x10000150  b           . + 4 + (0x150 << 2)
    ctx->pc = 0x1FD0E8u;
    {
        const bool branch_taken_0x1fd0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0E8u;
        // 0x1fd0ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd0e8) {
            ctx->pc = 0x1FD62Cu;
            goto label_1fd62c;
        }
    }
    ctx->pc = 0x1FD0F0u;
label_1fd0f0:
    // 0x1fd0f0: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD0F0u;
    SET_GPR_U32(ctx, 31, 0x1FD0F8u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD0F0u, 0x1FD0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD0F8u;
label_1fd0f8:
    // 0x1fd0f8: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD0F8u;
    SET_GPR_U32(ctx, 31, 0x1FD100u);
    ctx->pc = 0x1FD0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD0F8u;
    // 0x1fd0fc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD0F8u, 0x1FD100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD100u;
label_1fd100:
    // 0x1fd100: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd104: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd108: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd108u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd10c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd10cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd110: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD110u;
    SET_GPR_U32(ctx, 31, 0x1FD118u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD110u, 0x1FD118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD118u;
label_1fd118:
    // 0x1fd118: 0x10000143  b           . + 4 + (0x143 << 2)
    ctx->pc = 0x1FD118u;
    {
        const bool branch_taken_0x1fd118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd118) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD120u;
label_1fd120:
    // 0x1fd120: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD120u;
    SET_GPR_U32(ctx, 31, 0x1FD128u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD120u, 0x1FD128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD128u;
label_1fd128:
    // 0x1fd128: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD128u;
    SET_GPR_U32(ctx, 31, 0x1FD130u);
    ctx->pc = 0x1FD12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD128u;
    // 0x1fd12c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD128u, 0x1FD130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD130u;
label_1fd130:
    // 0x1fd130: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd134: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd138: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd138u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd13c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd13cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd140: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD140u;
    SET_GPR_U32(ctx, 31, 0x1FD148u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD140u, 0x1FD148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD148u;
label_1fd148:
    // 0x1fd148: 0x10000137  b           . + 4 + (0x137 << 2)
    ctx->pc = 0x1FD148u;
    {
        const bool branch_taken_0x1fd148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd148) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD150u;
label_1fd150:
    // 0x1fd150: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD150u;
    SET_GPR_U32(ctx, 31, 0x1FD158u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD150u, 0x1FD158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD158u;
label_1fd158:
    // 0x1fd158: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD158u;
    SET_GPR_U32(ctx, 31, 0x1FD160u);
    ctx->pc = 0x1FD15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD158u;
    // 0x1fd15c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD158u, 0x1FD160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD160u;
label_1fd160:
    // 0x1fd160: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd164: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd168: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd168u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd16c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd16cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd170: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD170u;
    SET_GPR_U32(ctx, 31, 0x1FD178u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD170u, 0x1FD178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD178u;
label_1fd178:
    // 0x1fd178: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fd178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fd17c: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1fd17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1fd180: 0x90652132  lbu         $a1, 0x2132($v1)
    ctx->pc = 0x1fd180u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572132u));
    // 0x1fd184: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD184u;
    {
        const bool branch_taken_0x1fd184 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fd184) {
            ctx->pc = 0x1FD1A0u;
            goto label_1fd1a0;
        }
    }
    ctx->pc = 0x1FD18Cu;
    // 0x1fd18c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1fd18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1fd190: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD190u;
    {
        const bool branch_taken_0x1fd190 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fd190) {
            ctx->pc = 0x1FD1A0u;
            goto label_1fd1a0;
        }
    }
    ctx->pc = 0x1FD198u;
    // 0x1fd198: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x1FD198u;
    {
        const bool branch_taken_0x1fd198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd198) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD1A0u;
label_1fd1a0:
    // 0x1fd1a0: 0xc07ce00  jal         func_1F3800
    ctx->pc = 0x1FD1A0u;
    SET_GPR_U32(ctx, 31, 0x1FD1A8u);
    ctx->pc = 0x1F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3800u, 0x1FD1A0u, 0x1FD1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1A8u;
label_1fd1a8:
    // 0x1fd1a8: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x1FD1A8u;
    {
        const bool branch_taken_0x1fd1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd1a8) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD1B0u;
label_1fd1b0:
    // 0x1fd1b0: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD1B0u;
    SET_GPR_U32(ctx, 31, 0x1FD1B8u);
    ctx->pc = 0x1FD1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD1B0u;
    // 0x1fd1b4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD1B0u, 0x1FD1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1B8u;
label_1fd1b8:
    // 0x1fd1b8: 0x1000011b  b           . + 4 + (0x11B << 2)
    ctx->pc = 0x1FD1B8u;
    {
        const bool branch_taken_0x1fd1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd1b8) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD1C0u;
label_1fd1c0:
    // 0x1fd1c0: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD1C0u;
    SET_GPR_U32(ctx, 31, 0x1FD1C8u);
    ctx->pc = 0x1FD1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD1C0u;
    // 0x1fd1c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD1C0u, 0x1FD1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1C8u;
label_1fd1c8:
    // 0x1fd1c8: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd1cc: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd1d0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd1d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd1d4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd1d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd1d8: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD1D8u;
    SET_GPR_U32(ctx, 31, 0x1FD1E0u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD1D8u, 0x1FD1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1E0u;
label_1fd1e0:
    // 0x1fd1e0: 0xc05f77c  jal         func_17DDF0
    ctx->pc = 0x1FD1E0u;
    SET_GPR_U32(ctx, 31, 0x1FD1E8u);
    ctx->pc = 0x17DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDF0u, 0x1FD1E0u, 0x1FD1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1E8u;
label_1fd1e8:
    // 0x1fd1e8: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x1FD1E8u;
    {
        const bool branch_taken_0x1fd1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd1e8) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD1F0u;
label_1fd1f0:
    // 0x1fd1f0: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD1F0u;
    SET_GPR_U32(ctx, 31, 0x1FD1F8u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD1F0u, 0x1FD1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1F8u;
label_1fd1f8:
    // 0x1fd1f8: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD1F8u;
    SET_GPR_U32(ctx, 31, 0x1FD200u);
    ctx->pc = 0x1FD1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD1F8u;
    // 0x1fd1fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD1F8u, 0x1FD200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD200u;
label_1fd200:
    // 0x1fd200: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd204: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd208: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd208u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd20c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd20cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd210: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD210u;
    SET_GPR_U32(ctx, 31, 0x1FD218u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD210u, 0x1FD218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD218u;
label_1fd218:
    // 0x1fd218: 0xc05f77c  jal         func_17DDF0
    ctx->pc = 0x1FD218u;
    SET_GPR_U32(ctx, 31, 0x1FD220u);
    ctx->pc = 0x17DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDF0u, 0x1FD218u, 0x1FD220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD220u;
label_1fd220:
    // 0x1fd220: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x1FD220u;
    {
        const bool branch_taken_0x1fd220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd220) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD228u;
label_1fd228:
    // 0x1fd228: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD228u;
    SET_GPR_U32(ctx, 31, 0x1FD230u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD228u, 0x1FD230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD230u;
label_1fd230:
    // 0x1fd230: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD230u;
    SET_GPR_U32(ctx, 31, 0x1FD238u);
    ctx->pc = 0x1FD234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD230u;
    // 0x1fd234: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD230u, 0x1FD238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD238u;
label_1fd238:
    // 0x1fd238: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd23c: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd240: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd240u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd244: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd248: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD248u;
    SET_GPR_U32(ctx, 31, 0x1FD250u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD248u, 0x1FD250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD250u;
label_1fd250:
    // 0x1fd250: 0x3c024432  lui         $v0, 0x4432
    ctx->pc = 0x1fd250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17458 << 16));
    // 0x1fd254: 0x3442be3c  ori         $v0, $v0, 0xBE3C
    ctx->pc = 0x1fd254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48700);
    // 0x1fd258: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fd258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd25c: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FD25Cu;
    SET_GPR_U32(ctx, 31, 0x1FD264u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FD25Cu, 0x1FD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD264u;
label_1fd264:
    // 0x1fd264: 0xc05f77c  jal         func_17DDF0
    ctx->pc = 0x1FD264u;
    SET_GPR_U32(ctx, 31, 0x1FD26Cu);
    ctx->pc = 0x1FD268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD264u;
    // 0x1fd268: 0xaf809ce8  sw          $zero, -0x6318($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941928), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDF0u, 0x1FD264u, 0x1FD26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD26Cu;
label_1fd26c:
    // 0x1fd26c: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x1FD26Cu;
    {
        const bool branch_taken_0x1fd26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd26c) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD274u;
label_1fd274:
    // 0x1fd274: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD274u;
    SET_GPR_U32(ctx, 31, 0x1FD27Cu);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD274u, 0x1FD27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD27Cu;
label_1fd27c:
    // 0x1fd27c: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD27Cu;
    SET_GPR_U32(ctx, 31, 0x1FD284u);
    ctx->pc = 0x1FD280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD27Cu;
    // 0x1fd280: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD27Cu, 0x1FD284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD284u;
label_1fd284:
    // 0x1fd284: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd288: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd28c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd28cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd290: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd294: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD294u;
    SET_GPR_U32(ctx, 31, 0x1FD29Cu);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD294u, 0x1FD29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD29Cu;
label_1fd29c:
    // 0x1fd29c: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x1FD29Cu;
    {
        const bool branch_taken_0x1fd29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd29c) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD2A4u;
label_1fd2a4:
    // 0x1fd2a4: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD2A4u;
    SET_GPR_U32(ctx, 31, 0x1FD2ACu);
    ctx->pc = 0x1FD2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD2A4u;
    // 0x1fd2a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD2A4u, 0x1FD2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2ACu;
label_1fd2ac:
    // 0x1fd2ac: 0xc05f77c  jal         func_17DDF0
    ctx->pc = 0x1FD2ACu;
    SET_GPR_U32(ctx, 31, 0x1FD2B4u);
    ctx->pc = 0x17DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDF0u, 0x1FD2ACu, 0x1FD2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2B4u;
label_1fd2b4:
    // 0x1fd2b4: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x1FD2B4u;
    {
        const bool branch_taken_0x1fd2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd2b4) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD2BCu;
label_1fd2bc:
    // 0x1fd2bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fd2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fd2c0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1fd2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1fd2c4: 0x90422142  lbu         $v0, 0x2142($v0)
    ctx->pc = 0x1fd2c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572142u));
    // 0x1fd2c8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD2C8u;
    {
        const bool branch_taken_0x1fd2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fd2c8) {
            ctx->pc = 0x1FD2D8u;
            goto label_1fd2d8;
        }
    }
    ctx->pc = 0x1FD2D0u;
    // 0x1fd2d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD2D0u;
    {
        const bool branch_taken_0x1fd2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd2d0) {
            ctx->pc = 0x1FD2E0u;
            goto label_1fd2e0;
        }
    }
    ctx->pc = 0x1FD2D8u;
label_1fd2d8:
    // 0x1fd2d8: 0xc07f5a0  jal         func_1FD680
    ctx->pc = 0x1FD2D8u;
    SET_GPR_U32(ctx, 31, 0x1FD2E0u);
    ctx->pc = 0x1FD680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD680u, 0x1FD2D8u, 0x1FD2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2E0u;
label_1fd2e0:
    // 0x1fd2e0: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD2E0u;
    SET_GPR_U32(ctx, 31, 0x1FD2E8u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD2E0u, 0x1FD2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2E8u;
label_1fd2e8:
    // 0x1fd2e8: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD2E8u;
    SET_GPR_U32(ctx, 31, 0x1FD2F0u);
    ctx->pc = 0x1FD2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD2E8u;
    // 0x1fd2ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD2E8u, 0x1FD2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2F0u;
label_1fd2f0:
    // 0x1fd2f0: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd2f4: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd2f8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd2f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd2fc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd2fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd300: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD300u;
    SET_GPR_U32(ctx, 31, 0x1FD308u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD300u, 0x1FD308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD308u;
label_1fd308:
    // 0x1fd308: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x1FD308u;
    {
        const bool branch_taken_0x1fd308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd308) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD310u;
label_1fd310:
    // 0x1fd310: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD310u;
    SET_GPR_U32(ctx, 31, 0x1FD318u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD310u, 0x1FD318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD318u;
label_1fd318:
    // 0x1fd318: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD318u;
    SET_GPR_U32(ctx, 31, 0x1FD320u);
    ctx->pc = 0x1FD31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD318u;
    // 0x1fd31c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD318u, 0x1FD320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD320u;
label_1fd320:
    // 0x1fd320: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd324: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd328: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd328u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd32c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd32cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd330: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD330u;
    SET_GPR_U32(ctx, 31, 0x1FD338u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD330u, 0x1FD338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD338u;
label_1fd338:
    // 0x1fd338: 0xc0a7528  jal         func_29D4A0
    ctx->pc = 0x1FD338u;
    SET_GPR_U32(ctx, 31, 0x1FD340u);
    ctx->pc = 0x1FD33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD338u;
    // 0x1fd33c: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D4A0u, 0x1FD338u, 0x1FD340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD340u;
label_1fd340:
    // 0x1fd340: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x1FD340u;
    {
        const bool branch_taken_0x1fd340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd340) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD348u;
label_1fd348:
    // 0x1fd348: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD348u;
    SET_GPR_U32(ctx, 31, 0x1FD350u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD348u, 0x1FD350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD350u;
label_1fd350:
    // 0x1fd350: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD350u;
    SET_GPR_U32(ctx, 31, 0x1FD358u);
    ctx->pc = 0x1FD354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD350u;
    // 0x1fd354: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD350u, 0x1FD358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD358u;
label_1fd358:
    // 0x1fd358: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd35c: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd360: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd360u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd364: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd364u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd368: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD368u;
    SET_GPR_U32(ctx, 31, 0x1FD370u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD368u, 0x1FD370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD370u;
label_1fd370:
    // 0x1fd370: 0xc0a7528  jal         func_29D4A0
    ctx->pc = 0x1FD370u;
    SET_GPR_U32(ctx, 31, 0x1FD378u);
    ctx->pc = 0x1FD374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD370u;
    // 0x1fd374: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D4A0u, 0x1FD370u, 0x1FD378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD378u;
label_1fd378:
    // 0x1fd378: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x1FD378u;
    {
        const bool branch_taken_0x1fd378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd378) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD380u;
label_1fd380:
    // 0x1fd380: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD380u;
    SET_GPR_U32(ctx, 31, 0x1FD388u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD380u, 0x1FD388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD388u;
label_1fd388:
    // 0x1fd388: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD388u;
    SET_GPR_U32(ctx, 31, 0x1FD390u);
    ctx->pc = 0x1FD38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD388u;
    // 0x1fd38c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD388u, 0x1FD390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD390u;
label_1fd390:
    // 0x1fd390: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd394: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd398: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd398u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd39c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd39cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd3a0: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD3A0u;
    SET_GPR_U32(ctx, 31, 0x1FD3A8u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD3A0u, 0x1FD3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD3A8u;
label_1fd3a8:
    // 0x1fd3a8: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x1FD3A8u;
    {
        const bool branch_taken_0x1fd3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd3a8) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD3B0u;
label_1fd3b0:
    // 0x1fd3b0: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD3B0u;
    SET_GPR_U32(ctx, 31, 0x1FD3B8u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD3B0u, 0x1FD3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD3B8u;
label_1fd3b8:
    // 0x1fd3b8: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD3B8u;
    SET_GPR_U32(ctx, 31, 0x1FD3C0u);
    ctx->pc = 0x1FD3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD3B8u;
    // 0x1fd3bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD3B8u, 0x1FD3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD3C0u;
label_1fd3c0:
    // 0x1fd3c0: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd3c4: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd3c8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd3c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd3cc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd3ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd3d0: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD3D0u;
    SET_GPR_U32(ctx, 31, 0x1FD3D8u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD3D0u, 0x1FD3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD3D8u;
label_1fd3d8:
    // 0x1fd3d8: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x1FD3D8u;
    {
        const bool branch_taken_0x1fd3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd3d8) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD3E0u;
label_1fd3e0:
    // 0x1fd3e0: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD3E0u;
    SET_GPR_U32(ctx, 31, 0x1FD3E8u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD3E0u, 0x1FD3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD3E8u;
label_1fd3e8:
    // 0x1fd3e8: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD3E8u;
    SET_GPR_U32(ctx, 31, 0x1FD3F0u);
    ctx->pc = 0x1FD3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD3E8u;
    // 0x1fd3ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD3E8u, 0x1FD3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD3F0u;
label_1fd3f0:
    // 0x1fd3f0: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd3f4: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd3f8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd3f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd3fc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd3fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd400: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD400u;
    SET_GPR_U32(ctx, 31, 0x1FD408u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD400u, 0x1FD408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD408u;
label_1fd408:
    // 0x1fd408: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x1FD408u;
    {
        const bool branch_taken_0x1fd408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd408) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD410u;
label_1fd410:
    // 0x1fd410: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD410u;
    SET_GPR_U32(ctx, 31, 0x1FD418u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD410u, 0x1FD418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD418u;
label_1fd418:
    // 0x1fd418: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD418u;
    SET_GPR_U32(ctx, 31, 0x1FD420u);
    ctx->pc = 0x1FD41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD418u;
    // 0x1fd41c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD418u, 0x1FD420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD420u;
label_1fd420:
    // 0x1fd420: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd424: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd428: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd428u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd42c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd42cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd430: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD430u;
    SET_GPR_U32(ctx, 31, 0x1FD438u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD430u, 0x1FD438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD438u;
label_1fd438:
    // 0x1fd438: 0xc05f77c  jal         func_17DDF0
    ctx->pc = 0x1FD438u;
    SET_GPR_U32(ctx, 31, 0x1FD440u);
    ctx->pc = 0x17DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDF0u, 0x1FD438u, 0x1FD440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD440u;
label_1fd440:
    // 0x1fd440: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x1FD440u;
    {
        const bool branch_taken_0x1fd440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd440) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD448u;
label_1fd448:
    // 0x1fd448: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD448u;
    SET_GPR_U32(ctx, 31, 0x1FD450u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD448u, 0x1FD450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD450u;
label_1fd450:
    // 0x1fd450: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD450u;
    SET_GPR_U32(ctx, 31, 0x1FD458u);
    ctx->pc = 0x1FD454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD450u;
    // 0x1fd454: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD450u, 0x1FD458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD458u;
label_1fd458:
    // 0x1fd458: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd45c: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd460: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd460u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd464: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd468: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD468u;
    SET_GPR_U32(ctx, 31, 0x1FD470u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD468u, 0x1FD470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD470u;
label_1fd470:
    // 0x1fd470: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x1FD470u;
    SET_GPR_U32(ctx, 31, 0x1FD478u);
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x1FD470u, 0x1FD478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD478u;
label_1fd478:
    // 0x1fd478: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x1FD478u;
    {
        const bool branch_taken_0x1fd478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD478u;
        // 0x1fd47c: 0xe7809ccc  swc1        $f0, -0x6334($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941900), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd478) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD480u;
label_1fd480:
    // 0x1fd480: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD480u;
    SET_GPR_U32(ctx, 31, 0x1FD488u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD480u, 0x1FD488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD488u;
label_1fd488:
    // 0x1fd488: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD488u;
    SET_GPR_U32(ctx, 31, 0x1FD490u);
    ctx->pc = 0x1FD48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD488u;
    // 0x1fd48c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD488u, 0x1FD490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD490u;
label_1fd490:
    // 0x1fd490: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd494: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd498: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd498u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd49c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd49cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd4a0: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD4A0u;
    SET_GPR_U32(ctx, 31, 0x1FD4A8u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD4A0u, 0x1FD4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4A8u;
label_1fd4a8:
    // 0x1fd4a8: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1FD4A8u;
    {
        const bool branch_taken_0x1fd4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd4a8) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD4B0u;
label_1fd4b0:
    // 0x1fd4b0: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD4B0u;
    SET_GPR_U32(ctx, 31, 0x1FD4B8u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD4B0u, 0x1FD4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4B8u;
label_1fd4b8:
    // 0x1fd4b8: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD4B8u;
    SET_GPR_U32(ctx, 31, 0x1FD4C0u);
    ctx->pc = 0x1FD4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD4B8u;
    // 0x1fd4bc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD4B8u, 0x1FD4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4C0u;
label_1fd4c0:
    // 0x1fd4c0: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd4c4: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd4c8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd4c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd4cc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd4ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd4d0: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD4D0u;
    SET_GPR_U32(ctx, 31, 0x1FD4D8u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD4D0u, 0x1FD4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4D8u;
label_1fd4d8:
    // 0x1fd4d8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1FD4D8u;
    {
        const bool branch_taken_0x1fd4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd4d8) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD4E0u;
label_1fd4e0:
    // 0x1fd4e0: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD4E0u;
    SET_GPR_U32(ctx, 31, 0x1FD4E8u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD4E0u, 0x1FD4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4E8u;
label_1fd4e8:
    // 0x1fd4e8: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD4E8u;
    SET_GPR_U32(ctx, 31, 0x1FD4F0u);
    ctx->pc = 0x1FD4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD4E8u;
    // 0x1fd4ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD4E8u, 0x1FD4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4F0u;
label_1fd4f0:
    // 0x1fd4f0: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd4f4: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd4f8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd4f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd4fc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd4fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd500: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD500u;
    SET_GPR_U32(ctx, 31, 0x1FD508u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD500u, 0x1FD508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD508u;
label_1fd508:
    // 0x1fd508: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1FD508u;
    {
        const bool branch_taken_0x1fd508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd508) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD510u;
label_1fd510:
    // 0x1fd510: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD510u;
    SET_GPR_U32(ctx, 31, 0x1FD518u);
    ctx->pc = 0x1FD514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD510u;
    // 0x1fd514: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD510u, 0x1FD518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD518u;
label_1fd518:
    // 0x1fd518: 0xc099da4  jal         func_267690
    ctx->pc = 0x1FD518u;
    SET_GPR_U32(ctx, 31, 0x1FD520u);
    ctx->pc = 0x1FD51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD518u;
    // 0x1fd51c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267690u, 0x1FD518u, 0x1FD520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD520u;
label_1fd520:
    // 0x1fd520: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1FD520u;
    {
        const bool branch_taken_0x1fd520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd520) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD528u;
label_1fd528:
    // 0x1fd528: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD528u;
    SET_GPR_U32(ctx, 31, 0x1FD530u);
    ctx->pc = 0x1FD52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD528u;
    // 0x1fd52c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD528u, 0x1FD530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD530u;
label_1fd530:
    // 0x1fd530: 0xc099da4  jal         func_267690
    ctx->pc = 0x1FD530u;
    SET_GPR_U32(ctx, 31, 0x1FD538u);
    ctx->pc = 0x1FD534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD530u;
    // 0x1fd534: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267690u, 0x1FD530u, 0x1FD538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD538u;
label_1fd538:
    // 0x1fd538: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1FD538u;
    {
        const bool branch_taken_0x1fd538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd538) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD540u;
label_1fd540:
    // 0x1fd540: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD540u;
    SET_GPR_U32(ctx, 31, 0x1FD548u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD540u, 0x1FD548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD548u;
label_1fd548:
    // 0x1fd548: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD548u;
    SET_GPR_U32(ctx, 31, 0x1FD550u);
    ctx->pc = 0x1FD54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD548u;
    // 0x1fd54c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD548u, 0x1FD550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD550u;
label_1fd550:
    // 0x1fd550: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd554: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd558: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd558u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd55c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd55cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd560: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD560u;
    SET_GPR_U32(ctx, 31, 0x1FD568u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD560u, 0x1FD568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD568u;
label_1fd568:
    // 0x1fd568: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1FD568u;
    {
        const bool branch_taken_0x1fd568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd568) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD570u;
label_1fd570:
    // 0x1fd570: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD570u;
    SET_GPR_U32(ctx, 31, 0x1FD578u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD570u, 0x1FD578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD578u;
label_1fd578:
    // 0x1fd578: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD578u;
    SET_GPR_U32(ctx, 31, 0x1FD580u);
    ctx->pc = 0x1FD57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD578u;
    // 0x1fd57c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD578u, 0x1FD580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD580u;
label_1fd580:
    // 0x1fd580: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd584: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd588: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd588u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd58c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd58cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd590: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD590u;
    SET_GPR_U32(ctx, 31, 0x1FD598u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD590u, 0x1FD598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD598u;
label_1fd598:
    // 0x1fd598: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1FD598u;
    {
        const bool branch_taken_0x1fd598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd598) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD5A0u;
label_1fd5a0:
    // 0x1fd5a0: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD5A0u;
    SET_GPR_U32(ctx, 31, 0x1FD5A8u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD5A0u, 0x1FD5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5A8u;
label_1fd5a8:
    // 0x1fd5a8: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD5A8u;
    SET_GPR_U32(ctx, 31, 0x1FD5B0u);
    ctx->pc = 0x1FD5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD5A8u;
    // 0x1fd5ac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD5A8u, 0x1FD5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5B0u;
label_1fd5b0:
    // 0x1fd5b0: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd5b4: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd5b8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd5b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd5bc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd5bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd5c0: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD5C0u;
    SET_GPR_U32(ctx, 31, 0x1FD5C8u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD5C0u, 0x1FD5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5C8u;
label_1fd5c8:
    // 0x1fd5c8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1FD5C8u;
    {
        const bool branch_taken_0x1fd5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd5c8) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD5D0u;
label_1fd5d0:
    // 0x1fd5d0: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD5D0u;
    SET_GPR_U32(ctx, 31, 0x1FD5D8u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD5D0u, 0x1FD5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5D8u;
label_1fd5d8:
    // 0x1fd5d8: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD5D8u;
    SET_GPR_U32(ctx, 31, 0x1FD5E0u);
    ctx->pc = 0x1FD5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD5D8u;
    // 0x1fd5dc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD5D8u, 0x1FD5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5E0u;
label_1fd5e0:
    // 0x1fd5e0: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd5e4: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd5e8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd5e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd5ec: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd5ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd5f0: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD5F0u;
    SET_GPR_U32(ctx, 31, 0x1FD5F8u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD5F0u, 0x1FD5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5F8u;
label_1fd5f8:
    // 0x1fd5f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FD5F8u;
    {
        const bool branch_taken_0x1fd5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd5f8) {
            ctx->pc = 0x1FD628u;
            goto label_1fd628;
        }
    }
    ctx->pc = 0x1FD600u;
label_1fd600:
    // 0x1fd600: 0xc099e94  jal         func_267A50
    ctx->pc = 0x1FD600u;
    SET_GPR_U32(ctx, 31, 0x1FD608u);
    ctx->pc = 0x267A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A50u, 0x1FD600u, 0x1FD608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD608u;
label_1fd608:
    // 0x1fd608: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x1FD608u;
    SET_GPR_U32(ctx, 31, 0x1FD610u);
    ctx->pc = 0x1FD60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD608u;
    // 0x1fd60c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x1FD608u, 0x1FD610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD610u;
label_1fd610:
    // 0x1fd610: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1fd610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1fd614: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1fd614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1fd618: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd618u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd61c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd61cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd620: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1FD620u;
    SET_GPR_U32(ctx, 31, 0x1FD628u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1FD620u, 0x1FD628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD628u;
label_1fd628:
    // 0x1fd628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fd628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fd62c:
    // 0x1fd62c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD62Cu;
        // 0x1fd630: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD634u;
    // 0x1fd634: 0x0  nop
    ctx->pc = 0x1fd634u;
    // NOP
    // 0x1fd638: 0x0  nop
    ctx->pc = 0x1fd638u;
    // NOP
    // 0x1fd63c: 0x0  nop
    ctx->pc = 0x1fd63cu;
    // NOP
    ctx->pc = 0x1fd640u;
}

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

// Function: sub_00179390
// Address: 0x179390 - 0x179540
void sub_00179390_0x179390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179390_0x179390");
#endif

    switch (ctx->pc) {
        case 0x179390u: goto label_179390;
        case 0x179394u: goto label_179394;
        case 0x179398u: goto label_179398;
        case 0x17939cu: goto label_17939c;
        case 0x1793a0u: goto label_1793a0;
        case 0x1793a4u: goto label_1793a4;
        case 0x1793a8u: goto label_1793a8;
        case 0x1793acu: goto label_1793ac;
        case 0x1793b0u: goto label_1793b0;
        case 0x1793b4u: goto label_1793b4;
        case 0x1793b8u: goto label_1793b8;
        case 0x1793bcu: goto label_1793bc;
        case 0x1793c0u: goto label_1793c0;
        case 0x1793c4u: goto label_1793c4;
        case 0x1793c8u: goto label_1793c8;
        case 0x1793ccu: goto label_1793cc;
        case 0x1793d0u: goto label_1793d0;
        case 0x1793d4u: goto label_1793d4;
        case 0x1793d8u: goto label_1793d8;
        case 0x1793dcu: goto label_1793dc;
        case 0x1793e0u: goto label_1793e0;
        case 0x1793e4u: goto label_1793e4;
        case 0x1793e8u: goto label_1793e8;
        case 0x1793ecu: goto label_1793ec;
        case 0x1793f0u: goto label_1793f0;
        case 0x1793f4u: goto label_1793f4;
        case 0x1793f8u: goto label_1793f8;
        case 0x1793fcu: goto label_1793fc;
        case 0x179400u: goto label_179400;
        case 0x179404u: goto label_179404;
        case 0x179408u: goto label_179408;
        case 0x17940cu: goto label_17940c;
        case 0x179410u: goto label_179410;
        case 0x179414u: goto label_179414;
        case 0x179418u: goto label_179418;
        case 0x17941cu: goto label_17941c;
        case 0x179420u: goto label_179420;
        case 0x179424u: goto label_179424;
        case 0x179428u: goto label_179428;
        case 0x17942cu: goto label_17942c;
        case 0x179430u: goto label_179430;
        case 0x179434u: goto label_179434;
        case 0x179438u: goto label_179438;
        case 0x17943cu: goto label_17943c;
        case 0x179440u: goto label_179440;
        case 0x179444u: goto label_179444;
        case 0x179448u: goto label_179448;
        case 0x17944cu: goto label_17944c;
        case 0x179450u: goto label_179450;
        case 0x179454u: goto label_179454;
        case 0x179458u: goto label_179458;
        case 0x17945cu: goto label_17945c;
        case 0x179460u: goto label_179460;
        case 0x179464u: goto label_179464;
        case 0x179468u: goto label_179468;
        case 0x17946cu: goto label_17946c;
        case 0x179470u: goto label_179470;
        case 0x179474u: goto label_179474;
        case 0x179478u: goto label_179478;
        case 0x17947cu: goto label_17947c;
        case 0x179480u: goto label_179480;
        case 0x179484u: goto label_179484;
        case 0x179488u: goto label_179488;
        case 0x17948cu: goto label_17948c;
        case 0x179490u: goto label_179490;
        case 0x179494u: goto label_179494;
        case 0x179498u: goto label_179498;
        case 0x17949cu: goto label_17949c;
        case 0x1794a0u: goto label_1794a0;
        case 0x1794a4u: goto label_1794a4;
        case 0x1794a8u: goto label_1794a8;
        case 0x1794acu: goto label_1794ac;
        case 0x1794b0u: goto label_1794b0;
        case 0x1794b4u: goto label_1794b4;
        case 0x1794b8u: goto label_1794b8;
        case 0x1794bcu: goto label_1794bc;
        case 0x1794c0u: goto label_1794c0;
        case 0x1794c4u: goto label_1794c4;
        case 0x1794c8u: goto label_1794c8;
        case 0x1794ccu: goto label_1794cc;
        case 0x1794d0u: goto label_1794d0;
        case 0x1794d4u: goto label_1794d4;
        case 0x1794d8u: goto label_1794d8;
        case 0x1794dcu: goto label_1794dc;
        case 0x1794e0u: goto label_1794e0;
        case 0x1794e4u: goto label_1794e4;
        case 0x1794e8u: goto label_1794e8;
        case 0x1794ecu: goto label_1794ec;
        case 0x1794f0u: goto label_1794f0;
        case 0x1794f4u: goto label_1794f4;
        case 0x1794f8u: goto label_1794f8;
        case 0x1794fcu: goto label_1794fc;
        case 0x179500u: goto label_179500;
        case 0x179504u: goto label_179504;
        case 0x179508u: goto label_179508;
        case 0x17950cu: goto label_17950c;
        case 0x179510u: goto label_179510;
        case 0x179514u: goto label_179514;
        case 0x179518u: goto label_179518;
        case 0x17951cu: goto label_17951c;
        case 0x179520u: goto label_179520;
        case 0x179524u: goto label_179524;
        case 0x179528u: goto label_179528;
        case 0x17952cu: goto label_17952c;
        case 0x179530u: goto label_179530;
        case 0x179534u: goto label_179534;
        case 0x179538u: goto label_179538;
        case 0x17953cu: goto label_17953c;
        default: break;
    }

    ctx->pc = 0x179390u;

label_179390:
    // 0x179390: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x179390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_179394:
    // 0x179394: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x179394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_179398:
    // 0x179398: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x179398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17939c:
    // 0x17939c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17939cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1793a0:
    // 0x1793a0: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x1793a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
label_1793a4:
    // 0x1793a4: 0x805e4ec  j           func_1793B0
label_1793a8:
    if (ctx->pc == 0x1793A8u) {
        ctx->pc = 0x1793A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793A4u;
        // 0x1793a8: 0x2484e6a0  addiu       $a0, $a0, -0x1960 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1793ACu;
        goto label_1793ac;
    }
    ctx->pc = 0x1793A4u;
    ctx->pc = 0x1793A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1793A4u;
    // 0x1793a8: 0x2484e6a0  addiu       $a0, $a0, -0x1960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1793B0u;
    goto label_1793b0;
    ctx->pc = 0x1793ACu;
label_1793ac:
    // 0x1793ac: 0x0  nop
    ctx->pc = 0x1793acu;
    // NOP
label_1793b0:
    // 0x1793b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1793b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1793b4:
    // 0x1793b4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1793b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_1793b8:
    // 0x1793b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1793b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1793bc:
    // 0x1793bc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1793bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1793c0:
    // 0x1793c0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1793c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1793c4:
    // 0x1793c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1793c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1793c8:
    // 0x1793c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1793c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1793cc:
    // 0x1793cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1793ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1793d0:
    // 0x1793d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1793d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1793d4:
    // 0x1793d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1793d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1793d8:
    // 0x1793d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1793d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1793dc:
    // 0x1793dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1793dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1793e0:
    // 0x1793e0: 0x80a30004  lb          $v1, 0x4($a1)
    ctx->pc = 0x1793e0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
label_1793e4:
    // 0x1793e4: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1793e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1793e8:
    // 0x1793e8: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
label_1793ec:
    if (ctx->pc == 0x1793ECu) {
        ctx->pc = 0x1793ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793E8u;
        // 0x1793ec: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1793F0u;
        goto label_1793f0;
    }
    ctx->pc = 0x1793E8u;
    {
        const bool branch_taken_0x1793e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1793ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793E8u;
        // 0x1793ec: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1793e8) {
            ctx->pc = 0x179468u;
            goto label_179468;
        }
    }
    ctx->pc = 0x1793F0u;
label_1793f0:
    // 0x1793f0: 0x82430005  lb          $v1, 0x5($s2)
    ctx->pc = 0x1793f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
label_1793f4:
    // 0x1793f4: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1793f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1793f8:
    // 0x1793f8: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
label_1793fc:
    if (ctx->pc == 0x1793FCu) {
        ctx->pc = 0x1793FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793F8u;
        // 0x1793fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x179400u;
        goto label_179400;
    }
    ctx->pc = 0x1793F8u;
    {
        const bool branch_taken_0x1793f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1793FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793F8u;
        // 0x1793fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1793f8) {
            ctx->pc = 0x1794A4u;
            goto label_1794a4;
        }
    }
    ctx->pc = 0x179400u;
label_179400:
    // 0x179400: 0x82430006  lb          $v1, 0x6($s2)
    ctx->pc = 0x179400u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
label_179404:
    // 0x179404: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x179404u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_179408:
    // 0x179408: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
label_17940c:
    if (ctx->pc == 0x17940Cu) {
        ctx->pc = 0x17940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179408u;
        // 0x17940c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x179410u;
        goto label_179410;
    }
    ctx->pc = 0x179408u;
    {
        const bool branch_taken_0x179408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179408u;
        // 0x17940c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179408) {
            ctx->pc = 0x1794E0u;
            goto label_1794e0;
        }
    }
    ctx->pc = 0x179410u;
label_179410:
    // 0x179410: 0x82430007  lb          $v1, 0x7($s2)
    ctx->pc = 0x179410u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
label_179414:
    // 0x179414: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x179414u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_179418:
    // 0x179418: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
label_17941c:
    if (ctx->pc == 0x17941Cu) {
        ctx->pc = 0x17941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179418u;
        // 0x17941c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x179420u;
        goto label_179420;
    }
    ctx->pc = 0x179418u;
    {
        const bool branch_taken_0x179418 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179418u;
        // 0x17941c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179418) {
            ctx->pc = 0x179460u;
            goto label_179460;
        }
    }
    ctx->pc = 0x179420u;
label_179420:
    // 0x179420: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x179420u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_179424:
    // 0x179424: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x179424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_179428:
    // 0x179428: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x179428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_17942c:
    // 0x17942c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x17942cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_179430:
    // 0x179430: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_179434:
    if (ctx->pc == 0x179434u) {
        ctx->pc = 0x179438u;
        goto label_179438;
    }
    ctx->pc = 0x179430u;
    {
        const bool branch_taken_0x179430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x179430) {
            ctx->pc = 0x179448u;
            goto label_179448;
        }
    }
    ctx->pc = 0x179438u;
label_179438:
    // 0x179438: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x179438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_17943c:
    // 0x17943c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17943cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_179440:
    // 0x179440: 0x260f809  jalr        $s3
label_179444:
    if (ctx->pc == 0x179444u) {
        ctx->pc = 0x179444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179440u;
        // 0x179444: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x179448u;
        goto label_179448;
    }
    ctx->pc = 0x179440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x179448u);
        ctx->pc = 0x179444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179440u;
        // 0x179444: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179440u, 0x179448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x179448u;
label_179448:
    // 0x179448: 0x82430007  lb          $v1, 0x7($s2)
    ctx->pc = 0x179448u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
label_17944c:
    // 0x17944c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x17944cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_179450:
    // 0x179450: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x179450u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_179454:
    // 0x179454: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
label_179458:
    if (ctx->pc == 0x179458u) {
        ctx->pc = 0x179458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179454u;
        // 0x179458: 0x26b50014  addiu       $s5, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17945Cu;
        goto label_17945c;
    }
    ctx->pc = 0x179454u;
    {
        const bool branch_taken_0x179454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179454u;
        // 0x179458: 0x26b50014  addiu       $s5, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179454) {
            ctx->pc = 0x179424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179424;
        }
    }
    ctx->pc = 0x17945Cu;
label_17945c:
    // 0x17945c: 0x0  nop
    ctx->pc = 0x17945cu;
    // NOP
label_179460:
    // 0x179460: 0x1000002e  b           . + 4 + (0x2E << 2)
label_179464:
    if (ctx->pc == 0x179464u) {
        ctx->pc = 0x179464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179460u;
        // 0x179464: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x179468u;
        goto label_179468;
    }
    ctx->pc = 0x179460u;
    {
        const bool branch_taken_0x179460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179460u;
        // 0x179464: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179460) {
            ctx->pc = 0x17951Cu;
            goto label_17951c;
        }
    }
    ctx->pc = 0x179468u;
label_179468:
    // 0x179468: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x179468u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17946c:
    // 0x17946c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x17946cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_179470:
    // 0x179470: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x179470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_179474:
    // 0x179474: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x179474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_179478:
    // 0x179478: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x179478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_17947c:
    // 0x17947c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x17947cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_179480:
    // 0x179480: 0x260f809  jalr        $s3
label_179484:
    if (ctx->pc == 0x179484u) {
        ctx->pc = 0x179484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179480u;
        // 0x179484: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x179488u;
        goto label_179488;
    }
    ctx->pc = 0x179480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x179488u);
        ctx->pc = 0x179484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179480u;
        // 0x179484: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179480u, 0x179488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x179488u;
label_179488:
    // 0x179488: 0x82430004  lb          $v1, 0x4($s2)
    ctx->pc = 0x179488u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
label_17948c:
    // 0x17948c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x17948cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_179490:
    // 0x179490: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x179490u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_179494:
    // 0x179494: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
label_179498:
    if (ctx->pc == 0x179498u) {
        ctx->pc = 0x179498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179494u;
        // 0x179498: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17949Cu;
        goto label_17949c;
    }
    ctx->pc = 0x179494u;
    {
        const bool branch_taken_0x179494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179494u;
        // 0x179498: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179494) {
            ctx->pc = 0x17946Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17946c;
        }
    }
    ctx->pc = 0x17949Cu;
label_17949c:
    // 0x17949c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_1794a0:
    if (ctx->pc == 0x1794A0u) {
        ctx->pc = 0x1794A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17949Cu;
        // 0x1794a0: 0x82430005  lb          $v1, 0x5($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1794A4u;
        goto label_1794a4;
    }
    ctx->pc = 0x17949Cu;
    {
        const bool branch_taken_0x17949c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1794A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17949Cu;
        // 0x1794a0: 0x82430005  lb          $v1, 0x5($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17949c) {
            ctx->pc = 0x1793F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1793f4;
        }
    }
    ctx->pc = 0x1794A4u;
label_1794a4:
    // 0x1794a4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1794a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1794a8:
    // 0x1794a8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1794a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_1794ac:
    // 0x1794ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1794acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1794b0:
    // 0x1794b0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1794b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_1794b4:
    // 0x1794b4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1794b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1794b8:
    // 0x1794b8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1794b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1794bc:
    // 0x1794bc: 0x260f809  jalr        $s3
label_1794c0:
    if (ctx->pc == 0x1794C0u) {
        ctx->pc = 0x1794C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794BCu;
        // 0x1794c0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1794C4u;
        goto label_1794c4;
    }
    ctx->pc = 0x1794BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x1794C4u);
        ctx->pc = 0x1794C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794BCu;
        // 0x1794c0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1794BCu, 0x1794C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1794C4u;
label_1794c4:
    // 0x1794c4: 0x82430005  lb          $v1, 0x5($s2)
    ctx->pc = 0x1794c4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
label_1794c8:
    // 0x1794c8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1794c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1794cc:
    // 0x1794cc: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x1794ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1794d0:
    // 0x1794d0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
label_1794d4:
    if (ctx->pc == 0x1794D4u) {
        ctx->pc = 0x1794D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794D0u;
        // 0x1794d4: 0x26b5001c  addiu       $s5, $s5, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1794D8u;
        goto label_1794d8;
    }
    ctx->pc = 0x1794D0u;
    {
        const bool branch_taken_0x1794d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1794D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794D0u;
        // 0x1794d4: 0x26b5001c  addiu       $s5, $s5, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1794d0) {
            ctx->pc = 0x1794A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1794a8;
        }
    }
    ctx->pc = 0x1794D8u;
label_1794d8:
    // 0x1794d8: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_1794dc:
    if (ctx->pc == 0x1794DCu) {
        ctx->pc = 0x1794DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794D8u;
        // 0x1794dc: 0x82430006  lb          $v1, 0x6($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1794E0u;
        goto label_1794e0;
    }
    ctx->pc = 0x1794D8u;
    {
        const bool branch_taken_0x1794d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1794DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794D8u;
        // 0x1794dc: 0x82430006  lb          $v1, 0x6($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1794d8) {
            ctx->pc = 0x179404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179404;
        }
    }
    ctx->pc = 0x1794E0u;
label_1794e0:
    // 0x1794e0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1794e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1794e4:
    // 0x1794e4: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x1794e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_1794e8:
    // 0x1794e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1794e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1794ec:
    // 0x1794ec: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1794ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_1794f0:
    // 0x1794f0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1794f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1794f4:
    // 0x1794f4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1794f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1794f8:
    // 0x1794f8: 0x260f809  jalr        $s3
label_1794fc:
    if (ctx->pc == 0x1794FCu) {
        ctx->pc = 0x1794FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794F8u;
        // 0x1794fc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x179500u;
        goto label_179500;
    }
    ctx->pc = 0x1794F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x179500u);
        ctx->pc = 0x1794FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794F8u;
        // 0x1794fc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1794F8u, 0x179500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x179500u;
label_179500:
    // 0x179500: 0x82430006  lb          $v1, 0x6($s2)
    ctx->pc = 0x179500u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
label_179504:
    // 0x179504: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x179504u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_179508:
    // 0x179508: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x179508u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_17950c:
    // 0x17950c: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
label_179510:
    if (ctx->pc == 0x179510u) {
        ctx->pc = 0x179510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17950Cu;
        // 0x179510: 0x26b50014  addiu       $s5, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x179514u;
        goto label_179514;
    }
    ctx->pc = 0x17950Cu;
    {
        const bool branch_taken_0x17950c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17950Cu;
        // 0x179510: 0x26b50014  addiu       $s5, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17950c) {
            ctx->pc = 0x1794E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1794e4;
        }
    }
    ctx->pc = 0x179514u;
label_179514:
    // 0x179514: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_179518:
    if (ctx->pc == 0x179518u) {
        ctx->pc = 0x179518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179514u;
        // 0x179518: 0x82430007  lb          $v1, 0x7($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17951Cu;
        goto label_17951c;
    }
    ctx->pc = 0x179514u;
    {
        const bool branch_taken_0x179514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179514u;
        // 0x179518: 0x82430007  lb          $v1, 0x7($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179514) {
            ctx->pc = 0x179414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179414;
        }
    }
    ctx->pc = 0x17951Cu;
label_17951c:
    // 0x17951c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17951cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_179520:
    // 0x179520: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x179520u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_179524:
    // 0x179524: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x179524u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_179528:
    // 0x179528: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x179528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_17952c:
    // 0x17952c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17952cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_179530:
    // 0x179530: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_179534:
    // 0x179534: 0x3e00008  jr          $ra
label_179538:
    if (ctx->pc == 0x179538u) {
        ctx->pc = 0x179538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179534u;
        // 0x179538: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17953Cu;
        goto label_17953c;
    }
    ctx->pc = 0x179534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179534u;
        // 0x179538: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17953Cu;
label_17953c:
    // 0x17953c: 0x0  nop
    ctx->pc = 0x17953cu;
    // NOP
    ctx->pc = 0x179540u;
}

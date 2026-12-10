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

// Function: sub_002503C0
// Address: 0x2503c0 - 0x251c20
void sub_002503C0_0x2503c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002503C0_0x2503c0");
#endif

    switch (ctx->pc) {
        case 0x250410u: goto label_250410;
        case 0x250440u: goto label_250440;
        case 0x2504c0u: goto label_2504c0;
        case 0x2504ccu: goto label_2504cc;
        case 0x2504e0u: goto label_2504e0;
        case 0x250574u: goto label_250574;
        case 0x2505b4u: goto label_2505b4;
        case 0x2505bcu: goto label_2505bc;
        case 0x250614u: goto label_250614;
        case 0x250624u: goto label_250624;
        case 0x250664u: goto label_250664;
        case 0x250674u: goto label_250674;
        case 0x250694u: goto label_250694;
        case 0x2506c4u: goto label_2506c4;
        case 0x2506ccu: goto label_2506cc;
        case 0x250724u: goto label_250724;
        case 0x250734u: goto label_250734;
        case 0x250774u: goto label_250774;
        case 0x250784u: goto label_250784;
        case 0x2507a4u: goto label_2507a4;
        case 0x2507d4u: goto label_2507d4;
        case 0x2507dcu: goto label_2507dc;
        case 0x250834u: goto label_250834;
        case 0x250844u: goto label_250844;
        case 0x250884u: goto label_250884;
        case 0x2508a4u: goto label_2508a4;
        case 0x2508d4u: goto label_2508d4;
        case 0x2508dcu: goto label_2508dc;
        case 0x250934u: goto label_250934;
        case 0x250944u: goto label_250944;
        case 0x250984u: goto label_250984;
        case 0x2509bcu: goto label_2509bc;
        case 0x2509ecu: goto label_2509ec;
        case 0x2509f4u: goto label_2509f4;
        case 0x250a4cu: goto label_250a4c;
        case 0x250a5cu: goto label_250a5c;
        case 0x250a9cu: goto label_250a9c;
        case 0x250aacu: goto label_250aac;
        case 0x250accu: goto label_250acc;
        case 0x250afcu: goto label_250afc;
        case 0x250b04u: goto label_250b04;
        case 0x250b5cu: goto label_250b5c;
        case 0x250b6cu: goto label_250b6c;
        case 0x250bacu: goto label_250bac;
        case 0x250bbcu: goto label_250bbc;
        case 0x250bdcu: goto label_250bdc;
        case 0x250c0cu: goto label_250c0c;
        case 0x250c14u: goto label_250c14;
        case 0x250c6cu: goto label_250c6c;
        case 0x250c7cu: goto label_250c7c;
        case 0x250cbcu: goto label_250cbc;
        case 0x250cdcu: goto label_250cdc;
        case 0x250d0cu: goto label_250d0c;
        case 0x250d14u: goto label_250d14;
        case 0x250d6cu: goto label_250d6c;
        case 0x250d7cu: goto label_250d7c;
        case 0x250dbcu: goto label_250dbc;
        case 0x250de0u: goto label_250de0;
        case 0x250e14u: goto label_250e14;
        case 0x250e6cu: goto label_250e6c;
        case 0x250e78u: goto label_250e78;
        case 0x250e8cu: goto label_250e8c;
        case 0x250f20u: goto label_250f20;
        case 0x250f60u: goto label_250f60;
        case 0x250f68u: goto label_250f68;
        case 0x250fc0u: goto label_250fc0;
        case 0x250fd0u: goto label_250fd0;
        case 0x251010u: goto label_251010;
        case 0x251020u: goto label_251020;
        case 0x251040u: goto label_251040;
        case 0x251070u: goto label_251070;
        case 0x251078u: goto label_251078;
        case 0x2510d0u: goto label_2510d0;
        case 0x2510e0u: goto label_2510e0;
        case 0x251120u: goto label_251120;
        case 0x251130u: goto label_251130;
        case 0x251150u: goto label_251150;
        case 0x251180u: goto label_251180;
        case 0x251188u: goto label_251188;
        case 0x2511e0u: goto label_2511e0;
        case 0x2511f0u: goto label_2511f0;
        case 0x251230u: goto label_251230;
        case 0x251250u: goto label_251250;
        case 0x251280u: goto label_251280;
        case 0x251288u: goto label_251288;
        case 0x2512e0u: goto label_2512e0;
        case 0x2512f0u: goto label_2512f0;
        case 0x251330u: goto label_251330;
        case 0x251368u: goto label_251368;
        case 0x251398u: goto label_251398;
        case 0x2513a0u: goto label_2513a0;
        case 0x2513f8u: goto label_2513f8;
        case 0x251408u: goto label_251408;
        case 0x251448u: goto label_251448;
        case 0x251458u: goto label_251458;
        case 0x251478u: goto label_251478;
        case 0x2514a8u: goto label_2514a8;
        case 0x2514b0u: goto label_2514b0;
        case 0x251508u: goto label_251508;
        case 0x251518u: goto label_251518;
        case 0x251558u: goto label_251558;
        case 0x251568u: goto label_251568;
        case 0x251588u: goto label_251588;
        case 0x2515b8u: goto label_2515b8;
        case 0x2515c0u: goto label_2515c0;
        case 0x251618u: goto label_251618;
        case 0x251628u: goto label_251628;
        case 0x251668u: goto label_251668;
        case 0x251688u: goto label_251688;
        case 0x2516b8u: goto label_2516b8;
        case 0x2516c0u: goto label_2516c0;
        case 0x251718u: goto label_251718;
        case 0x251728u: goto label_251728;
        case 0x251768u: goto label_251768;
        case 0x25178cu: goto label_25178c;
        case 0x2517c0u: goto label_2517c0;
        case 0x2517e8u: goto label_2517e8;
        case 0x251810u: goto label_251810;
        case 0x251838u: goto label_251838;
        case 0x251860u: goto label_251860;
        case 0x251888u: goto label_251888;
        case 0x2518b0u: goto label_2518b0;
        case 0x2518d8u: goto label_2518d8;
        case 0x251900u: goto label_251900;
        case 0x25191cu: goto label_25191c;
        case 0x251944u: goto label_251944;
        case 0x25196cu: goto label_25196c;
        case 0x251994u: goto label_251994;
        case 0x2519bcu: goto label_2519bc;
        case 0x2519e4u: goto label_2519e4;
        case 0x251a0cu: goto label_251a0c;
        case 0x251a34u: goto label_251a34;
        case 0x251a5cu: goto label_251a5c;
        case 0x251a78u: goto label_251a78;
        case 0x251afcu: goto label_251afc;
        case 0x251b20u: goto label_251b20;
        case 0x251b54u: goto label_251b54;
        case 0x251b60u: goto label_251b60;
        case 0x251b78u: goto label_251b78;
        case 0x251b84u: goto label_251b84;
        case 0x251bb0u: goto label_251bb0;
        case 0x251bb8u: goto label_251bb8;
        case 0x251bd0u: goto label_251bd0;
        case 0x251bf8u: goto label_251bf8;
        default: break;
    }

    ctx->pc = 0x2503c0u;

    // 0x2503c0: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x2503c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x2503c4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2503c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2503c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2503c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2503cc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2503ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2503d0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2503d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2503d4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2503d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2503d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2503d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2503dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2503dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2503e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2503e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2503e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2503e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2503e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2503e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2503ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2503ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2503f0: 0x9063c9b2  lbu         $v1, -0x364E($v1)
    ctx->pc = 0x2503f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56C9B2u));
    // 0x2503f4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2503F4u;
    {
        const bool branch_taken_0x2503f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2503f4) {
            ctx->pc = 0x250410u;
            goto label_250410;
        }
    }
    ctx->pc = 0x2503FCu;
    // 0x2503fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2503fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250400: 0x8477c9a0  lh          $s7, -0x3660($v1)
    ctx->pc = 0x250400u;
    SET_GPR_S32(ctx, 23, (int16_t)FAST_READ16(0x56C9A0u));
    // 0x250404: 0x26e30001  addiu       $v1, $s7, 0x1
    ctx->pc = 0x250404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x250408: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x250408u;
    {
        const bool branch_taken_0x250408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250408u;
        // 0x25040c: 0xafa301e0  sw          $v1, 0x1E0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250408) {
            ctx->pc = 0x25041Cu;
            goto label_25041c;
        }
    }
    ctx->pc = 0x250410u;
label_250410:
    // 0x250410: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250414: 0x8477c9a0  lh          $s7, -0x3660($v1)
    ctx->pc = 0x250414u;
    SET_GPR_S32(ctx, 23, (int16_t)FAST_READ16(0x56C9A0u));
    // 0x250418: 0xafb701e0  sw          $s7, 0x1E0($sp)
    ctx->pc = 0x250418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 23));
label_25041c:
    // 0x25041c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25041cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250420: 0x9063c9b3  lbu         $v1, -0x364D($v1)
    ctx->pc = 0x250420u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56C9B3u));
    // 0x250424: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x250424u;
    {
        const bool branch_taken_0x250424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x250424) {
            ctx->pc = 0x250440u;
            goto label_250440;
        }
    }
    ctx->pc = 0x25042Cu;
    // 0x25042c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25042cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250430: 0x847ec9a2  lh          $fp, -0x365E($v1)
    ctx->pc = 0x250430u;
    SET_GPR_S32(ctx, 30, (int16_t)FAST_READ16(0x56C9A2u));
    // 0x250434: 0x27c30001  addiu       $v1, $fp, 0x1
    ctx->pc = 0x250434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x250438: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x250438u;
    {
        const bool branch_taken_0x250438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250438u;
        // 0x25043c: 0xafa301d0  sw          $v1, 0x1D0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250438) {
            ctx->pc = 0x25044Cu;
            goto label_25044c;
        }
    }
    ctx->pc = 0x250440u;
label_250440:
    // 0x250440: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250444: 0x847ec9a2  lh          $fp, -0x365E($v1)
    ctx->pc = 0x250444u;
    SET_GPR_S32(ctx, 30, (int16_t)FAST_READ16(0x56C9A2u));
    // 0x250448: 0xafbe01d0  sw          $fp, 0x1D0($sp)
    ctx->pc = 0x250448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 30));
label_25044c:
    // 0x25044c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25044cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x250450: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250454: 0x8491c9a4  lh          $s1, -0x365C($a0)
    ctx->pc = 0x250454u;
    SET_GPR_S32(ctx, 17, (int16_t)FAST_READ16(0x56C9A4u));
    // 0x250458: 0x8473c9a6  lh          $s3, -0x365A($v1)
    ctx->pc = 0x250458u;
    SET_GPR_S32(ctx, 19, (int16_t)FAST_READ16(0x56C9A6u));
    // 0x25045c: 0x271082a  slt         $at, $s3, $s1
    ctx->pc = 0x25045cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x250460: 0x1020026c  beqz        $at, . + 4 + (0x26C << 2)
    ctx->pc = 0x250460u;
    {
        const bool branch_taken_0x250460 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250460) {
            ctx->pc = 0x250E14u;
            goto label_250e14;
        }
    }
    ctx->pc = 0x250468u;
    // 0x250468: 0x220082a  slt         $at, $s1, $zero
    ctx->pc = 0x250468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x25046c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x25046cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250470: 0x14200581  bnez        $at, . + 4 + (0x581 << 2)
    ctx->pc = 0x250470u;
    {
        const bool branch_taken_0x250470 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x250474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250470u;
        // 0x250474: 0xafa001f0  sw          $zero, 0x1F0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250470) {
            ctx->pc = 0x251A78u;
            goto label_251a78;
        }
    }
    ctx->pc = 0x250478u;
    // 0x250478: 0x13b03c  dsll32      $s6, $s3, 0
    ctx->pc = 0x250478u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) << (32 + 0));
    // 0x25047c: 0x11803c  dsll32      $s0, $s1, 0
    ctx->pc = 0x25047cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) << (32 + 0));
    // 0x250480: 0x16b03f  dsra32      $s6, $s6, 0
    ctx->pc = 0x250480u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x250484: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x250484u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x250488: 0x2d02019  .word       0x02D02019                   # multu       $s6, $s0 # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x250488u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 22) * (uint64_t)GPR_U32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x25048c: 0x1810  mfhi        $v1
    ctx->pc = 0x25048cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x250490: 0x10103f  dsra32      $v0, $s0, 0
    ctx->pc = 0x250490u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x250494: 0x70642c88  pextlw      $a1, $v1, $a0
    ctx->pc = 0x250494u;
    SET_GPR_VEC(ctx, 5, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x250498: 0x70562018  mult1       $a0, $v0, $s6
    ctx->pc = 0x250498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x25049c: 0x16103f  dsra32      $v0, $s6, 0
    ctx->pc = 0x25049cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x2504a0: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2504a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2504a4: 0xffa00180  sd          $zero, 0x180($sp)
    ctx->pc = 0x2504a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 0));
    // 0x2504a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2504a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2504ac: 0xafa20170  sw          $v0, 0x170($sp)
    ctx->pc = 0x2504acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    // 0x2504b0: 0x83102d  daddu       $v0, $a0, $v1
    ctx->pc = 0x2504b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 3));
    // 0x2504b4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2504b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2504b8: 0x45102d  daddu       $v0, $v0, $a1
    ctx->pc = 0x2504b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 5));
    // 0x2504bc: 0xffa20190  sd          $v0, 0x190($sp)
    ctx->pc = 0x2504bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 2));
label_2504c0:
    // 0x2504c0: 0xdfa40190  ld          $a0, 0x190($sp)
    ctx->pc = 0x2504c0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2504c4: 0xc047512  jal         func_11D448
    ctx->pc = 0x2504C4u;
    SET_GPR_U32(ctx, 31, 0x2504CCu);
    ctx->pc = 0x2504C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2504C4u;
    // 0x2504c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D448u, 0x2504C4u, 0x2504CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2504CCu;
label_2504cc:
    // 0x2504cc: 0xdfa40180  ld          $a0, 0x180($sp)
    ctx->pc = 0x2504ccu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2504d0: 0x2983c  dsll32      $s3, $v0, 0
    ctx->pc = 0x2504d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2504d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2504d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2504d8: 0xc047512  jal         func_11D448
    ctx->pc = 0x2504D8u;
    SET_GPR_U32(ctx, 31, 0x2504E0u);
    ctx->pc = 0x2504DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2504D8u;
    // 0x2504dc: 0x13983f  dsra32      $s3, $s3, 0 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D448u, 0x2504D8u, 0x2504E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2504E0u;
label_2504e0:
    // 0x2504e0: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x2504e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2504e4: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x2504e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2504e8: 0x2f21023  subu        $v0, $s7, $s2
    ctx->pc = 0x2504e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x2504ec: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x2504ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x2504f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2504f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2504f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2504f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2504f8: 0x7fa20150  sq          $v0, 0x150($sp)
    ctx->pc = 0x2504f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
    // 0x2504fc: 0x8fa201f0  lw          $v0, 0x1F0($sp)
    ctx->pc = 0x2504fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x250500: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x250500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x250504: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250508: 0x27a3023c  addiu       $v1, $sp, 0x23C
    ctx->pc = 0x250508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 572));
    // 0x25050c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x25050cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250510: 0x7fa20140  sq          $v0, 0x140($sp)
    ctx->pc = 0x250510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 2));
    // 0x250514: 0x8fa201f0  lw          $v0, 0x1F0($sp)
    ctx->pc = 0x250514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x250518: 0x2e21023  subu        $v0, $s7, $v0
    ctx->pc = 0x250518u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x25051c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x25051cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250520: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250520u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250524: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x250524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
    // 0x250528: 0x3c41023  subu        $v0, $fp, $a0
    ctx->pc = 0x250528u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x25052c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x25052cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250530: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250530u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250534: 0x7fa20120  sq          $v0, 0x120($sp)
    ctx->pc = 0x250534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
    // 0x250538: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x250538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x25053c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x25053cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250540: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x250540u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250544: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x250544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x250548: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x250548u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x25054c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x25054cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x250550: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250554: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250554u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250558: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x250558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x25055c: 0x3d31023  subu        $v0, $fp, $s3
    ctx->pc = 0x25055cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x250560: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250564: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250564u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250568: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x250568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x25056c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25056Cu;
    {
        const bool branch_taken_0x25056c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25056Cu;
        // 0x250570: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25056c) {
            ctx->pc = 0x250590u;
            goto label_250590;
        }
    }
    ctx->pc = 0x250574u;
label_250574:
    // 0x250574: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x250574u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x250578: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x250578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25057c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25057cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x250580: 0x0  nop
    ctx->pc = 0x250580u;
    // NOP
    // 0x250584: 0x0  nop
    ctx->pc = 0x250584u;
    // NOP
    // 0x250588: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x250588u;
    {
        const bool branch_taken_0x250588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250588) {
            ctx->pc = 0x250574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250574;
        }
    }
    ctx->pc = 0x250590u;
label_250590:
    // 0x250590: 0x27a2023e  addiu       $v0, $sp, 0x23E
    ctx->pc = 0x250590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 574));
    // 0x250594: 0x27a4023c  addiu       $a0, $sp, 0x23C
    ctx->pc = 0x250594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 572));
    // 0x250598: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x250598u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x25059c: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x25059cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2505a0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2505a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2505a4: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2505a4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2505a8: 0xa7a2023c  sh          $v0, 0x23C($sp)
    ctx->pc = 0x2505a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 572), (uint16_t)GPR_U32(ctx, 2));
    // 0x2505ac: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x2505ACu;
    SET_GPR_U32(ctx, 31, 0x2505B4u);
    ctx->pc = 0x2505B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2505ACu;
    // 0x2505b0: 0x15ac3f  dsra32      $s5, $s5, 16 (Delay Slot)
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x2505ACu, 0x2505B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2505B4u;
label_2505b4:
    // 0x2505b4: 0x14400482  bnez        $v0, . + 4 + (0x482 << 2)
    ctx->pc = 0x2505B4u;
    {
        const bool branch_taken_0x2505b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2505b4) {
            ctx->pc = 0x2517C0u;
            goto label_2517c0;
        }
    }
    ctx->pc = 0x2505BCu;
label_2505bc:
    // 0x2505bc: 0x6a0002f  bltz        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x2505BCu;
    {
        const bool branch_taken_0x2505bc = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x2505bc) {
            ctx->pc = 0x25067Cu;
            goto label_25067c;
        }
    }
    ctx->pc = 0x2505C4u;
    // 0x2505c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2505c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2505c8: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2505c8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2505cc: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x2505ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2505d0: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x2505D0u;
    {
        const bool branch_taken_0x2505d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2505d0) {
            ctx->pc = 0x25067Cu;
            goto label_25067c;
        }
    }
    ctx->pc = 0x2505D8u;
    // 0x2505d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2505d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2505dc: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x2505dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x2505e0: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x2505e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x2505e4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2505e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2505e8: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2505e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2505ec: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x2505ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2505f0: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2505F0u;
    {
        const bool branch_taken_0x2505f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2505f0) {
            ctx->pc = 0x25062Cu;
            goto label_25062c;
        }
    }
    ctx->pc = 0x2505F8u;
    // 0x2505f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2505f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2505fc: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x2505fcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250600: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250600u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250604: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250604u;
    {
        const bool branch_taken_0x250604 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250604) {
            ctx->pc = 0x250614u;
            goto label_250614;
        }
    }
    ctx->pc = 0x25060Cu;
    // 0x25060c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25060Cu;
    {
        const bool branch_taken_0x25060c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25060Cu;
        // 0x250610: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25060c) {
            ctx->pc = 0x25062Cu;
            goto label_25062c;
        }
    }
    ctx->pc = 0x250614u;
label_250614:
    // 0x250614: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x250614u;
    {
        const bool branch_taken_0x250614 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x250614) {
            ctx->pc = 0x250624u;
            goto label_250624;
        }
    }
    ctx->pc = 0x25061Cu;
    // 0x25061c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25061Cu;
    {
        const bool branch_taken_0x25061c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25061Cu;
        // 0x250620: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25061c) {
            ctx->pc = 0x250628u;
            goto label_250628;
        }
    }
    ctx->pc = 0x250624u;
label_250624:
    // 0x250624: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x250624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_250628:
    // 0x250628: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250628u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_25062c:
    // 0x25062c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25062cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250630: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x250630u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x250634: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250638: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250638u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25063c: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x25063cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250640: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250640u;
    {
        const bool branch_taken_0x250640 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250640) {
            ctx->pc = 0x25067Cu;
            goto label_25067c;
        }
    }
    ctx->pc = 0x250648u;
    // 0x250648: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25064c: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x25064cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250650: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250650u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250654: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250654u;
    {
        const bool branch_taken_0x250654 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250654) {
            ctx->pc = 0x250664u;
            goto label_250664;
        }
    }
    ctx->pc = 0x25065Cu;
    // 0x25065c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25065Cu;
    {
        const bool branch_taken_0x25065c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25065Cu;
        // 0x250660: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25065c) {
            ctx->pc = 0x25067Cu;
            goto label_25067c;
        }
    }
    ctx->pc = 0x250664u;
label_250664:
    // 0x250664: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x250664u;
    {
        const bool branch_taken_0x250664 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x250664) {
            ctx->pc = 0x250674u;
            goto label_250674;
        }
    }
    ctx->pc = 0x25066Cu;
    // 0x25066c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25066Cu;
    {
        const bool branch_taken_0x25066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25066Cu;
        // 0x250670: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25066c) {
            ctx->pc = 0x250678u;
            goto label_250678;
        }
    }
    ctx->pc = 0x250674u;
label_250674:
    // 0x250674: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x250674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_250678:
    // 0x250678: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250678u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_25067c:
    // 0x25067c: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x25067cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x250680: 0x27a30238  addiu       $v1, $sp, 0x238
    ctx->pc = 0x250680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 568));
    // 0x250684: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x250684u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250688: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x250688u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x25068c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25068Cu;
    {
        const bool branch_taken_0x25068c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25068Cu;
        // 0x250690: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25068c) {
            ctx->pc = 0x2506B0u;
            goto label_2506b0;
        }
    }
    ctx->pc = 0x250694u;
label_250694:
    // 0x250694: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x250694u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x250698: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x250698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25069c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25069cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2506a0: 0x0  nop
    ctx->pc = 0x2506a0u;
    // NOP
    // 0x2506a4: 0x0  nop
    ctx->pc = 0x2506a4u;
    // NOP
    // 0x2506a8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2506A8u;
    {
        const bool branch_taken_0x2506a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2506a8) {
            ctx->pc = 0x250694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250694;
        }
    }
    ctx->pc = 0x2506B0u;
label_2506b0:
    // 0x2506b0: 0x27a2023a  addiu       $v0, $sp, 0x23A
    ctx->pc = 0x2506b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 570));
    // 0x2506b4: 0x27a40238  addiu       $a0, $sp, 0x238
    ctx->pc = 0x2506b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 568));
    // 0x2506b8: 0xa4530000  sh          $s3, 0x0($v0)
    ctx->pc = 0x2506b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x2506bc: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x2506BCu;
    SET_GPR_U32(ctx, 31, 0x2506C4u);
    ctx->pc = 0x2506C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2506BCu;
    // 0x2506c0: 0xa7b50238  sh          $s5, 0x238($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 568), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x2506BCu, 0x2506C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2506C4u;
label_2506c4:
    // 0x2506c4: 0x14400448  bnez        $v0, . + 4 + (0x448 << 2)
    ctx->pc = 0x2506C4u;
    {
        const bool branch_taken_0x2506c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2506c4) {
            ctx->pc = 0x2517E8u;
            goto label_2517e8;
        }
    }
    ctx->pc = 0x2506CCu;
label_2506cc:
    // 0x2506cc: 0x6a0002f  bltz        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x2506CCu;
    {
        const bool branch_taken_0x2506cc = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x2506cc) {
            ctx->pc = 0x25078Cu;
            goto label_25078c;
        }
    }
    ctx->pc = 0x2506D4u;
    // 0x2506d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2506d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2506d8: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2506d8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2506dc: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x2506dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2506e0: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x2506E0u;
    {
        const bool branch_taken_0x2506e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2506e0) {
            ctx->pc = 0x25078Cu;
            goto label_25078c;
        }
    }
    ctx->pc = 0x2506E8u;
    // 0x2506e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2506e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2506ec: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x2506ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x2506f0: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x2506f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x2506f4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2506f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2506f8: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2506f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2506fc: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x2506fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250700: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250700u;
    {
        const bool branch_taken_0x250700 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250700) {
            ctx->pc = 0x25073Cu;
            goto label_25073c;
        }
    }
    ctx->pc = 0x250708u;
    // 0x250708: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25070c: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x25070cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250710: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x250710u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250714: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250714u;
    {
        const bool branch_taken_0x250714 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250714) {
            ctx->pc = 0x250724u;
            goto label_250724;
        }
    }
    ctx->pc = 0x25071Cu;
    // 0x25071c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25071Cu;
    {
        const bool branch_taken_0x25071c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25071Cu;
        // 0x250720: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25071c) {
            ctx->pc = 0x25073Cu;
            goto label_25073c;
        }
    }
    ctx->pc = 0x250724u;
label_250724:
    // 0x250724: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x250724u;
    {
        const bool branch_taken_0x250724 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x250724) {
            ctx->pc = 0x250734u;
            goto label_250734;
        }
    }
    ctx->pc = 0x25072Cu;
    // 0x25072c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25072Cu;
    {
        const bool branch_taken_0x25072c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25072Cu;
        // 0x250730: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25072c) {
            ctx->pc = 0x250738u;
            goto label_250738;
        }
    }
    ctx->pc = 0x250734u;
label_250734:
    // 0x250734: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x250734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_250738:
    // 0x250738: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250738u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_25073c:
    // 0x25073c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25073cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250740: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x250740u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x250744: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250748: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250748u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25074c: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x25074cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250750: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250750u;
    {
        const bool branch_taken_0x250750 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250750) {
            ctx->pc = 0x25078Cu;
            goto label_25078c;
        }
    }
    ctx->pc = 0x250758u;
    // 0x250758: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25075c: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x25075cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250760: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x250760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250764: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250764u;
    {
        const bool branch_taken_0x250764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250764) {
            ctx->pc = 0x250774u;
            goto label_250774;
        }
    }
    ctx->pc = 0x25076Cu;
    // 0x25076c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25076Cu;
    {
        const bool branch_taken_0x25076c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25076Cu;
        // 0x250770: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25076c) {
            ctx->pc = 0x25078Cu;
            goto label_25078c;
        }
    }
    ctx->pc = 0x250774u;
label_250774:
    // 0x250774: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x250774u;
    {
        const bool branch_taken_0x250774 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x250774) {
            ctx->pc = 0x250784u;
            goto label_250784;
        }
    }
    ctx->pc = 0x25077Cu;
    // 0x25077c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25077Cu;
    {
        const bool branch_taken_0x25077c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25077Cu;
        // 0x250780: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25077c) {
            ctx->pc = 0x250788u;
            goto label_250788;
        }
    }
    ctx->pc = 0x250784u;
label_250784:
    // 0x250784: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x250784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_250788:
    // 0x250788: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250788u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_25078c:
    // 0x25078c: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x25078cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x250790: 0x27a30234  addiu       $v1, $sp, 0x234
    ctx->pc = 0x250790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 564));
    // 0x250794: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x250794u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250798: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x250798u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x25079c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25079Cu;
    {
        const bool branch_taken_0x25079c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2507A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25079Cu;
        // 0x2507a0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25079c) {
            ctx->pc = 0x2507C0u;
            goto label_2507c0;
        }
    }
    ctx->pc = 0x2507A4u;
label_2507a4:
    // 0x2507a4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2507a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2507a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2507a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2507ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2507acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2507b0: 0x0  nop
    ctx->pc = 0x2507b0u;
    // NOP
    // 0x2507b4: 0x0  nop
    ctx->pc = 0x2507b4u;
    // NOP
    // 0x2507b8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2507B8u;
    {
        const bool branch_taken_0x2507b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2507b8) {
            ctx->pc = 0x2507A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2507a4;
        }
    }
    ctx->pc = 0x2507C0u;
label_2507c0:
    // 0x2507c0: 0x27a20236  addiu       $v0, $sp, 0x236
    ctx->pc = 0x2507c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 566));
    // 0x2507c4: 0x27a40234  addiu       $a0, $sp, 0x234
    ctx->pc = 0x2507c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 564));
    // 0x2507c8: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x2507c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x2507cc: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x2507CCu;
    SET_GPR_U32(ctx, 31, 0x2507D4u);
    ctx->pc = 0x2507D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2507CCu;
    // 0x2507d0: 0xa7b50234  sh          $s5, 0x234($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 564), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x2507CCu, 0x2507D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2507D4u;
label_2507d4:
    // 0x2507d4: 0x1440040e  bnez        $v0, . + 4 + (0x40E << 2)
    ctx->pc = 0x2507D4u;
    {
        const bool branch_taken_0x2507d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2507d4) {
            ctx->pc = 0x251810u;
            goto label_251810;
        }
    }
    ctx->pc = 0x2507DCu;
label_2507dc:
    // 0x2507dc: 0x6a0002e  bltz        $s5, . + 4 + (0x2E << 2)
    ctx->pc = 0x2507DCu;
    {
        const bool branch_taken_0x2507dc = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x2507dc) {
            ctx->pc = 0x250898u;
            goto label_250898;
        }
    }
    ctx->pc = 0x2507E4u;
    // 0x2507e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2507e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2507e8: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2507e8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2507ec: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x2507ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2507f0: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2507F0u;
    {
        const bool branch_taken_0x2507f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2507f0) {
            ctx->pc = 0x250898u;
            goto label_250898;
        }
    }
    ctx->pc = 0x2507F8u;
    // 0x2507f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2507f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2507fc: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x2507fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x250800: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x250800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x250804: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250808: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250808u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25080c: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x25080cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250810: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250810u;
    {
        const bool branch_taken_0x250810 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250810) {
            ctx->pc = 0x25084Cu;
            goto label_25084c;
        }
    }
    ctx->pc = 0x250818u;
    // 0x250818: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25081c: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x25081cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250820: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250820u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250824: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250824u;
    {
        const bool branch_taken_0x250824 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250824) {
            ctx->pc = 0x250834u;
            goto label_250834;
        }
    }
    ctx->pc = 0x25082Cu;
    // 0x25082c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25082Cu;
    {
        const bool branch_taken_0x25082c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25082Cu;
        // 0x250830: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25082c) {
            ctx->pc = 0x25084Cu;
            goto label_25084c;
        }
    }
    ctx->pc = 0x250834u;
label_250834:
    // 0x250834: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x250834u;
    {
        const bool branch_taken_0x250834 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x250834) {
            ctx->pc = 0x250844u;
            goto label_250844;
        }
    }
    ctx->pc = 0x25083Cu;
    // 0x25083c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25083Cu;
    {
        const bool branch_taken_0x25083c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25083Cu;
        // 0x250840: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25083c) {
            ctx->pc = 0x250848u;
            goto label_250848;
        }
    }
    ctx->pc = 0x250844u;
label_250844:
    // 0x250844: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x250844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_250848:
    // 0x250848: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250848u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_25084c:
    // 0x25084c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25084cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250850: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x250850u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x250854: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250858: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250858u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25085c: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x25085cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250860: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x250860u;
    {
        const bool branch_taken_0x250860 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250860) {
            ctx->pc = 0x250898u;
            goto label_250898;
        }
    }
    ctx->pc = 0x250868u;
    // 0x250868: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25086c: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x25086cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250870: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250870u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250874: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250874u;
    {
        const bool branch_taken_0x250874 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250874) {
            ctx->pc = 0x250884u;
            goto label_250884;
        }
    }
    ctx->pc = 0x25087Cu;
    // 0x25087c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25087Cu;
    {
        const bool branch_taken_0x25087c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25087Cu;
        // 0x250880: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25087c) {
            ctx->pc = 0x250898u;
            goto label_250898;
        }
    }
    ctx->pc = 0x250884u;
label_250884:
    // 0x250884: 0x6810002  bgez        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x250884u;
    {
        const bool branch_taken_0x250884 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x250884) {
            ctx->pc = 0x250890u;
            goto label_250890;
        }
    }
    ctx->pc = 0x25088Cu;
    // 0x25088c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x25088cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250890:
    // 0x250890: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x250890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250894: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250894u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_250898:
    // 0x250898: 0x27a30230  addiu       $v1, $sp, 0x230
    ctx->pc = 0x250898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x25089c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25089Cu;
    {
        const bool branch_taken_0x25089c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2508A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25089Cu;
        // 0x2508a0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25089c) {
            ctx->pc = 0x2508C0u;
            goto label_2508c0;
        }
    }
    ctx->pc = 0x2508A4u;
label_2508a4:
    // 0x2508a4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2508a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2508a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2508a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2508ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2508acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2508b0: 0x0  nop
    ctx->pc = 0x2508b0u;
    // NOP
    // 0x2508b4: 0x0  nop
    ctx->pc = 0x2508b4u;
    // NOP
    // 0x2508b8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2508B8u;
    {
        const bool branch_taken_0x2508b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2508b8) {
            ctx->pc = 0x2508A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2508a4;
        }
    }
    ctx->pc = 0x2508C0u;
label_2508c0:
    // 0x2508c0: 0x27a20232  addiu       $v0, $sp, 0x232
    ctx->pc = 0x2508c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 562));
    // 0x2508c4: 0x27a40230  addiu       $a0, $sp, 0x230
    ctx->pc = 0x2508c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x2508c8: 0xa4530000  sh          $s3, 0x0($v0)
    ctx->pc = 0x2508c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x2508cc: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x2508CCu;
    SET_GPR_U32(ctx, 31, 0x2508D4u);
    ctx->pc = 0x2508D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2508CCu;
    // 0x2508d0: 0xa7b50230  sh          $s5, 0x230($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 560), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x2508CCu, 0x2508D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2508D4u;
label_2508d4:
    // 0x2508d4: 0x144003d8  bnez        $v0, . + 4 + (0x3D8 << 2)
    ctx->pc = 0x2508D4u;
    {
        const bool branch_taken_0x2508d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2508d4) {
            ctx->pc = 0x251838u;
            goto label_251838;
        }
    }
    ctx->pc = 0x2508DCu;
label_2508dc:
    // 0x2508dc: 0x6a0002e  bltz        $s5, . + 4 + (0x2E << 2)
    ctx->pc = 0x2508DCu;
    {
        const bool branch_taken_0x2508dc = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x2508dc) {
            ctx->pc = 0x250998u;
            goto label_250998;
        }
    }
    ctx->pc = 0x2508E4u;
    // 0x2508e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2508e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2508e8: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2508e8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2508ec: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x2508ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2508f0: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2508F0u;
    {
        const bool branch_taken_0x2508f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2508f0) {
            ctx->pc = 0x250998u;
            goto label_250998;
        }
    }
    ctx->pc = 0x2508F8u;
    // 0x2508f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2508f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2508fc: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x2508fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x250900: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x250900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x250904: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250908: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250908u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25090c: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x25090cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250910: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250910u;
    {
        const bool branch_taken_0x250910 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250910) {
            ctx->pc = 0x25094Cu;
            goto label_25094c;
        }
    }
    ctx->pc = 0x250918u;
    // 0x250918: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25091c: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x25091cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250920: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x250920u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250924: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250924u;
    {
        const bool branch_taken_0x250924 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250924) {
            ctx->pc = 0x250934u;
            goto label_250934;
        }
    }
    ctx->pc = 0x25092Cu;
    // 0x25092c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25092Cu;
    {
        const bool branch_taken_0x25092c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25092Cu;
        // 0x250930: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25092c) {
            ctx->pc = 0x25094Cu;
            goto label_25094c;
        }
    }
    ctx->pc = 0x250934u;
label_250934:
    // 0x250934: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x250934u;
    {
        const bool branch_taken_0x250934 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x250934) {
            ctx->pc = 0x250944u;
            goto label_250944;
        }
    }
    ctx->pc = 0x25093Cu;
    // 0x25093c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25093Cu;
    {
        const bool branch_taken_0x25093c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25093Cu;
        // 0x250940: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25093c) {
            ctx->pc = 0x250948u;
            goto label_250948;
        }
    }
    ctx->pc = 0x250944u;
label_250944:
    // 0x250944: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x250944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_250948:
    // 0x250948: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250948u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_25094c:
    // 0x25094c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25094cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250950: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x250950u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x250954: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250958: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250958u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25095c: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x25095cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250960: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x250960u;
    {
        const bool branch_taken_0x250960 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250960) {
            ctx->pc = 0x250998u;
            goto label_250998;
        }
    }
    ctx->pc = 0x250968u;
    // 0x250968: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25096c: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x25096cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250970: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x250970u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250974: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250974u;
    {
        const bool branch_taken_0x250974 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250974) {
            ctx->pc = 0x250984u;
            goto label_250984;
        }
    }
    ctx->pc = 0x25097Cu;
    // 0x25097c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25097Cu;
    {
        const bool branch_taken_0x25097c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25097Cu;
        // 0x250980: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25097c) {
            ctx->pc = 0x250998u;
            goto label_250998;
        }
    }
    ctx->pc = 0x250984u;
label_250984:
    // 0x250984: 0x6610002  bgez        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x250984u;
    {
        const bool branch_taken_0x250984 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x250984) {
            ctx->pc = 0x250990u;
            goto label_250990;
        }
    }
    ctx->pc = 0x25098Cu;
    // 0x25098c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x25098cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250990:
    // 0x250990: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x250990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250994: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250994u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_250998:
    // 0x250998: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x250998u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x25099c: 0x27a3022c  addiu       $v1, $sp, 0x22C
    ctx->pc = 0x25099cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 556));
    // 0x2509a0: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x2509a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2509a4: 0x7ba20140  lq          $v0, 0x140($sp)
    ctx->pc = 0x2509a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2509a8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2509a8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2509ac: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2509acu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2509b0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2509b0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2509b4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2509B4u;
    {
        const bool branch_taken_0x2509b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2509B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2509B4u;
        // 0x2509b8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2509b4) {
            ctx->pc = 0x2509D8u;
            goto label_2509d8;
        }
    }
    ctx->pc = 0x2509BCu;
label_2509bc:
    // 0x2509bc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2509bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2509c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2509c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2509c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2509c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2509c8: 0x0  nop
    ctx->pc = 0x2509c8u;
    // NOP
    // 0x2509cc: 0x0  nop
    ctx->pc = 0x2509ccu;
    // NOP
    // 0x2509d0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2509D0u;
    {
        const bool branch_taken_0x2509d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2509d0) {
            ctx->pc = 0x2509BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2509bc;
        }
    }
    ctx->pc = 0x2509D8u;
label_2509d8:
    // 0x2509d8: 0x27a2022e  addiu       $v0, $sp, 0x22E
    ctx->pc = 0x2509d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 558));
    // 0x2509dc: 0x27a4022c  addiu       $a0, $sp, 0x22C
    ctx->pc = 0x2509dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 556));
    // 0x2509e0: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x2509e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x2509e4: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x2509E4u;
    SET_GPR_U32(ctx, 31, 0x2509ECu);
    ctx->pc = 0x2509E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2509E4u;
    // 0x2509e8: 0xa7b5022c  sh          $s5, 0x22C($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 556), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x2509E4u, 0x2509ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2509ECu;
label_2509ec:
    // 0x2509ec: 0x1440039c  bnez        $v0, . + 4 + (0x39C << 2)
    ctx->pc = 0x2509ECu;
    {
        const bool branch_taken_0x2509ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2509ec) {
            ctx->pc = 0x251860u;
            goto label_251860;
        }
    }
    ctx->pc = 0x2509F4u;
label_2509f4:
    // 0x2509f4: 0x6a0002f  bltz        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x2509F4u;
    {
        const bool branch_taken_0x2509f4 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x2509f4) {
            ctx->pc = 0x250AB4u;
            goto label_250ab4;
        }
    }
    ctx->pc = 0x2509FCu;
    // 0x2509fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2509fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250a00: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x250a00u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x250a04: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x250a04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250a08: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x250A08u;
    {
        const bool branch_taken_0x250a08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250a08) {
            ctx->pc = 0x250AB4u;
            goto label_250ab4;
        }
    }
    ctx->pc = 0x250A10u;
    // 0x250a10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250a14: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x250a14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x250a18: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x250a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x250a1c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250a20: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250a20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250a24: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x250a24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250a28: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250A28u;
    {
        const bool branch_taken_0x250a28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250a28) {
            ctx->pc = 0x250A64u;
            goto label_250a64;
        }
    }
    ctx->pc = 0x250A30u;
    // 0x250a30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250a34: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x250a34u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250a38: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250a38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250a3c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250A3Cu;
    {
        const bool branch_taken_0x250a3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250a3c) {
            ctx->pc = 0x250A4Cu;
            goto label_250a4c;
        }
    }
    ctx->pc = 0x250A44u;
    // 0x250a44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x250A44u;
    {
        const bool branch_taken_0x250a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250A44u;
        // 0x250a48: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250a44) {
            ctx->pc = 0x250A64u;
            goto label_250a64;
        }
    }
    ctx->pc = 0x250A4Cu;
label_250a4c:
    // 0x250a4c: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x250A4Cu;
    {
        const bool branch_taken_0x250a4c = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x250a4c) {
            ctx->pc = 0x250A5Cu;
            goto label_250a5c;
        }
    }
    ctx->pc = 0x250A54u;
    // 0x250a54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x250A54u;
    {
        const bool branch_taken_0x250a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250A54u;
        // 0x250a58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250a54) {
            ctx->pc = 0x250A60u;
            goto label_250a60;
        }
    }
    ctx->pc = 0x250A5Cu;
label_250a5c:
    // 0x250a5c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x250a5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_250a60:
    // 0x250a60: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250a60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_250a64:
    // 0x250a64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250a68: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x250a68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x250a6c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250a70: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250a70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250a74: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250a74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250a78: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250A78u;
    {
        const bool branch_taken_0x250a78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250a78) {
            ctx->pc = 0x250AB4u;
            goto label_250ab4;
        }
    }
    ctx->pc = 0x250A80u;
    // 0x250a80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250a84: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x250a84u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250a88: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250a88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250a8c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250A8Cu;
    {
        const bool branch_taken_0x250a8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250a8c) {
            ctx->pc = 0x250A9Cu;
            goto label_250a9c;
        }
    }
    ctx->pc = 0x250A94u;
    // 0x250a94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x250A94u;
    {
        const bool branch_taken_0x250a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250A94u;
        // 0x250a98: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250a94) {
            ctx->pc = 0x250AB4u;
            goto label_250ab4;
        }
    }
    ctx->pc = 0x250A9Cu;
label_250a9c:
    // 0x250a9c: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x250A9Cu;
    {
        const bool branch_taken_0x250a9c = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x250a9c) {
            ctx->pc = 0x250AACu;
            goto label_250aac;
        }
    }
    ctx->pc = 0x250AA4u;
    // 0x250aa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x250AA4u;
    {
        const bool branch_taken_0x250aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250AA4u;
        // 0x250aa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250aa4) {
            ctx->pc = 0x250AB0u;
            goto label_250ab0;
        }
    }
    ctx->pc = 0x250AACu;
label_250aac:
    // 0x250aac: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x250aacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_250ab0:
    // 0x250ab0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_250ab4:
    // 0x250ab4: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x250ab4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x250ab8: 0x27a30228  addiu       $v1, $sp, 0x228
    ctx->pc = 0x250ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    // 0x250abc: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x250abcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250ac0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x250ac0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x250ac4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x250AC4u;
    {
        const bool branch_taken_0x250ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250AC4u;
        // 0x250ac8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250ac4) {
            ctx->pc = 0x250AE8u;
            goto label_250ae8;
        }
    }
    ctx->pc = 0x250ACCu;
label_250acc:
    // 0x250acc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x250accu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x250ad0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x250ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x250ad4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x250ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x250ad8: 0x0  nop
    ctx->pc = 0x250ad8u;
    // NOP
    // 0x250adc: 0x0  nop
    ctx->pc = 0x250adcu;
    // NOP
    // 0x250ae0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x250AE0u;
    {
        const bool branch_taken_0x250ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250ae0) {
            ctx->pc = 0x250ACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250acc;
        }
    }
    ctx->pc = 0x250AE8u;
label_250ae8:
    // 0x250ae8: 0x27a2022a  addiu       $v0, $sp, 0x22A
    ctx->pc = 0x250ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 554));
    // 0x250aec: 0x27a40228  addiu       $a0, $sp, 0x228
    ctx->pc = 0x250aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    // 0x250af0: 0xa4530000  sh          $s3, 0x0($v0)
    ctx->pc = 0x250af0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x250af4: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x250AF4u;
    SET_GPR_U32(ctx, 31, 0x250AFCu);
    ctx->pc = 0x250AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250AF4u;
    // 0x250af8: 0xa7b50228  sh          $s5, 0x228($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 552), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x250AF4u, 0x250AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250AFCu;
label_250afc:
    // 0x250afc: 0x14400362  bnez        $v0, . + 4 + (0x362 << 2)
    ctx->pc = 0x250AFCu;
    {
        const bool branch_taken_0x250afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250afc) {
            ctx->pc = 0x251888u;
            goto label_251888;
        }
    }
    ctx->pc = 0x250B04u;
label_250b04:
    // 0x250b04: 0x6a0002f  bltz        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x250B04u;
    {
        const bool branch_taken_0x250b04 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x250b04) {
            ctx->pc = 0x250BC4u;
            goto label_250bc4;
        }
    }
    ctx->pc = 0x250B0Cu;
    // 0x250b0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250b10: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x250b10u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x250b14: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x250b14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250b18: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x250B18u;
    {
        const bool branch_taken_0x250b18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250b18) {
            ctx->pc = 0x250BC4u;
            goto label_250bc4;
        }
    }
    ctx->pc = 0x250B20u;
    // 0x250b20: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250b24: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x250b24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x250b28: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x250b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x250b2c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250b30: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250b30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250b34: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x250b34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250b38: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250B38u;
    {
        const bool branch_taken_0x250b38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250b38) {
            ctx->pc = 0x250B74u;
            goto label_250b74;
        }
    }
    ctx->pc = 0x250B40u;
    // 0x250b40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250b44: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x250b44u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250b48: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x250b48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250b4c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250B4Cu;
    {
        const bool branch_taken_0x250b4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250b4c) {
            ctx->pc = 0x250B5Cu;
            goto label_250b5c;
        }
    }
    ctx->pc = 0x250B54u;
    // 0x250b54: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x250B54u;
    {
        const bool branch_taken_0x250b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250B54u;
        // 0x250b58: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250b54) {
            ctx->pc = 0x250B74u;
            goto label_250b74;
        }
    }
    ctx->pc = 0x250B5Cu;
label_250b5c:
    // 0x250b5c: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x250B5Cu;
    {
        const bool branch_taken_0x250b5c = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x250b5c) {
            ctx->pc = 0x250B6Cu;
            goto label_250b6c;
        }
    }
    ctx->pc = 0x250B64u;
    // 0x250b64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x250B64u;
    {
        const bool branch_taken_0x250b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250B64u;
        // 0x250b68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250b64) {
            ctx->pc = 0x250B70u;
            goto label_250b70;
        }
    }
    ctx->pc = 0x250B6Cu;
label_250b6c:
    // 0x250b6c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x250b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_250b70:
    // 0x250b70: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250b70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_250b74:
    // 0x250b74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250b78: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x250b78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x250b7c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250b80: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250b80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250b84: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x250b84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250b88: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250B88u;
    {
        const bool branch_taken_0x250b88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250b88) {
            ctx->pc = 0x250BC4u;
            goto label_250bc4;
        }
    }
    ctx->pc = 0x250B90u;
    // 0x250b90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250b94: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x250b94u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250b98: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x250b98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250b9c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250B9Cu;
    {
        const bool branch_taken_0x250b9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250b9c) {
            ctx->pc = 0x250BACu;
            goto label_250bac;
        }
    }
    ctx->pc = 0x250BA4u;
    // 0x250ba4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x250BA4u;
    {
        const bool branch_taken_0x250ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250BA4u;
        // 0x250ba8: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250ba4) {
            ctx->pc = 0x250BC4u;
            goto label_250bc4;
        }
    }
    ctx->pc = 0x250BACu;
label_250bac:
    // 0x250bac: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x250BACu;
    {
        const bool branch_taken_0x250bac = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x250bac) {
            ctx->pc = 0x250BBCu;
            goto label_250bbc;
        }
    }
    ctx->pc = 0x250BB4u;
    // 0x250bb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x250BB4u;
    {
        const bool branch_taken_0x250bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250BB4u;
        // 0x250bb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250bb4) {
            ctx->pc = 0x250BC0u;
            goto label_250bc0;
        }
    }
    ctx->pc = 0x250BBCu;
label_250bbc:
    // 0x250bbc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x250bbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_250bc0:
    // 0x250bc0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_250bc4:
    // 0x250bc4: 0x7ba20130  lq          $v0, 0x130($sp)
    ctx->pc = 0x250bc4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x250bc8: 0x27a30224  addiu       $v1, $sp, 0x224
    ctx->pc = 0x250bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x250bcc: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x250bccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250bd0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x250bd0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x250bd4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x250BD4u;
    {
        const bool branch_taken_0x250bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250BD4u;
        // 0x250bd8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250bd4) {
            ctx->pc = 0x250BF8u;
            goto label_250bf8;
        }
    }
    ctx->pc = 0x250BDCu;
label_250bdc:
    // 0x250bdc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x250bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x250be0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x250be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x250be4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x250be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x250be8: 0x0  nop
    ctx->pc = 0x250be8u;
    // NOP
    // 0x250bec: 0x0  nop
    ctx->pc = 0x250becu;
    // NOP
    // 0x250bf0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x250BF0u;
    {
        const bool branch_taken_0x250bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250bf0) {
            ctx->pc = 0x250BDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250bdc;
        }
    }
    ctx->pc = 0x250BF8u;
label_250bf8:
    // 0x250bf8: 0x27a20226  addiu       $v0, $sp, 0x226
    ctx->pc = 0x250bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 550));
    // 0x250bfc: 0x27a40224  addiu       $a0, $sp, 0x224
    ctx->pc = 0x250bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x250c00: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x250c00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x250c04: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x250C04u;
    SET_GPR_U32(ctx, 31, 0x250C0Cu);
    ctx->pc = 0x250C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250C04u;
    // 0x250c08: 0xa7b50224  sh          $s5, 0x224($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 548), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x250C04u, 0x250C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250C0Cu;
label_250c0c:
    // 0x250c0c: 0x14400328  bnez        $v0, . + 4 + (0x328 << 2)
    ctx->pc = 0x250C0Cu;
    {
        const bool branch_taken_0x250c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250c0c) {
            ctx->pc = 0x2518B0u;
            goto label_2518b0;
        }
    }
    ctx->pc = 0x250C14u;
label_250c14:
    // 0x250c14: 0x6a0002e  bltz        $s5, . + 4 + (0x2E << 2)
    ctx->pc = 0x250C14u;
    {
        const bool branch_taken_0x250c14 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x250c14) {
            ctx->pc = 0x250CD0u;
            goto label_250cd0;
        }
    }
    ctx->pc = 0x250C1Cu;
    // 0x250c1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250c20: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x250c20u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x250c24: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x250c24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250c28: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x250C28u;
    {
        const bool branch_taken_0x250c28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250c28) {
            ctx->pc = 0x250CD0u;
            goto label_250cd0;
        }
    }
    ctx->pc = 0x250C30u;
    // 0x250c30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250c34: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x250c34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x250c38: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x250c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x250c3c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250c40: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250c40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250c44: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x250c44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250c48: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250C48u;
    {
        const bool branch_taken_0x250c48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250c48) {
            ctx->pc = 0x250C84u;
            goto label_250c84;
        }
    }
    ctx->pc = 0x250C50u;
    // 0x250c50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250c54: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x250c54u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250c58: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250c58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250c5c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250C5Cu;
    {
        const bool branch_taken_0x250c5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250c5c) {
            ctx->pc = 0x250C6Cu;
            goto label_250c6c;
        }
    }
    ctx->pc = 0x250C64u;
    // 0x250c64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x250C64u;
    {
        const bool branch_taken_0x250c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250C64u;
        // 0x250c68: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250c64) {
            ctx->pc = 0x250C84u;
            goto label_250c84;
        }
    }
    ctx->pc = 0x250C6Cu;
label_250c6c:
    // 0x250c6c: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x250C6Cu;
    {
        const bool branch_taken_0x250c6c = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x250c6c) {
            ctx->pc = 0x250C7Cu;
            goto label_250c7c;
        }
    }
    ctx->pc = 0x250C74u;
    // 0x250c74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x250C74u;
    {
        const bool branch_taken_0x250c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250C74u;
        // 0x250c78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250c74) {
            ctx->pc = 0x250C80u;
            goto label_250c80;
        }
    }
    ctx->pc = 0x250C7Cu;
label_250c7c:
    // 0x250c7c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x250c7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_250c80:
    // 0x250c80: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250c80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_250c84:
    // 0x250c84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250c88: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x250c88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x250c8c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250c90: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250c90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250c94: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250c94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250c98: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x250C98u;
    {
        const bool branch_taken_0x250c98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250c98) {
            ctx->pc = 0x250CD0u;
            goto label_250cd0;
        }
    }
    ctx->pc = 0x250CA0u;
    // 0x250ca0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250ca4: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x250ca4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250ca8: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250ca8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250cac: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250CACu;
    {
        const bool branch_taken_0x250cac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250cac) {
            ctx->pc = 0x250CBCu;
            goto label_250cbc;
        }
    }
    ctx->pc = 0x250CB4u;
    // 0x250cb4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x250CB4u;
    {
        const bool branch_taken_0x250cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250CB4u;
        // 0x250cb8: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250cb4) {
            ctx->pc = 0x250CD0u;
            goto label_250cd0;
        }
    }
    ctx->pc = 0x250CBCu;
label_250cbc:
    // 0x250cbc: 0x6810002  bgez        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x250CBCu;
    {
        const bool branch_taken_0x250cbc = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x250cbc) {
            ctx->pc = 0x250CC8u;
            goto label_250cc8;
        }
    }
    ctx->pc = 0x250CC4u;
    // 0x250cc4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x250cc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250cc8:
    // 0x250cc8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x250cc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ccc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250cccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_250cd0:
    // 0x250cd0: 0x27a30220  addiu       $v1, $sp, 0x220
    ctx->pc = 0x250cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x250cd4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x250CD4u;
    {
        const bool branch_taken_0x250cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250CD4u;
        // 0x250cd8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250cd4) {
            ctx->pc = 0x250CF8u;
            goto label_250cf8;
        }
    }
    ctx->pc = 0x250CDCu;
label_250cdc:
    // 0x250cdc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x250cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x250ce0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x250ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x250ce4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x250ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x250ce8: 0x0  nop
    ctx->pc = 0x250ce8u;
    // NOP
    // 0x250cec: 0x0  nop
    ctx->pc = 0x250cecu;
    // NOP
    // 0x250cf0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x250CF0u;
    {
        const bool branch_taken_0x250cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250cf0) {
            ctx->pc = 0x250CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250cdc;
        }
    }
    ctx->pc = 0x250CF8u;
label_250cf8:
    // 0x250cf8: 0x27a20222  addiu       $v0, $sp, 0x222
    ctx->pc = 0x250cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 546));
    // 0x250cfc: 0x27a40220  addiu       $a0, $sp, 0x220
    ctx->pc = 0x250cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x250d00: 0xa4530000  sh          $s3, 0x0($v0)
    ctx->pc = 0x250d00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x250d04: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x250D04u;
    SET_GPR_U32(ctx, 31, 0x250D0Cu);
    ctx->pc = 0x250D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D04u;
    // 0x250d08: 0xa7b50220  sh          $s5, 0x220($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 544), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x250D04u, 0x250D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D0Cu;
label_250d0c:
    // 0x250d0c: 0x144002f2  bnez        $v0, . + 4 + (0x2F2 << 2)
    ctx->pc = 0x250D0Cu;
    {
        const bool branch_taken_0x250d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250d0c) {
            ctx->pc = 0x2518D8u;
            goto label_2518d8;
        }
    }
    ctx->pc = 0x250D14u;
label_250d14:
    // 0x250d14: 0x6a0002e  bltz        $s5, . + 4 + (0x2E << 2)
    ctx->pc = 0x250D14u;
    {
        const bool branch_taken_0x250d14 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x250d14) {
            ctx->pc = 0x250DD0u;
            goto label_250dd0;
        }
    }
    ctx->pc = 0x250D1Cu;
    // 0x250d1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250d20: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x250d20u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x250d24: 0x2a3082a  slt         $at, $s5, $v1
    ctx->pc = 0x250d24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x250d28: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x250D28u;
    {
        const bool branch_taken_0x250d28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250d28) {
            ctx->pc = 0x250DD0u;
            goto label_250dd0;
        }
    }
    ctx->pc = 0x250D30u;
    // 0x250d30: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250d34: 0x152840  sll         $a1, $s5, 1
    ctx->pc = 0x250d34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x250d38: 0x8c63c9a8  lw          $v1, -0x3658($v1)
    ctx->pc = 0x250d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953384)));
    // 0x250d3c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x250d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x250d40: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x250d40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x250d44: 0x263082a  slt         $at, $s3, $v1
    ctx->pc = 0x250d44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x250d48: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250D48u;
    {
        const bool branch_taken_0x250d48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250d48) {
            ctx->pc = 0x250D84u;
            goto label_250d84;
        }
    }
    ctx->pc = 0x250D50u;
    // 0x250d50: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250d54: 0x8463c98e  lh          $v1, -0x3672($v1)
    ctx->pc = 0x250d54u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250d58: 0x73082a  slt         $at, $v1, $s3
    ctx->pc = 0x250d58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250d5c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250D5Cu;
    {
        const bool branch_taken_0x250d5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250d5c) {
            ctx->pc = 0x250D6Cu;
            goto label_250d6c;
        }
    }
    ctx->pc = 0x250D64u;
    // 0x250d64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x250D64u;
    {
        const bool branch_taken_0x250d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D64u;
        // 0x250d68: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250d64) {
            ctx->pc = 0x250D84u;
            goto label_250d84;
        }
    }
    ctx->pc = 0x250D6Cu;
label_250d6c:
    // 0x250d6c: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x250D6Cu;
    {
        const bool branch_taken_0x250d6c = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x250d6c) {
            ctx->pc = 0x250D7Cu;
            goto label_250d7c;
        }
    }
    ctx->pc = 0x250D74u;
    // 0x250d74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x250D74u;
    {
        const bool branch_taken_0x250d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D74u;
        // 0x250d78: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250d74) {
            ctx->pc = 0x250D80u;
            goto label_250d80;
        }
    }
    ctx->pc = 0x250D7Cu;
label_250d7c:
    // 0x250d7c: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x250d7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_250d80:
    // 0x250d80: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x250d80u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_250d84:
    // 0x250d84: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250d88: 0x8c63c9ac  lw          $v1, -0x3654($v1)
    ctx->pc = 0x250d88u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x250d8c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x250d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x250d90: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x250d90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x250d94: 0x73082a  slt         $at, $v1, $s3
    ctx->pc = 0x250d94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250d98: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x250D98u;
    {
        const bool branch_taken_0x250d98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250d98) {
            ctx->pc = 0x250DD0u;
            goto label_250dd0;
        }
    }
    ctx->pc = 0x250DA0u;
    // 0x250da0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250da4: 0x8463c98e  lh          $v1, -0x3672($v1)
    ctx->pc = 0x250da4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250da8: 0x73082a  slt         $at, $v1, $s3
    ctx->pc = 0x250da8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x250dac: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250DACu;
    {
        const bool branch_taken_0x250dac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250dac) {
            ctx->pc = 0x250DBCu;
            goto label_250dbc;
        }
    }
    ctx->pc = 0x250DB4u;
    // 0x250db4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x250DB4u;
    {
        const bool branch_taken_0x250db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250DB4u;
        // 0x250db8: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250db4) {
            ctx->pc = 0x250DD0u;
            goto label_250dd0;
        }
    }
    ctx->pc = 0x250DBCu;
label_250dbc:
    // 0x250dbc: 0x6610002  bgez        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x250DBCu;
    {
        const bool branch_taken_0x250dbc = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x250dbc) {
            ctx->pc = 0x250DC8u;
            goto label_250dc8;
        }
    }
    ctx->pc = 0x250DC4u;
    // 0x250dc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x250dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250dc8:
    // 0x250dc8: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x250dc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250dcc: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x250dccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_250dd0:
    // 0x250dd0: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x250dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x250dd4: 0x2238823  subu        $s1, $s1, $v1
    ctx->pc = 0x250dd4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x250dd8: 0x62002c9  bltz        $s1, . + 4 + (0x2C9 << 2)
    ctx->pc = 0x250DD8u;
    {
        const bool branch_taken_0x250dd8 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x250dd8) {
            ctx->pc = 0x251900u;
            goto label_251900;
        }
    }
    ctx->pc = 0x250DE0u;
label_250de0:
    // 0x250de0: 0xdfa30180  ld          $v1, 0x180($sp)
    ctx->pc = 0x250de0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x250de4: 0x76182d  daddu       $v1, $v1, $s6
    ctx->pc = 0x250de4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 22));
    // 0x250de8: 0xffa30180  sd          $v1, 0x180($sp)
    ctx->pc = 0x250de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 3));
    // 0x250dec: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x250decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x250df0: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x250df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x250df4: 0xafa30170  sw          $v1, 0x170($sp)
    ctx->pc = 0x250df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 3));
    // 0x250df8: 0x8fa301f0  lw          $v1, 0x1F0($sp)
    ctx->pc = 0x250df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x250dfc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x250dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x250e00: 0x243082a  slt         $at, $s2, $v1
    ctx->pc = 0x250e00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x250e04: 0x1020fdae  beqz        $at, . + 4 + (-0x252 << 2)
    ctx->pc = 0x250E04u;
    {
        const bool branch_taken_0x250e04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x250E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250E04u;
        // 0x250e08: 0xafa301f0  sw          $v1, 0x1F0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250e04) {
            ctx->pc = 0x2504C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2504c0;
        }
    }
    ctx->pc = 0x250E0Cu;
    // 0x250e0c: 0x1000026a  b           . + 4 + (0x26A << 2)
    ctx->pc = 0x250E0Cu;
    {
        const bool branch_taken_0x250e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250e0c) {
            ctx->pc = 0x2517B8u;
            goto label_2517b8;
        }
    }
    ctx->pc = 0x250E14u;
label_250e14:
    // 0x250e14: 0x260082a  slt         $at, $s3, $zero
    ctx->pc = 0x250e14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x250e18: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x250e18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e1c: 0x14200316  bnez        $at, . + 4 + (0x316 << 2)
    ctx->pc = 0x250E1Cu;
    {
        const bool branch_taken_0x250e1c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x250E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250E1Cu;
        // 0x250e20: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250e1c) {
            ctx->pc = 0x251A78u;
            goto label_251a78;
        }
    }
    ctx->pc = 0x250E24u;
    // 0x250e24: 0x11b03c  dsll32      $s6, $s1, 0
    ctx->pc = 0x250e24u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 17) << (32 + 0));
    // 0x250e28: 0x13803c  dsll32      $s0, $s3, 0
    ctx->pc = 0x250e28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) << (32 + 0));
    // 0x250e2c: 0x16b03f  dsra32      $s6, $s6, 0
    ctx->pc = 0x250e2cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x250e30: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x250e30u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x250e34: 0x2d02019  .word       0x02D02019                   # multu       $s6, $s0 # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x250e34u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 22) * (uint64_t)GPR_U32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x250e38: 0x1810  mfhi        $v1
    ctx->pc = 0x250e38u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x250e3c: 0x10103f  dsra32      $v0, $s0, 0
    ctx->pc = 0x250e3cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x250e40: 0x70642c88  pextlw      $a1, $v1, $a0
    ctx->pc = 0x250e40u;
    SET_GPR_VEC(ctx, 5, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x250e44: 0x70562018  mult1       $a0, $v0, $s6
    ctx->pc = 0x250e44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x250e48: 0x16103f  dsra32      $v0, $s6, 0
    ctx->pc = 0x250e48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x250e4c: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x250e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x250e50: 0xffa001b0  sd          $zero, 0x1B0($sp)
    ctx->pc = 0x250e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 0));
    // 0x250e54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x250e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x250e58: 0xafa201a0  sw          $v0, 0x1A0($sp)
    ctx->pc = 0x250e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
    // 0x250e5c: 0x83102d  daddu       $v0, $a0, $v1
    ctx->pc = 0x250e5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 3));
    // 0x250e60: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x250e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x250e64: 0x45102d  daddu       $v0, $v0, $a1
    ctx->pc = 0x250e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 5));
    // 0x250e68: 0xffa201c0  sd          $v0, 0x1C0($sp)
    ctx->pc = 0x250e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 2));
label_250e6c:
    // 0x250e6c: 0xdfa401c0  ld          $a0, 0x1C0($sp)
    ctx->pc = 0x250e6cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x250e70: 0xc047512  jal         func_11D448
    ctx->pc = 0x250E70u;
    SET_GPR_U32(ctx, 31, 0x250E78u);
    ctx->pc = 0x250E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E70u;
    // 0x250e74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D448u, 0x250E70u, 0x250E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E78u;
label_250e78:
    // 0x250e78: 0xdfa401b0  ld          $a0, 0x1B0($sp)
    ctx->pc = 0x250e78u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x250e7c: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x250e7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x250e80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x250e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e84: 0xc047512  jal         func_11D448
    ctx->pc = 0x250E84u;
    SET_GPR_U32(ctx, 31, 0x250E8Cu);
    ctx->pc = 0x250E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E84u;
    // 0x250e88: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D448u, 0x250E84u, 0x250E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E8Cu;
label_250e8c:
    // 0x250e8c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x250e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x250e90: 0x2f11023  subu        $v0, $s7, $s1
    ctx->pc = 0x250e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x250e94: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x250e94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x250e98: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250e9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250e9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250ea0: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x250ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x250ea4: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x250ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x250ea8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x250eac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250eb0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250eb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250eb4: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x250eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x250eb8: 0x2e31023  subu        $v0, $s7, $v1
    ctx->pc = 0x250eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x250ebc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250ec0: 0x8fa301d0  lw          $v1, 0x1D0($sp)
    ctx->pc = 0x250ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x250ec4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250ec4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250ec8: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x250ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x250ecc: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x250eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x250ed0: 0x3c21023  subu        $v0, $fp, $v0
    ctx->pc = 0x250ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x250ed4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250ed8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250ed8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250edc: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x250edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x250ee0: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x250ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x250ee4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x250ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x250ee8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250eec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250eecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250ef0: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x250ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x250ef4: 0x3d21023  subu        $v0, $fp, $s2
    ctx->pc = 0x250ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x250ef8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250efc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250efcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250f00: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x250f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x250f04: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x250f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x250f08: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x250f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x250f0c: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x250f0cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250f10: 0x27a3021c  addiu       $v1, $sp, 0x21C
    ctx->pc = 0x250f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 540));
    // 0x250f14: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x250f14u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x250f18: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x250F18u;
    {
        const bool branch_taken_0x250f18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F18u;
        // 0x250f1c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250f18) {
            ctx->pc = 0x250F3Cu;
            goto label_250f3c;
        }
    }
    ctx->pc = 0x250F20u;
label_250f20:
    // 0x250f20: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x250f20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x250f24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x250f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x250f28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x250f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x250f2c: 0x0  nop
    ctx->pc = 0x250f2cu;
    // NOP
    // 0x250f30: 0x0  nop
    ctx->pc = 0x250f30u;
    // NOP
    // 0x250f34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x250F34u;
    {
        const bool branch_taken_0x250f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250f34) {
            ctx->pc = 0x250F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250f20;
        }
    }
    ctx->pc = 0x250F3Cu;
label_250f3c:
    // 0x250f3c: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x250f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x250f40: 0x27a4021c  addiu       $a0, $sp, 0x21C
    ctx->pc = 0x250f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 540));
    // 0x250f44: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x250f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x250f48: 0x27a2021e  addiu       $v0, $sp, 0x21E
    ctx->pc = 0x250f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 542));
    // 0x250f4c: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x250f4cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250f50: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x250f50u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x250f54: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x250f54u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x250f58: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x250F58u;
    SET_GPR_U32(ctx, 31, 0x250F60u);
    ctx->pc = 0x250F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250F58u;
    // 0x250f5c: 0xa7a3021c  sh          $v1, 0x21C($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 540), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x250F58u, 0x250F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250F60u;
label_250f60:
    // 0x250f60: 0x1440026e  bnez        $v0, . + 4 + (0x26E << 2)
    ctx->pc = 0x250F60u;
    {
        const bool branch_taken_0x250f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250f60) {
            ctx->pc = 0x25191Cu;
            goto label_25191c;
        }
    }
    ctx->pc = 0x250F68u;
label_250f68:
    // 0x250f68: 0x6a0002f  bltz        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x250F68u;
    {
        const bool branch_taken_0x250f68 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x250f68) {
            ctx->pc = 0x251028u;
            goto label_251028;
        }
    }
    ctx->pc = 0x250F70u;
    // 0x250f70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250f74: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x250f74u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x250f78: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x250f78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250f7c: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x250F7Cu;
    {
        const bool branch_taken_0x250f7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250f7c) {
            ctx->pc = 0x251028u;
            goto label_251028;
        }
    }
    ctx->pc = 0x250F84u;
    // 0x250f84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250f88: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x250f88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x250f8c: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x250f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x250f90: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250f94: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250f94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250f98: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x250f98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250f9c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250F9Cu;
    {
        const bool branch_taken_0x250f9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250f9c) {
            ctx->pc = 0x250FD8u;
            goto label_250fd8;
        }
    }
    ctx->pc = 0x250FA4u;
    // 0x250fa4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250fa8: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x250fa8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250fac: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250facu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250fb0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x250FB0u;
    {
        const bool branch_taken_0x250fb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250fb0) {
            ctx->pc = 0x250FC0u;
            goto label_250fc0;
        }
    }
    ctx->pc = 0x250FB8u;
    // 0x250fb8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x250FB8u;
    {
        const bool branch_taken_0x250fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250FB8u;
        // 0x250fbc: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250fb8) {
            ctx->pc = 0x250FD8u;
            goto label_250fd8;
        }
    }
    ctx->pc = 0x250FC0u;
label_250fc0:
    // 0x250fc0: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x250FC0u;
    {
        const bool branch_taken_0x250fc0 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x250fc0) {
            ctx->pc = 0x250FD0u;
            goto label_250fd0;
        }
    }
    ctx->pc = 0x250FC8u;
    // 0x250fc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x250FC8u;
    {
        const bool branch_taken_0x250fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250FC8u;
        // 0x250fcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250fc8) {
            ctx->pc = 0x250FD4u;
            goto label_250fd4;
        }
    }
    ctx->pc = 0x250FD0u;
label_250fd0:
    // 0x250fd0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x250fd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_250fd4:
    // 0x250fd4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x250fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_250fd8:
    // 0x250fd8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250fdc: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x250fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x250fe0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x250fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x250fe4: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x250fe4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250fe8: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250fe8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x250fec: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x250FECu;
    {
        const bool branch_taken_0x250fec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250fec) {
            ctx->pc = 0x251028u;
            goto label_251028;
        }
    }
    ctx->pc = 0x250FF4u;
    // 0x250ff4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250ff8: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x250ff8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x250ffc: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x250ffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x251000: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251000u;
    {
        const bool branch_taken_0x251000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251000) {
            ctx->pc = 0x251010u;
            goto label_251010;
        }
    }
    ctx->pc = 0x251008u;
    // 0x251008: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x251008u;
    {
        const bool branch_taken_0x251008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251008u;
        // 0x25100c: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251008) {
            ctx->pc = 0x251028u;
            goto label_251028;
        }
    }
    ctx->pc = 0x251010u;
label_251010:
    // 0x251010: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x251010u;
    {
        const bool branch_taken_0x251010 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x251010) {
            ctx->pc = 0x251020u;
            goto label_251020;
        }
    }
    ctx->pc = 0x251018u;
    // 0x251018: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x251018u;
    {
        const bool branch_taken_0x251018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251018u;
        // 0x25101c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251018) {
            ctx->pc = 0x251024u;
            goto label_251024;
        }
    }
    ctx->pc = 0x251020u;
label_251020:
    // 0x251020: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x251020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_251024:
    // 0x251024: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x251024u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_251028:
    // 0x251028: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x251028u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x25102c: 0x27a30218  addiu       $v1, $sp, 0x218
    ctx->pc = 0x25102cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    // 0x251030: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x251030u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x251034: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x251034u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x251038: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251038u;
    {
        const bool branch_taken_0x251038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251038u;
        // 0x25103c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251038) {
            ctx->pc = 0x25105Cu;
            goto label_25105c;
        }
    }
    ctx->pc = 0x251040u;
label_251040:
    // 0x251040: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251040u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x251044: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251048: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25104c: 0x0  nop
    ctx->pc = 0x25104cu;
    // NOP
    // 0x251050: 0x0  nop
    ctx->pc = 0x251050u;
    // NOP
    // 0x251054: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251054u;
    {
        const bool branch_taken_0x251054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251054) {
            ctx->pc = 0x251040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251040;
        }
    }
    ctx->pc = 0x25105Cu;
label_25105c:
    // 0x25105c: 0x27a2021a  addiu       $v0, $sp, 0x21A
    ctx->pc = 0x25105cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 538));
    // 0x251060: 0x27a40218  addiu       $a0, $sp, 0x218
    ctx->pc = 0x251060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    // 0x251064: 0xa4510000  sh          $s1, 0x0($v0)
    ctx->pc = 0x251064u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x251068: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x251068u;
    SET_GPR_U32(ctx, 31, 0x251070u);
    ctx->pc = 0x25106Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251068u;
    // 0x25106c: 0xa7b50218  sh          $s5, 0x218($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 536), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x251068u, 0x251070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251070u;
label_251070:
    // 0x251070: 0x14400234  bnez        $v0, . + 4 + (0x234 << 2)
    ctx->pc = 0x251070u;
    {
        const bool branch_taken_0x251070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251070) {
            ctx->pc = 0x251944u;
            goto label_251944;
        }
    }
    ctx->pc = 0x251078u;
label_251078:
    // 0x251078: 0x6a0002f  bltz        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x251078u;
    {
        const bool branch_taken_0x251078 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x251078) {
            ctx->pc = 0x251138u;
            goto label_251138;
        }
    }
    ctx->pc = 0x251080u;
    // 0x251080: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251084: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251084u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251088: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x251088u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x25108c: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x25108Cu;
    {
        const bool branch_taken_0x25108c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25108c) {
            ctx->pc = 0x251138u;
            goto label_251138;
        }
    }
    ctx->pc = 0x251094u;
    // 0x251094: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251098: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x251098u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x25109c: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x25109cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x2510a0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2510a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2510a4: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2510a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2510a8: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x2510a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2510ac: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2510ACu;
    {
        const bool branch_taken_0x2510ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2510ac) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x2510B4u;
    // 0x2510b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2510b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2510b8: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x2510b8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x2510bc: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x2510bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2510c0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2510C0u;
    {
        const bool branch_taken_0x2510c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2510c0) {
            ctx->pc = 0x2510D0u;
            goto label_2510d0;
        }
    }
    ctx->pc = 0x2510C8u;
    // 0x2510c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2510C8u;
    {
        const bool branch_taken_0x2510c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2510CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2510C8u;
        // 0x2510cc: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2510c8) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x2510D0u;
label_2510d0:
    // 0x2510d0: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2510D0u;
    {
        const bool branch_taken_0x2510d0 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x2510d0) {
            ctx->pc = 0x2510E0u;
            goto label_2510e0;
        }
    }
    ctx->pc = 0x2510D8u;
    // 0x2510d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2510D8u;
    {
        const bool branch_taken_0x2510d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2510DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2510D8u;
        // 0x2510dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2510d8) {
            ctx->pc = 0x2510E4u;
            goto label_2510e4;
        }
    }
    ctx->pc = 0x2510E0u;
label_2510e0:
    // 0x2510e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2510e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2510e4:
    // 0x2510e4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2510e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2510e8:
    // 0x2510e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2510e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2510ec: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x2510ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x2510f0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2510f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2510f4: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2510f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2510f8: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x2510f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2510fc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2510FCu;
    {
        const bool branch_taken_0x2510fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2510fc) {
            ctx->pc = 0x251138u;
            goto label_251138;
        }
    }
    ctx->pc = 0x251104u;
    // 0x251104: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251108: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x251108u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x25110c: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x25110cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x251110: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251110u;
    {
        const bool branch_taken_0x251110 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251110) {
            ctx->pc = 0x251120u;
            goto label_251120;
        }
    }
    ctx->pc = 0x251118u;
    // 0x251118: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x251118u;
    {
        const bool branch_taken_0x251118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251118u;
        // 0x25111c: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251118) {
            ctx->pc = 0x251138u;
            goto label_251138;
        }
    }
    ctx->pc = 0x251120u;
label_251120:
    // 0x251120: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x251120u;
    {
        const bool branch_taken_0x251120 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x251120) {
            ctx->pc = 0x251130u;
            goto label_251130;
        }
    }
    ctx->pc = 0x251128u;
    // 0x251128: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x251128u;
    {
        const bool branch_taken_0x251128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251128u;
        // 0x25112c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251128) {
            ctx->pc = 0x251134u;
            goto label_251134;
        }
    }
    ctx->pc = 0x251130u;
label_251130:
    // 0x251130: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x251130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_251134:
    // 0x251134: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x251134u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_251138:
    // 0x251138: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x251138u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x25113c: 0x27a30214  addiu       $v1, $sp, 0x214
    ctx->pc = 0x25113cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    // 0x251140: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x251140u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x251144: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x251144u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x251148: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251148u;
    {
        const bool branch_taken_0x251148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251148u;
        // 0x25114c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251148) {
            ctx->pc = 0x25116Cu;
            goto label_25116c;
        }
    }
    ctx->pc = 0x251150u;
label_251150:
    // 0x251150: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251150u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x251154: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251158: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25115c: 0x0  nop
    ctx->pc = 0x25115cu;
    // NOP
    // 0x251160: 0x0  nop
    ctx->pc = 0x251160u;
    // NOP
    // 0x251164: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251164u;
    {
        const bool branch_taken_0x251164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251164) {
            ctx->pc = 0x251150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251150;
        }
    }
    ctx->pc = 0x25116Cu;
label_25116c:
    // 0x25116c: 0x27a20216  addiu       $v0, $sp, 0x216
    ctx->pc = 0x25116cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 534));
    // 0x251170: 0x27a40214  addiu       $a0, $sp, 0x214
    ctx->pc = 0x251170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    // 0x251174: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x251174u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x251178: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x251178u;
    SET_GPR_U32(ctx, 31, 0x251180u);
    ctx->pc = 0x25117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251178u;
    // 0x25117c: 0xa7b50214  sh          $s5, 0x214($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 532), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x251178u, 0x251180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251180u;
label_251180:
    // 0x251180: 0x144001fa  bnez        $v0, . + 4 + (0x1FA << 2)
    ctx->pc = 0x251180u;
    {
        const bool branch_taken_0x251180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251180) {
            ctx->pc = 0x25196Cu;
            goto label_25196c;
        }
    }
    ctx->pc = 0x251188u;
label_251188:
    // 0x251188: 0x6a0002e  bltz        $s5, . + 4 + (0x2E << 2)
    ctx->pc = 0x251188u;
    {
        const bool branch_taken_0x251188 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x251188) {
            ctx->pc = 0x251244u;
            goto label_251244;
        }
    }
    ctx->pc = 0x251190u;
    // 0x251190: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251194: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251194u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251198: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x251198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x25119c: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x25119Cu;
    {
        const bool branch_taken_0x25119c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25119c) {
            ctx->pc = 0x251244u;
            goto label_251244;
        }
    }
    ctx->pc = 0x2511A4u;
    // 0x2511a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2511a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2511a8: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x2511a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x2511ac: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x2511acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x2511b0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2511b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2511b4: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2511b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2511b8: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x2511b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2511bc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2511BCu;
    {
        const bool branch_taken_0x2511bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2511bc) {
            ctx->pc = 0x2511F8u;
            goto label_2511f8;
        }
    }
    ctx->pc = 0x2511C4u;
    // 0x2511c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2511c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2511c8: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x2511c8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x2511cc: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x2511ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2511d0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2511D0u;
    {
        const bool branch_taken_0x2511d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2511d0) {
            ctx->pc = 0x2511E0u;
            goto label_2511e0;
        }
    }
    ctx->pc = 0x2511D8u;
    // 0x2511d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2511D8u;
    {
        const bool branch_taken_0x2511d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2511DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2511D8u;
        // 0x2511dc: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2511d8) {
            ctx->pc = 0x2511F8u;
            goto label_2511f8;
        }
    }
    ctx->pc = 0x2511E0u;
label_2511e0:
    // 0x2511e0: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2511E0u;
    {
        const bool branch_taken_0x2511e0 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x2511e0) {
            ctx->pc = 0x2511F0u;
            goto label_2511f0;
        }
    }
    ctx->pc = 0x2511E8u;
    // 0x2511e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2511E8u;
    {
        const bool branch_taken_0x2511e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2511ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2511E8u;
        // 0x2511ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2511e8) {
            ctx->pc = 0x2511F4u;
            goto label_2511f4;
        }
    }
    ctx->pc = 0x2511F0u;
label_2511f0:
    // 0x2511f0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2511f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2511f4:
    // 0x2511f4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2511f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2511f8:
    // 0x2511f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2511f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2511fc: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x2511fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x251200: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x251200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x251204: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x251204u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251208: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x251208u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x25120c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x25120Cu;
    {
        const bool branch_taken_0x25120c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25120c) {
            ctx->pc = 0x251244u;
            goto label_251244;
        }
    }
    ctx->pc = 0x251214u;
    // 0x251214: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251218: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x251218u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x25121c: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x25121cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x251220: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251220u;
    {
        const bool branch_taken_0x251220 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251220) {
            ctx->pc = 0x251230u;
            goto label_251230;
        }
    }
    ctx->pc = 0x251228u;
    // 0x251228: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x251228u;
    {
        const bool branch_taken_0x251228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251228u;
        // 0x25122c: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251228) {
            ctx->pc = 0x251244u;
            goto label_251244;
        }
    }
    ctx->pc = 0x251230u;
label_251230:
    // 0x251230: 0x6810002  bgez        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x251230u;
    {
        const bool branch_taken_0x251230 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x251230) {
            ctx->pc = 0x25123Cu;
            goto label_25123c;
        }
    }
    ctx->pc = 0x251238u;
    // 0x251238: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x251238u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25123c:
    // 0x25123c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x25123cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251240: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x251240u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_251244:
    // 0x251244: 0x27a30210  addiu       $v1, $sp, 0x210
    ctx->pc = 0x251244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x251248: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251248u;
    {
        const bool branch_taken_0x251248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251248u;
        // 0x25124c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251248) {
            ctx->pc = 0x25126Cu;
            goto label_25126c;
        }
    }
    ctx->pc = 0x251250u;
label_251250:
    // 0x251250: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251250u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x251254: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251258: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25125c: 0x0  nop
    ctx->pc = 0x25125cu;
    // NOP
    // 0x251260: 0x0  nop
    ctx->pc = 0x251260u;
    // NOP
    // 0x251264: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251264u;
    {
        const bool branch_taken_0x251264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251264) {
            ctx->pc = 0x251250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251250;
        }
    }
    ctx->pc = 0x25126Cu;
label_25126c:
    // 0x25126c: 0x27a20212  addiu       $v0, $sp, 0x212
    ctx->pc = 0x25126cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 530));
    // 0x251270: 0x27a40210  addiu       $a0, $sp, 0x210
    ctx->pc = 0x251270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x251274: 0xa4510000  sh          $s1, 0x0($v0)
    ctx->pc = 0x251274u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x251278: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x251278u;
    SET_GPR_U32(ctx, 31, 0x251280u);
    ctx->pc = 0x25127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251278u;
    // 0x25127c: 0xa7b50210  sh          $s5, 0x210($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 528), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x251278u, 0x251280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251280u;
label_251280:
    // 0x251280: 0x144001c4  bnez        $v0, . + 4 + (0x1C4 << 2)
    ctx->pc = 0x251280u;
    {
        const bool branch_taken_0x251280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251280) {
            ctx->pc = 0x251994u;
            goto label_251994;
        }
    }
    ctx->pc = 0x251288u;
label_251288:
    // 0x251288: 0x6a0002e  bltz        $s5, . + 4 + (0x2E << 2)
    ctx->pc = 0x251288u;
    {
        const bool branch_taken_0x251288 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x251288) {
            ctx->pc = 0x251344u;
            goto label_251344;
        }
    }
    ctx->pc = 0x251290u;
    // 0x251290: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251294: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251294u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251298: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x251298u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x25129c: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x25129Cu;
    {
        const bool branch_taken_0x25129c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25129c) {
            ctx->pc = 0x251344u;
            goto label_251344;
        }
    }
    ctx->pc = 0x2512A4u;
    // 0x2512a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2512a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2512a8: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x2512a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x2512ac: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x2512acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x2512b0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2512b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2512b4: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2512b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2512b8: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x2512b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2512bc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2512BCu;
    {
        const bool branch_taken_0x2512bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2512bc) {
            ctx->pc = 0x2512F8u;
            goto label_2512f8;
        }
    }
    ctx->pc = 0x2512C4u;
    // 0x2512c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2512c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2512c8: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x2512c8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x2512cc: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x2512ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2512d0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2512D0u;
    {
        const bool branch_taken_0x2512d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2512d0) {
            ctx->pc = 0x2512E0u;
            goto label_2512e0;
        }
    }
    ctx->pc = 0x2512D8u;
    // 0x2512d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2512D8u;
    {
        const bool branch_taken_0x2512d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2512DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512D8u;
        // 0x2512dc: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2512d8) {
            ctx->pc = 0x2512F8u;
            goto label_2512f8;
        }
    }
    ctx->pc = 0x2512E0u;
label_2512e0:
    // 0x2512e0: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2512E0u;
    {
        const bool branch_taken_0x2512e0 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x2512e0) {
            ctx->pc = 0x2512F0u;
            goto label_2512f0;
        }
    }
    ctx->pc = 0x2512E8u;
    // 0x2512e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2512E8u;
    {
        const bool branch_taken_0x2512e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2512ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512E8u;
        // 0x2512ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2512e8) {
            ctx->pc = 0x2512F4u;
            goto label_2512f4;
        }
    }
    ctx->pc = 0x2512F0u;
label_2512f0:
    // 0x2512f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2512f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2512f4:
    // 0x2512f4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2512f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2512f8:
    // 0x2512f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2512f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2512fc: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x2512fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x251300: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x251300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x251304: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x251304u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251308: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x251308u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x25130c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x25130Cu;
    {
        const bool branch_taken_0x25130c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25130c) {
            ctx->pc = 0x251344u;
            goto label_251344;
        }
    }
    ctx->pc = 0x251314u;
    // 0x251314: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251318: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x251318u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x25131c: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x25131cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x251320: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251320u;
    {
        const bool branch_taken_0x251320 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251320) {
            ctx->pc = 0x251330u;
            goto label_251330;
        }
    }
    ctx->pc = 0x251328u;
    // 0x251328: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x251328u;
    {
        const bool branch_taken_0x251328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251328u;
        // 0x25132c: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251328) {
            ctx->pc = 0x251344u;
            goto label_251344;
        }
    }
    ctx->pc = 0x251330u;
label_251330:
    // 0x251330: 0x6210002  bgez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x251330u;
    {
        const bool branch_taken_0x251330 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x251330) {
            ctx->pc = 0x25133Cu;
            goto label_25133c;
        }
    }
    ctx->pc = 0x251338u;
    // 0x251338: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x251338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25133c:
    // 0x25133c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x25133cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251340: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x251340u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_251344:
    // 0x251344: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x251344u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x251348: 0x27a3020c  addiu       $v1, $sp, 0x20C
    ctx->pc = 0x251348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 524));
    // 0x25134c: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x25134cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x251350: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x251350u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x251354: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x251354u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x251358: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x251358u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x25135c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x25135cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x251360: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251360u;
    {
        const bool branch_taken_0x251360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251360u;
        // 0x251364: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251360) {
            ctx->pc = 0x251384u;
            goto label_251384;
        }
    }
    ctx->pc = 0x251368u;
label_251368:
    // 0x251368: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251368u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25136c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25136cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251370: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x251374: 0x0  nop
    ctx->pc = 0x251374u;
    // NOP
    // 0x251378: 0x0  nop
    ctx->pc = 0x251378u;
    // NOP
    // 0x25137c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25137Cu;
    {
        const bool branch_taken_0x25137c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25137c) {
            ctx->pc = 0x251368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251368;
        }
    }
    ctx->pc = 0x251384u;
label_251384:
    // 0x251384: 0x27a2020e  addiu       $v0, $sp, 0x20E
    ctx->pc = 0x251384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 526));
    // 0x251388: 0x27a4020c  addiu       $a0, $sp, 0x20C
    ctx->pc = 0x251388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 524));
    // 0x25138c: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x25138cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x251390: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x251390u;
    SET_GPR_U32(ctx, 31, 0x251398u);
    ctx->pc = 0x251394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251390u;
    // 0x251394: 0xa7b5020c  sh          $s5, 0x20C($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 524), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x251390u, 0x251398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251398u;
label_251398:
    // 0x251398: 0x14400188  bnez        $v0, . + 4 + (0x188 << 2)
    ctx->pc = 0x251398u;
    {
        const bool branch_taken_0x251398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251398) {
            ctx->pc = 0x2519BCu;
            goto label_2519bc;
        }
    }
    ctx->pc = 0x2513A0u;
label_2513a0:
    // 0x2513a0: 0x6a0002f  bltz        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x2513A0u;
    {
        const bool branch_taken_0x2513a0 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x2513a0) {
            ctx->pc = 0x251460u;
            goto label_251460;
        }
    }
    ctx->pc = 0x2513A8u;
    // 0x2513a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2513a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2513ac: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2513acu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2513b0: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x2513b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2513b4: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x2513B4u;
    {
        const bool branch_taken_0x2513b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2513b4) {
            ctx->pc = 0x251460u;
            goto label_251460;
        }
    }
    ctx->pc = 0x2513BCu;
    // 0x2513bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2513bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2513c0: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x2513c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x2513c4: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x2513c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x2513c8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2513c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2513cc: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2513ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2513d0: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x2513d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2513d4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2513D4u;
    {
        const bool branch_taken_0x2513d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2513d4) {
            ctx->pc = 0x251410u;
            goto label_251410;
        }
    }
    ctx->pc = 0x2513DCu;
    // 0x2513dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2513dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2513e0: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x2513e0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x2513e4: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x2513e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2513e8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2513E8u;
    {
        const bool branch_taken_0x2513e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2513e8) {
            ctx->pc = 0x2513F8u;
            goto label_2513f8;
        }
    }
    ctx->pc = 0x2513F0u;
    // 0x2513f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2513F0u;
    {
        const bool branch_taken_0x2513f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2513F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513F0u;
        // 0x2513f4: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2513f0) {
            ctx->pc = 0x251410u;
            goto label_251410;
        }
    }
    ctx->pc = 0x2513F8u;
label_2513f8:
    // 0x2513f8: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2513F8u;
    {
        const bool branch_taken_0x2513f8 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x2513f8) {
            ctx->pc = 0x251408u;
            goto label_251408;
        }
    }
    ctx->pc = 0x251400u;
    // 0x251400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x251400u;
    {
        const bool branch_taken_0x251400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251400u;
        // 0x251404: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251400) {
            ctx->pc = 0x25140Cu;
            goto label_25140c;
        }
    }
    ctx->pc = 0x251408u;
label_251408:
    // 0x251408: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x251408u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25140c:
    // 0x25140c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x25140cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_251410:
    // 0x251410: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251414: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x251414u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x251418: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x251418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x25141c: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x25141cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251420: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x251420u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x251424: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x251424u;
    {
        const bool branch_taken_0x251424 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251424) {
            ctx->pc = 0x251460u;
            goto label_251460;
        }
    }
    ctx->pc = 0x25142Cu;
    // 0x25142c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25142cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251430: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x251430u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x251434: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x251434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x251438: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251438u;
    {
        const bool branch_taken_0x251438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251438) {
            ctx->pc = 0x251448u;
            goto label_251448;
        }
    }
    ctx->pc = 0x251440u;
    // 0x251440: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x251440u;
    {
        const bool branch_taken_0x251440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251440u;
        // 0x251444: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251440) {
            ctx->pc = 0x251460u;
            goto label_251460;
        }
    }
    ctx->pc = 0x251448u;
label_251448:
    // 0x251448: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x251448u;
    {
        const bool branch_taken_0x251448 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x251448) {
            ctx->pc = 0x251458u;
            goto label_251458;
        }
    }
    ctx->pc = 0x251450u;
    // 0x251450: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x251450u;
    {
        const bool branch_taken_0x251450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251450u;
        // 0x251454: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251450) {
            ctx->pc = 0x25145Cu;
            goto label_25145c;
        }
    }
    ctx->pc = 0x251458u;
label_251458:
    // 0x251458: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x251458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25145c:
    // 0x25145c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x25145cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_251460:
    // 0x251460: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x251460u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x251464: 0x27a30208  addiu       $v1, $sp, 0x208
    ctx->pc = 0x251464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 520));
    // 0x251468: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x251468u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x25146c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x25146cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x251470: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251470u;
    {
        const bool branch_taken_0x251470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251470u;
        // 0x251474: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251470) {
            ctx->pc = 0x251494u;
            goto label_251494;
        }
    }
    ctx->pc = 0x251478u;
label_251478:
    // 0x251478: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251478u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25147c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25147cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251480: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x251484: 0x0  nop
    ctx->pc = 0x251484u;
    // NOP
    // 0x251488: 0x0  nop
    ctx->pc = 0x251488u;
    // NOP
    // 0x25148c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25148Cu;
    {
        const bool branch_taken_0x25148c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25148c) {
            ctx->pc = 0x251478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251478;
        }
    }
    ctx->pc = 0x251494u;
label_251494:
    // 0x251494: 0x27a2020a  addiu       $v0, $sp, 0x20A
    ctx->pc = 0x251494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 522));
    // 0x251498: 0x27a40208  addiu       $a0, $sp, 0x208
    ctx->pc = 0x251498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 520));
    // 0x25149c: 0xa4510000  sh          $s1, 0x0($v0)
    ctx->pc = 0x25149cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x2514a0: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x2514A0u;
    SET_GPR_U32(ctx, 31, 0x2514A8u);
    ctx->pc = 0x2514A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2514A0u;
    // 0x2514a4: 0xa7b50208  sh          $s5, 0x208($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 520), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x2514A0u, 0x2514A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2514A8u;
label_2514a8:
    // 0x2514a8: 0x1440014e  bnez        $v0, . + 4 + (0x14E << 2)
    ctx->pc = 0x2514A8u;
    {
        const bool branch_taken_0x2514a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2514a8) {
            ctx->pc = 0x2519E4u;
            goto label_2519e4;
        }
    }
    ctx->pc = 0x2514B0u;
label_2514b0:
    // 0x2514b0: 0x6a0002f  bltz        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x2514B0u;
    {
        const bool branch_taken_0x2514b0 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x2514b0) {
            ctx->pc = 0x251570u;
            goto label_251570;
        }
    }
    ctx->pc = 0x2514B8u;
    // 0x2514b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2514b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2514bc: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2514bcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2514c0: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x2514c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2514c4: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x2514C4u;
    {
        const bool branch_taken_0x2514c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2514c4) {
            ctx->pc = 0x251570u;
            goto label_251570;
        }
    }
    ctx->pc = 0x2514CCu;
    // 0x2514cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2514ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2514d0: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x2514d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x2514d4: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x2514d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x2514d8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2514d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2514dc: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2514dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2514e0: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x2514e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2514e4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2514E4u;
    {
        const bool branch_taken_0x2514e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2514e4) {
            ctx->pc = 0x251520u;
            goto label_251520;
        }
    }
    ctx->pc = 0x2514ECu;
    // 0x2514ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2514ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2514f0: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x2514f0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x2514f4: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x2514f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2514f8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2514F8u;
    {
        const bool branch_taken_0x2514f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2514f8) {
            ctx->pc = 0x251508u;
            goto label_251508;
        }
    }
    ctx->pc = 0x251500u;
    // 0x251500: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x251500u;
    {
        const bool branch_taken_0x251500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251500u;
        // 0x251504: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251500) {
            ctx->pc = 0x251520u;
            goto label_251520;
        }
    }
    ctx->pc = 0x251508u;
label_251508:
    // 0x251508: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x251508u;
    {
        const bool branch_taken_0x251508 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x251508) {
            ctx->pc = 0x251518u;
            goto label_251518;
        }
    }
    ctx->pc = 0x251510u;
    // 0x251510: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x251510u;
    {
        const bool branch_taken_0x251510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251510u;
        // 0x251514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251510) {
            ctx->pc = 0x25151Cu;
            goto label_25151c;
        }
    }
    ctx->pc = 0x251518u;
label_251518:
    // 0x251518: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x251518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25151c:
    // 0x25151c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x25151cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_251520:
    // 0x251520: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251524: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x251524u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x251528: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x251528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x25152c: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x25152cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251530: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x251530u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x251534: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x251534u;
    {
        const bool branch_taken_0x251534 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251534) {
            ctx->pc = 0x251570u;
            goto label_251570;
        }
    }
    ctx->pc = 0x25153Cu;
    // 0x25153c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25153cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251540: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x251540u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x251544: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x251544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x251548: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251548u;
    {
        const bool branch_taken_0x251548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251548) {
            ctx->pc = 0x251558u;
            goto label_251558;
        }
    }
    ctx->pc = 0x251550u;
    // 0x251550: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x251550u;
    {
        const bool branch_taken_0x251550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251550u;
        // 0x251554: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251550) {
            ctx->pc = 0x251570u;
            goto label_251570;
        }
    }
    ctx->pc = 0x251558u;
label_251558:
    // 0x251558: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x251558u;
    {
        const bool branch_taken_0x251558 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x251558) {
            ctx->pc = 0x251568u;
            goto label_251568;
        }
    }
    ctx->pc = 0x251560u;
    // 0x251560: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x251560u;
    {
        const bool branch_taken_0x251560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251560u;
        // 0x251564: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251560) {
            ctx->pc = 0x25156Cu;
            goto label_25156c;
        }
    }
    ctx->pc = 0x251568u;
label_251568:
    // 0x251568: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x251568u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25156c:
    // 0x25156c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x25156cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_251570:
    // 0x251570: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x251570u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x251574: 0x27a30204  addiu       $v1, $sp, 0x204
    ctx->pc = 0x251574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x251578: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x251578u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x25157c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x25157cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x251580: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251580u;
    {
        const bool branch_taken_0x251580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251580u;
        // 0x251584: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251580) {
            ctx->pc = 0x2515A4u;
            goto label_2515a4;
        }
    }
    ctx->pc = 0x251588u;
label_251588:
    // 0x251588: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251588u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25158c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25158cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251590: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x251594: 0x0  nop
    ctx->pc = 0x251594u;
    // NOP
    // 0x251598: 0x0  nop
    ctx->pc = 0x251598u;
    // NOP
    // 0x25159c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25159Cu;
    {
        const bool branch_taken_0x25159c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25159c) {
            ctx->pc = 0x251588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251588;
        }
    }
    ctx->pc = 0x2515A4u;
label_2515a4:
    // 0x2515a4: 0x27a20206  addiu       $v0, $sp, 0x206
    ctx->pc = 0x2515a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 518));
    // 0x2515a8: 0x27a40204  addiu       $a0, $sp, 0x204
    ctx->pc = 0x2515a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x2515ac: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x2515acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x2515b0: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x2515B0u;
    SET_GPR_U32(ctx, 31, 0x2515B8u);
    ctx->pc = 0x2515B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2515B0u;
    // 0x2515b4: 0xa7b50204  sh          $s5, 0x204($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 516), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x2515B0u, 0x2515B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2515B8u;
label_2515b8:
    // 0x2515b8: 0x14400114  bnez        $v0, . + 4 + (0x114 << 2)
    ctx->pc = 0x2515B8u;
    {
        const bool branch_taken_0x2515b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2515b8) {
            ctx->pc = 0x251A0Cu;
            goto label_251a0c;
        }
    }
    ctx->pc = 0x2515C0u;
label_2515c0:
    // 0x2515c0: 0x6a0002e  bltz        $s5, . + 4 + (0x2E << 2)
    ctx->pc = 0x2515C0u;
    {
        const bool branch_taken_0x2515c0 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x2515c0) {
            ctx->pc = 0x25167Cu;
            goto label_25167c;
        }
    }
    ctx->pc = 0x2515C8u;
    // 0x2515c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2515c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2515cc: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2515ccu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2515d0: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x2515d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2515d4: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2515D4u;
    {
        const bool branch_taken_0x2515d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2515d4) {
            ctx->pc = 0x25167Cu;
            goto label_25167c;
        }
    }
    ctx->pc = 0x2515DCu;
    // 0x2515dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2515dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2515e0: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x2515e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x2515e4: 0x8c42c9a8  lw          $v0, -0x3658($v0)
    ctx->pc = 0x2515e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953384)));
    // 0x2515e8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2515e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2515ec: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2515ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2515f0: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x2515f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2515f4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2515F4u;
    {
        const bool branch_taken_0x2515f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2515f4) {
            ctx->pc = 0x251630u;
            goto label_251630;
        }
    }
    ctx->pc = 0x2515FCu;
    // 0x2515fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2515fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251600: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x251600u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x251604: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x251604u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x251608: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251608u;
    {
        const bool branch_taken_0x251608 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251608) {
            ctx->pc = 0x251618u;
            goto label_251618;
        }
    }
    ctx->pc = 0x251610u;
    // 0x251610: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x251610u;
    {
        const bool branch_taken_0x251610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251610u;
        // 0x251614: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251610) {
            ctx->pc = 0x251630u;
            goto label_251630;
        }
    }
    ctx->pc = 0x251618u;
label_251618:
    // 0x251618: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x251618u;
    {
        const bool branch_taken_0x251618 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x251618) {
            ctx->pc = 0x251628u;
            goto label_251628;
        }
    }
    ctx->pc = 0x251620u;
    // 0x251620: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x251620u;
    {
        const bool branch_taken_0x251620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251620u;
        // 0x251624: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251620) {
            ctx->pc = 0x25162Cu;
            goto label_25162c;
        }
    }
    ctx->pc = 0x251628u;
label_251628:
    // 0x251628: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x251628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25162c:
    // 0x25162c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x25162cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_251630:
    // 0x251630: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251634: 0x8c42c9ac  lw          $v0, -0x3654($v0)
    ctx->pc = 0x251634u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x251638: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x251638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x25163c: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x25163cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251640: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x251640u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x251644: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x251644u;
    {
        const bool branch_taken_0x251644 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251644) {
            ctx->pc = 0x25167Cu;
            goto label_25167c;
        }
    }
    ctx->pc = 0x25164Cu;
    // 0x25164c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25164cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251650: 0x8442c98e  lh          $v0, -0x3672($v0)
    ctx->pc = 0x251650u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x251654: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x251654u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x251658: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251658u;
    {
        const bool branch_taken_0x251658 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251658) {
            ctx->pc = 0x251668u;
            goto label_251668;
        }
    }
    ctx->pc = 0x251660u;
    // 0x251660: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x251660u;
    {
        const bool branch_taken_0x251660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251660u;
        // 0x251664: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251660) {
            ctx->pc = 0x25167Cu;
            goto label_25167c;
        }
    }
    ctx->pc = 0x251668u;
label_251668:
    // 0x251668: 0x6810002  bgez        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x251668u;
    {
        const bool branch_taken_0x251668 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x251668) {
            ctx->pc = 0x251674u;
            goto label_251674;
        }
    }
    ctx->pc = 0x251670u;
    // 0x251670: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x251670u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_251674:
    // 0x251674: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x251674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251678: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x251678u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_25167c:
    // 0x25167c: 0x27a30200  addiu       $v1, $sp, 0x200
    ctx->pc = 0x25167cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x251680: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251680u;
    {
        const bool branch_taken_0x251680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251680u;
        // 0x251684: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251680) {
            ctx->pc = 0x2516A4u;
            goto label_2516a4;
        }
    }
    ctx->pc = 0x251688u;
label_251688:
    // 0x251688: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251688u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25168c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25168cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251690: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x251694: 0x0  nop
    ctx->pc = 0x251694u;
    // NOP
    // 0x251698: 0x0  nop
    ctx->pc = 0x251698u;
    // NOP
    // 0x25169c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25169Cu;
    {
        const bool branch_taken_0x25169c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25169c) {
            ctx->pc = 0x251688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251688;
        }
    }
    ctx->pc = 0x2516A4u;
label_2516a4:
    // 0x2516a4: 0x27a20202  addiu       $v0, $sp, 0x202
    ctx->pc = 0x2516a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 514));
    // 0x2516a8: 0x27a40200  addiu       $a0, $sp, 0x200
    ctx->pc = 0x2516a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x2516ac: 0xa4510000  sh          $s1, 0x0($v0)
    ctx->pc = 0x2516acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x2516b0: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x2516B0u;
    SET_GPR_U32(ctx, 31, 0x2516B8u);
    ctx->pc = 0x2516B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2516B0u;
    // 0x2516b4: 0xa7b50200  sh          $s5, 0x200($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 512), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x2516B0u, 0x2516B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2516B8u;
label_2516b8:
    // 0x2516b8: 0x144000de  bnez        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x2516B8u;
    {
        const bool branch_taken_0x2516b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2516b8) {
            ctx->pc = 0x251A34u;
            goto label_251a34;
        }
    }
    ctx->pc = 0x2516C0u;
label_2516c0:
    // 0x2516c0: 0x6a0002e  bltz        $s5, . + 4 + (0x2E << 2)
    ctx->pc = 0x2516C0u;
    {
        const bool branch_taken_0x2516c0 = (GPR_S64(ctx, 21) < 0);
        if (branch_taken_0x2516c0) {
            ctx->pc = 0x25177Cu;
            goto label_25177c;
        }
    }
    ctx->pc = 0x2516C8u;
    // 0x2516c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2516c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2516cc: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x2516ccu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2516d0: 0x2a3082a  slt         $at, $s5, $v1
    ctx->pc = 0x2516d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2516d4: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2516D4u;
    {
        const bool branch_taken_0x2516d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2516d4) {
            ctx->pc = 0x25177Cu;
            goto label_25177c;
        }
    }
    ctx->pc = 0x2516DCu;
    // 0x2516dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2516dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2516e0: 0x152840  sll         $a1, $s5, 1
    ctx->pc = 0x2516e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x2516e4: 0x8c63c9a8  lw          $v1, -0x3658($v1)
    ctx->pc = 0x2516e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953384)));
    // 0x2516e8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x2516e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2516ec: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x2516ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2516f0: 0x223082a  slt         $at, $s1, $v1
    ctx->pc = 0x2516f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2516f4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2516F4u;
    {
        const bool branch_taken_0x2516f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2516f4) {
            ctx->pc = 0x251730u;
            goto label_251730;
        }
    }
    ctx->pc = 0x2516FCu;
    // 0x2516fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2516fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251700: 0x8463c98e  lh          $v1, -0x3672($v1)
    ctx->pc = 0x251700u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x251704: 0x71082a  slt         $at, $v1, $s1
    ctx->pc = 0x251704u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x251708: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251708u;
    {
        const bool branch_taken_0x251708 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251708) {
            ctx->pc = 0x251718u;
            goto label_251718;
        }
    }
    ctx->pc = 0x251710u;
    // 0x251710: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x251710u;
    {
        const bool branch_taken_0x251710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251710u;
        // 0x251714: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251710) {
            ctx->pc = 0x251730u;
            goto label_251730;
        }
    }
    ctx->pc = 0x251718u;
label_251718:
    // 0x251718: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x251718u;
    {
        const bool branch_taken_0x251718 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x251718) {
            ctx->pc = 0x251728u;
            goto label_251728;
        }
    }
    ctx->pc = 0x251720u;
    // 0x251720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x251720u;
    {
        const bool branch_taken_0x251720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251720u;
        // 0x251724: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251720) {
            ctx->pc = 0x25172Cu;
            goto label_25172c;
        }
    }
    ctx->pc = 0x251728u;
label_251728:
    // 0x251728: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x251728u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25172c:
    // 0x25172c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x25172cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_251730:
    // 0x251730: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251734: 0x8c63c9ac  lw          $v1, -0x3654($v1)
    ctx->pc = 0x251734u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C9ACu));
    // 0x251738: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x251738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x25173c: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x25173cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x251740: 0x71082a  slt         $at, $v1, $s1
    ctx->pc = 0x251740u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x251744: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x251744u;
    {
        const bool branch_taken_0x251744 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251744) {
            ctx->pc = 0x25177Cu;
            goto label_25177c;
        }
    }
    ctx->pc = 0x25174Cu;
    // 0x25174c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25174cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251750: 0x8463c98e  lh          $v1, -0x3672($v1)
    ctx->pc = 0x251750u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Eu));
    // 0x251754: 0x71082a  slt         $at, $v1, $s1
    ctx->pc = 0x251754u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x251758: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251758u;
    {
        const bool branch_taken_0x251758 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251758) {
            ctx->pc = 0x251768u;
            goto label_251768;
        }
    }
    ctx->pc = 0x251760u;
    // 0x251760: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x251760u;
    {
        const bool branch_taken_0x251760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251760u;
        // 0x251764: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251760) {
            ctx->pc = 0x25177Cu;
            goto label_25177c;
        }
    }
    ctx->pc = 0x251768u;
label_251768:
    // 0x251768: 0x6210002  bgez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x251768u;
    {
        const bool branch_taken_0x251768 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x251768) {
            ctx->pc = 0x251774u;
            goto label_251774;
        }
    }
    ctx->pc = 0x251770u;
    // 0x251770: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x251770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_251774:
    // 0x251774: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x251774u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251778: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x251778u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_25177c:
    // 0x25177c: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x25177cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x251780: 0x2639823  subu        $s3, $s3, $v1
    ctx->pc = 0x251780u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x251784: 0x66000b5  bltz        $s3, . + 4 + (0xB5 << 2)
    ctx->pc = 0x251784u;
    {
        const bool branch_taken_0x251784 = (GPR_S64(ctx, 19) < 0);
        if (branch_taken_0x251784) {
            ctx->pc = 0x251A5Cu;
            goto label_251a5c;
        }
    }
    ctx->pc = 0x25178Cu;
label_25178c:
    // 0x25178c: 0xdfa301b0  ld          $v1, 0x1B0($sp)
    ctx->pc = 0x25178cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x251790: 0x76182d  daddu       $v1, $v1, $s6
    ctx->pc = 0x251790u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 22));
    // 0x251794: 0xffa301b0  sd          $v1, 0x1B0($sp)
    ctx->pc = 0x251794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 3));
    // 0x251798: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x251798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x25179c: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x25179cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x2517a0: 0xafa301a0  sw          $v1, 0x1A0($sp)
    ctx->pc = 0x2517a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 3));
    // 0x2517a4: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x2517a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2517a8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2517a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2517ac: 0x243082a  slt         $at, $s2, $v1
    ctx->pc = 0x2517acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2517b0: 0x1020fdae  beqz        $at, . + 4 + (-0x252 << 2)
    ctx->pc = 0x2517B0u;
    {
        const bool branch_taken_0x2517b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2517B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2517B0u;
        // 0x2517b4: 0xafa30160  sw          $v1, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2517b0) {
            ctx->pc = 0x250E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250e6c;
        }
    }
    ctx->pc = 0x2517B8u;
label_2517b8:
    // 0x2517b8: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x2517B8u;
    {
        const bool branch_taken_0x2517b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2517BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2517B8u;
        // 0x2517bc: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2517b8) {
            ctx->pc = 0x251A7Cu;
            goto label_251a7c;
        }
    }
    ctx->pc = 0x2517C0u;
label_2517c0:
    // 0x2517c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2517c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2517c4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2517c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2517c8: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2517c8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2517cc: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x2517ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2517d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2517d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2517d4: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x2517d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x2517d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2517d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2517dc: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x2517dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2517e0: 0x1000fb76  b           . + 4 + (-0x48A << 2)
    ctx->pc = 0x2517E0u;
    {
        const bool branch_taken_0x2517e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2517E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2517E0u;
        // 0x2517e4: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2517e0) {
            ctx->pc = 0x2505BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2505bc;
        }
    }
    ctx->pc = 0x2517E8u;
label_2517e8:
    // 0x2517e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2517e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2517ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2517ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2517f0: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2517f0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2517f4: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x2517f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2517f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2517f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2517fc: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x2517fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x251800: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251804: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x251804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x251808: 0x1000fbb0  b           . + 4 + (-0x450 << 2)
    ctx->pc = 0x251808u;
    {
        const bool branch_taken_0x251808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251808u;
        // 0x25180c: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251808) {
            ctx->pc = 0x2506CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2506cc;
        }
    }
    ctx->pc = 0x251810u;
label_251810:
    // 0x251810: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251814: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x251814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251818: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251818u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x25181c: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x25181cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x251820: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251824: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x251824u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x251828: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25182c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x25182cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x251830: 0x1000fbea  b           . + 4 + (-0x416 << 2)
    ctx->pc = 0x251830u;
    {
        const bool branch_taken_0x251830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251830u;
        // 0x251834: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251830) {
            ctx->pc = 0x2507DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2507dc;
        }
    }
    ctx->pc = 0x251838u;
label_251838:
    // 0x251838: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25183c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25183cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251840: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251840u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251844: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x251844u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x251848: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25184c: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x25184cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x251850: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251854: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x251854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x251858: 0x1000fc20  b           . + 4 + (-0x3E0 << 2)
    ctx->pc = 0x251858u;
    {
        const bool branch_taken_0x251858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251858u;
        // 0x25185c: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251858) {
            ctx->pc = 0x2508DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2508dc;
        }
    }
    ctx->pc = 0x251860u;
label_251860:
    // 0x251860: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251864: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x251864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251868: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251868u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x25186c: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x25186cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x251870: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251874: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x251874u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x251878: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25187c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x25187cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x251880: 0x1000fc5c  b           . + 4 + (-0x3A4 << 2)
    ctx->pc = 0x251880u;
    {
        const bool branch_taken_0x251880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251880u;
        // 0x251884: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251880) {
            ctx->pc = 0x2509F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2509f4;
        }
    }
    ctx->pc = 0x251888u;
label_251888:
    // 0x251888: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25188c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25188cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251890: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251890u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251894: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x251894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x251898: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25189c: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x25189cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x2518a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2518a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2518a4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x2518a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2518a8: 0x1000fc96  b           . + 4 + (-0x36A << 2)
    ctx->pc = 0x2518A8u;
    {
        const bool branch_taken_0x2518a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2518ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2518A8u;
        // 0x2518ac: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2518a8) {
            ctx->pc = 0x250B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250b04;
        }
    }
    ctx->pc = 0x2518B0u;
label_2518b0:
    // 0x2518b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2518b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2518b4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2518b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2518b8: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2518b8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2518bc: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x2518bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2518c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2518c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2518c4: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x2518c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x2518c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2518c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2518cc: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x2518ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2518d0: 0x1000fcd0  b           . + 4 + (-0x330 << 2)
    ctx->pc = 0x2518D0u;
    {
        const bool branch_taken_0x2518d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2518D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2518D0u;
        // 0x2518d4: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2518d0) {
            ctx->pc = 0x250C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250c14;
        }
    }
    ctx->pc = 0x2518D8u;
label_2518d8:
    // 0x2518d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2518d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2518dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2518dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2518e0: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x2518e0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2518e4: 0x732018  mult        $a0, $v1, $s3
    ctx->pc = 0x2518e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2518e8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2518e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2518ec: 0x8c63c994  lw          $v1, -0x366C($v1)
    ctx->pc = 0x2518ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C994u));
    // 0x2518f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2518f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2518f4: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x2518f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x2518f8: 0x1000fd06  b           . + 4 + (-0x2FA << 2)
    ctx->pc = 0x2518F8u;
    {
        const bool branch_taken_0x2518f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2518FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2518F8u;
        // 0x2518fc: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2518f8) {
            ctx->pc = 0x250D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250d14;
        }
    }
    ctx->pc = 0x251900u;
label_251900:
    // 0x251900: 0xdfa30190  ld          $v1, 0x190($sp)
    ctx->pc = 0x251900u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x251904: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x251904u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x251908: 0x76182f  dsubu       $v1, $v1, $s6
    ctx->pc = 0x251908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) - GPR_U64(ctx, 22));
    // 0x25190c: 0xffa30190  sd          $v1, 0x190($sp)
    ctx->pc = 0x25190cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 3));
    // 0x251910: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x251910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x251914: 0x1000fd32  b           . + 4 + (-0x2CE << 2)
    ctx->pc = 0x251914u;
    {
        const bool branch_taken_0x251914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251914u;
        // 0x251918: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251914) {
            ctx->pc = 0x250DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250de0;
        }
    }
    ctx->pc = 0x25191Cu;
label_25191c:
    // 0x25191c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25191cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251920: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x251920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251924: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251924u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251928: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x251928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x25192c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25192cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251930: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x251930u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x251934: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251938: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x251938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x25193c: 0x1000fd8a  b           . + 4 + (-0x276 << 2)
    ctx->pc = 0x25193Cu;
    {
        const bool branch_taken_0x25193c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25193Cu;
        // 0x251940: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25193c) {
            ctx->pc = 0x250F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250f68;
        }
    }
    ctx->pc = 0x251944u;
label_251944:
    // 0x251944: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251948: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x251948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25194c: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x25194cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251950: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x251950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x251954: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251958: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x251958u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x25195c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25195cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251960: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x251960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x251964: 0x1000fdc4  b           . + 4 + (-0x23C << 2)
    ctx->pc = 0x251964u;
    {
        const bool branch_taken_0x251964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251964u;
        // 0x251968: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251964) {
            ctx->pc = 0x251078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251078;
        }
    }
    ctx->pc = 0x25196Cu;
label_25196c:
    // 0x25196c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25196cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251970: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x251970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251974: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251974u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251978: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x251978u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x25197c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25197cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251980: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x251980u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x251984: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251988: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x251988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x25198c: 0x1000fdfe  b           . + 4 + (-0x202 << 2)
    ctx->pc = 0x25198Cu;
    {
        const bool branch_taken_0x25198c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25198Cu;
        // 0x251990: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25198c) {
            ctx->pc = 0x251188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251188;
        }
    }
    ctx->pc = 0x251994u;
label_251994:
    // 0x251994: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251998: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x251998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25199c: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x25199cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2519a0: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x2519a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2519a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2519a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2519a8: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x2519a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x2519ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2519acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2519b0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x2519b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2519b4: 0x1000fe34  b           . + 4 + (-0x1CC << 2)
    ctx->pc = 0x2519B4u;
    {
        const bool branch_taken_0x2519b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2519B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2519B4u;
        // 0x2519b8: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2519b4) {
            ctx->pc = 0x251288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251288;
        }
    }
    ctx->pc = 0x2519BCu;
label_2519bc:
    // 0x2519bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2519bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2519c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2519c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2519c4: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2519c4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2519c8: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x2519c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2519cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2519ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2519d0: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x2519d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x2519d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2519d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2519d8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x2519d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2519dc: 0x1000fe70  b           . + 4 + (-0x190 << 2)
    ctx->pc = 0x2519DCu;
    {
        const bool branch_taken_0x2519dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2519E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2519DCu;
        // 0x2519e0: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2519dc) {
            ctx->pc = 0x2513A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2513a0;
        }
    }
    ctx->pc = 0x2519E4u;
label_2519e4:
    // 0x2519e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2519e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2519e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2519e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2519ec: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x2519ecu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x2519f0: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x2519f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2519f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2519f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2519f8: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x2519f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x2519fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2519fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251a00: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x251a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x251a04: 0x1000feaa  b           . + 4 + (-0x156 << 2)
    ctx->pc = 0x251A04u;
    {
        const bool branch_taken_0x251a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A04u;
        // 0x251a08: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251a04) {
            ctx->pc = 0x2514B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2514b0;
        }
    }
    ctx->pc = 0x251A0Cu;
label_251a0c:
    // 0x251a0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251a10: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x251a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251a14: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251a14u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251a18: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x251a18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x251a1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251a20: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x251a20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x251a24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251a28: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x251a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x251a2c: 0x1000fee4  b           . + 4 + (-0x11C << 2)
    ctx->pc = 0x251A2Cu;
    {
        const bool branch_taken_0x251a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A2Cu;
        // 0x251a30: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251a2c) {
            ctx->pc = 0x2515C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2515c0;
        }
    }
    ctx->pc = 0x251A34u;
label_251a34:
    // 0x251a34: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251a38: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x251a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251a3c: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x251a3cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251a40: 0x712018  mult        $a0, $v1, $s1
    ctx->pc = 0x251a40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x251a44: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251a48: 0x8c63c994  lw          $v1, -0x366C($v1)
    ctx->pc = 0x251a48u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C994u));
    // 0x251a4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251a50: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x251a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x251a54: 0x1000ff1a  b           . + 4 + (-0xE6 << 2)
    ctx->pc = 0x251A54u;
    {
        const bool branch_taken_0x251a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A54u;
        // 0x251a58: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251a54) {
            ctx->pc = 0x2516C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2516c0;
        }
    }
    ctx->pc = 0x251A5Cu;
label_251a5c:
    // 0x251a5c: 0xdfa301c0  ld          $v1, 0x1C0($sp)
    ctx->pc = 0x251a5cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x251a60: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x251a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x251a64: 0x76182f  dsubu       $v1, $v1, $s6
    ctx->pc = 0x251a64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) - GPR_U64(ctx, 22));
    // 0x251a68: 0xffa301c0  sd          $v1, 0x1C0($sp)
    ctx->pc = 0x251a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 3));
    // 0x251a6c: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x251a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x251a70: 0x1000ff46  b           . + 4 + (-0xBA << 2)
    ctx->pc = 0x251A70u;
    {
        const bool branch_taken_0x251a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A70u;
        // 0x251a74: 0x2639821  addu        $s3, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251a70) {
            ctx->pc = 0x25178Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25178c;
        }
    }
    ctx->pc = 0x251A78u;
label_251a78:
    // 0x251a78: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x251a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_251a7c:
    // 0x251a7c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x251a7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x251a80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x251a80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x251a84: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x251a84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x251a88: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x251a88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x251a8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x251a8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x251a90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x251a90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251a94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x251a94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251a98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x251a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251a9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x251a9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x251AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251AA0u;
        // 0x251aa4: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251AA8u;
    // 0x251aa8: 0x0  nop
    ctx->pc = 0x251aa8u;
    // NOP
    // 0x251aac: 0x0  nop
    ctx->pc = 0x251aacu;
    // NOP
    // 0x251ab0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x251ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x251ab4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x251ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x251ab8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x251ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x251abc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x251abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x251ac0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x251ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x251ac4: 0x2484c988  addiu       $a0, $a0, -0x3678
    ctx->pc = 0x251ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953352));
    // 0x251ac8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x251ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x251acc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251ad0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x251ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x251ad4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x251ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x251ad8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x251ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x251adc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x251adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x251ae0: 0x8463c980  lh          $v1, -0x3680($v1)
    ctx->pc = 0x251ae0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C980u));
    // 0x251ae4: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x251ae4u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56C988u));
    // 0x251ae8: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x251ae8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x251aec: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251AECu;
    {
        const bool branch_taken_0x251aec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x251AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251AECu;
        // 0x251af0: 0x24a5c980  addiu       $a1, $a1, -0x3680 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251aec) {
            ctx->pc = 0x251AFCu;
            goto label_251afc;
        }
    }
    ctx->pc = 0x251AF4u;
    // 0x251af4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x251AF4u;
    {
        const bool branch_taken_0x251af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251AF4u;
        // 0x251af8: 0x84a70000  lh          $a3, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251af4) {
            ctx->pc = 0x251B04u;
            goto label_251b04;
        }
    }
    ctx->pc = 0x251AFCu;
label_251afc:
    // 0x251afc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x251afcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b00: 0x84a60000  lh          $a2, 0x0($a1)
    ctx->pc = 0x251b00u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_251b04:
    // 0x251b04: 0x84840002  lh          $a0, 0x2($a0)
    ctx->pc = 0x251b04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x251b08: 0x84a30002  lh          $v1, 0x2($a1)
    ctx->pc = 0x251b08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x251b0c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x251b0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x251b10: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x251B10u;
    {
        const bool branch_taken_0x251b10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251b10) {
            ctx->pc = 0x251B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251B10u;
            // 0x251b14: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251B20u;
            goto label_251b20;
        }
    }
    ctx->pc = 0x251B18u;
    // 0x251b18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x251B18u;
    {
        const bool branch_taken_0x251b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B18u;
        // 0x251b1c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251b18) {
            ctx->pc = 0x251B24u;
            goto label_251b24;
        }
    }
    ctx->pc = 0x251B20u;
label_251b20:
    // 0x251b20: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x251b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_251b24:
    // 0x251b24: 0x5a43c  dsll32      $s4, $a1, 16
    ctx->pc = 0x251b24u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) << (32 + 16));
    // 0x251b28: 0x4943c  dsll32      $s2, $a0, 16
    ctx->pc = 0x251b28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) << (32 + 16));
    // 0x251b2c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x251b2cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x251b30: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x251b30u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x251b34: 0x254082a  slt         $at, $s2, $s4
    ctx->pc = 0x251b34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x251b38: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x251B38u;
    {
        const bool branch_taken_0x251b38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x251b38) {
            ctx->pc = 0x251B70u;
            goto label_251b70;
        }
    }
    ctx->pc = 0x251B40u;
    // 0x251b40: 0x79c3c  dsll32      $s3, $a3, 16
    ctx->pc = 0x251b40u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) << (32 + 16));
    // 0x251b44: 0x6843c  dsll32      $s0, $a2, 16
    ctx->pc = 0x251b44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) << (32 + 16));
    // 0x251b48: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x251b48u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x251b4c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251b4cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x251b50: 0x27b1007e  addiu       $s1, $sp, 0x7E
    ctx->pc = 0x251b50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_251b54:
    // 0x251b54: 0x213082a  slt         $at, $s0, $s3
    ctx->pc = 0x251b54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x251b58: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x251B58u;
    {
        const bool branch_taken_0x251b58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x251B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B58u;
        // 0x251b5c: 0x260a82d  daddu       $s5, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251b58) {
            ctx->pc = 0x251B78u;
            goto label_251b78;
        }
    }
    ctx->pc = 0x251B60u;
label_251b60:
    // 0x251b60: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x251b60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x251b64: 0x254082a  slt         $at, $s2, $s4
    ctx->pc = 0x251b64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x251b68: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251B68u;
    {
        const bool branch_taken_0x251b68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251b68) {
            ctx->pc = 0x251B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251b54;
        }
    }
    ctx->pc = 0x251B70u;
label_251b70:
    // 0x251b70: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x251B70u;
    {
        const bool branch_taken_0x251b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251b70) {
            ctx->pc = 0x251BF8u;
            goto label_251bf8;
        }
    }
    ctx->pc = 0x251B78u;
label_251b78:
    // 0x251b78: 0x27a3007c  addiu       $v1, $sp, 0x7C
    ctx->pc = 0x251b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x251b7c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251B7Cu;
    {
        const bool branch_taken_0x251b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B7Cu;
        // 0x251b80: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251b7c) {
            ctx->pc = 0x251BA0u;
            goto label_251ba0;
        }
    }
    ctx->pc = 0x251B84u;
label_251b84:
    // 0x251b84: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251b84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x251b88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251b8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x251b90: 0x0  nop
    ctx->pc = 0x251b90u;
    // NOP
    // 0x251b94: 0x0  nop
    ctx->pc = 0x251b94u;
    // NOP
    // 0x251b98: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251B98u;
    {
        const bool branch_taken_0x251b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251b98) {
            ctx->pc = 0x251B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251b84;
        }
    }
    ctx->pc = 0x251BA0u;
label_251ba0:
    // 0x251ba0: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x251ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x251ba4: 0xa7b5007c  sh          $s5, 0x7C($sp)
    ctx->pc = 0x251ba4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 21));
    // 0x251ba8: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x251BA8u;
    SET_GPR_U32(ctx, 31, 0x251BB0u);
    ctx->pc = 0x251BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251BA8u;
    // 0x251bac: 0xa6340000  sh          $s4, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x251BA8u, 0x251BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251BB0u;
label_251bb0:
    // 0x251bb0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x251BB0u;
    {
        const bool branch_taken_0x251bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251bb0) {
            ctx->pc = 0x251BD0u;
            goto label_251bd0;
        }
    }
    ctx->pc = 0x251BB8u;
label_251bb8:
    // 0x251bb8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x251bb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x251bbc: 0x215082a  slt         $at, $s0, $s5
    ctx->pc = 0x251bbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x251bc0: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x251BC0u;
    {
        const bool branch_taken_0x251bc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251bc0) {
            ctx->pc = 0x251B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251b78;
        }
    }
    ctx->pc = 0x251BC8u;
    // 0x251bc8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x251BC8u;
    {
        const bool branch_taken_0x251bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251bc8) {
            ctx->pc = 0x251B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251b60;
        }
    }
    ctx->pc = 0x251BD0u;
label_251bd0:
    // 0x251bd0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251bd4: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x251bd4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251bd8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x251bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251bdc: 0x742018  mult        $a0, $v1, $s4
    ctx->pc = 0x251bdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x251be0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251be4: 0x8c63c994  lw          $v1, -0x366C($v1)
    ctx->pc = 0x251be4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C994u));
    // 0x251be8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251bec: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x251becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x251bf0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x251BF0u;
    {
        const bool branch_taken_0x251bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251BF0u;
        // 0x251bf4: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251bf0) {
            ctx->pc = 0x251BB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251bb8;
        }
    }
    ctx->pc = 0x251BF8u;
label_251bf8:
    // 0x251bf8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x251bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x251bfc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x251bfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x251c00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x251c00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x251c04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x251c04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251c08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x251c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251c0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x251c0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251c10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x251c10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251c14: 0x3e00008  jr          $ra
    ctx->pc = 0x251C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C14u;
        // 0x251c18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251C1Cu;
    // 0x251c1c: 0x0  nop
    ctx->pc = 0x251c1cu;
    // NOP
    ctx->pc = 0x251c20u;
}

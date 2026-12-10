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

// Function: sub_002BD620
// Address: 0x2bd620 - 0x2be400
void sub_002BD620_0x2bd620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BD620_0x2bd620");
#endif

    switch (ctx->pc) {
        case 0x2bd694u: goto label_2bd694;
        case 0x2bd6a4u: goto label_2bd6a4;
        case 0x2bd6b8u: goto label_2bd6b8;
        case 0x2bd6d4u: goto label_2bd6d4;
        case 0x2bd6e4u: goto label_2bd6e4;
        case 0x2bd6ecu: goto label_2bd6ec;
        case 0x2bd6f8u: goto label_2bd6f8;
        case 0x2bd70cu: goto label_2bd70c;
        case 0x2bd718u: goto label_2bd718;
        case 0x2bd724u: goto label_2bd724;
        case 0x2bd728u: goto label_2bd728;
        case 0x2bd730u: goto label_2bd730;
        case 0x2bd73cu: goto label_2bd73c;
        case 0x2bd764u: goto label_2bd764;
        case 0x2bd774u: goto label_2bd774;
        case 0x2bd77cu: goto label_2bd77c;
        case 0x2bd788u: goto label_2bd788;
        case 0x2bd79cu: goto label_2bd79c;
        case 0x2bd7acu: goto label_2bd7ac;
        case 0x2bd7b8u: goto label_2bd7b8;
        case 0x2bd7bcu: goto label_2bd7bc;
        case 0x2bd7c4u: goto label_2bd7c4;
        case 0x2bd7d4u: goto label_2bd7d4;
        case 0x2bd7dcu: goto label_2bd7dc;
        case 0x2bd7e8u: goto label_2bd7e8;
        case 0x2bd7f4u: goto label_2bd7f4;
        case 0x2bd7fcu: goto label_2bd7fc;
        case 0x2bd804u: goto label_2bd804;
        case 0x2bd80cu: goto label_2bd80c;
        case 0x2bd814u: goto label_2bd814;
        case 0x2bd81cu: goto label_2bd81c;
        case 0x2bd878u: goto label_2bd878;
        case 0x2bd888u: goto label_2bd888;
        case 0x2bd890u: goto label_2bd890;
        case 0x2bd8d4u: goto label_2bd8d4;
        case 0x2bd8e8u: goto label_2bd8e8;
        case 0x2bd900u: goto label_2bd900;
        case 0x2bd914u: goto label_2bd914;
        case 0x2bd930u: goto label_2bd930;
        case 0x2bd94cu: goto label_2bd94c;
        case 0x2bd960u: goto label_2bd960;
        case 0x2bd98cu: goto label_2bd98c;
        case 0x2bd9d0u: goto label_2bd9d0;
        case 0x2bda4cu: goto label_2bda4c;
        case 0x2bda60u: goto label_2bda60;
        case 0x2bda6cu: goto label_2bda6c;
        case 0x2bda78u: goto label_2bda78;
        case 0x2bda80u: goto label_2bda80;
        case 0x2bda88u: goto label_2bda88;
        case 0x2bda90u: goto label_2bda90;
        case 0x2bdb4cu: goto label_2bdb4c;
        case 0x2bdb58u: goto label_2bdb58;
        case 0x2bdb68u: goto label_2bdb68;
        case 0x2bdb70u: goto label_2bdb70;
        case 0x2bdb7cu: goto label_2bdb7c;
        case 0x2bdb90u: goto label_2bdb90;
        case 0x2bdb9cu: goto label_2bdb9c;
        case 0x2bdba8u: goto label_2bdba8;
        case 0x2bdbacu: goto label_2bdbac;
        case 0x2bdbb4u: goto label_2bdbb4;
        case 0x2bdbbcu: goto label_2bdbbc;
        case 0x2bdbc8u: goto label_2bdbc8;
        case 0x2bdc20u: goto label_2bdc20;
        case 0x2bdc4cu: goto label_2bdc4c;
        case 0x2bdc60u: goto label_2bdc60;
        case 0x2bdc78u: goto label_2bdc78;
        case 0x2bdc84u: goto label_2bdc84;
        case 0x2bdc94u: goto label_2bdc94;
        case 0x2bdc9cu: goto label_2bdc9c;
        case 0x2bdca8u: goto label_2bdca8;
        case 0x2bdcbcu: goto label_2bdcbc;
        case 0x2bdcc8u: goto label_2bdcc8;
        case 0x2bdcd4u: goto label_2bdcd4;
        case 0x2bdcd8u: goto label_2bdcd8;
        case 0x2bdce0u: goto label_2bdce0;
        case 0x2bdce8u: goto label_2bdce8;
        case 0x2bdcf0u: goto label_2bdcf0;
        case 0x2bdd10u: goto label_2bdd10;
        case 0x2bdd18u: goto label_2bdd18;
        case 0x2bdd20u: goto label_2bdd20;
        case 0x2bdd28u: goto label_2bdd28;
        case 0x2bdd30u: goto label_2bdd30;
        case 0x2bdd80u: goto label_2bdd80;
        case 0x2bdd9cu: goto label_2bdd9c;
        case 0x2bddf4u: goto label_2bddf4;
        case 0x2bde20u: goto label_2bde20;
        case 0x2bde34u: goto label_2bde34;
        case 0x2bde4cu: goto label_2bde4c;
        case 0x2bde58u: goto label_2bde58;
        case 0x2bde68u: goto label_2bde68;
        case 0x2bde70u: goto label_2bde70;
        case 0x2bde7cu: goto label_2bde7c;
        case 0x2bde90u: goto label_2bde90;
        case 0x2bde9cu: goto label_2bde9c;
        case 0x2bdea8u: goto label_2bdea8;
        case 0x2bdeacu: goto label_2bdeac;
        case 0x2bdeb4u: goto label_2bdeb4;
        case 0x2bdebcu: goto label_2bdebc;
        case 0x2bdf20u: goto label_2bdf20;
        case 0x2bdf2cu: goto label_2bdf2c;
        case 0x2bdf3cu: goto label_2bdf3c;
        case 0x2bdf44u: goto label_2bdf44;
        case 0x2bdf50u: goto label_2bdf50;
        case 0x2bdf64u: goto label_2bdf64;
        case 0x2bdf70u: goto label_2bdf70;
        case 0x2bdf7cu: goto label_2bdf7c;
        case 0x2bdf80u: goto label_2bdf80;
        case 0x2bdf88u: goto label_2bdf88;
        case 0x2bdf90u: goto label_2bdf90;
        case 0x2bdf98u: goto label_2bdf98;
        case 0x2bdfb8u: goto label_2bdfb8;
        case 0x2bdfc0u: goto label_2bdfc0;
        case 0x2bdfc8u: goto label_2bdfc8;
        case 0x2bdfd0u: goto label_2bdfd0;
        case 0x2bdfd8u: goto label_2bdfd8;
        case 0x2bdff0u: goto label_2bdff0;
        case 0x2be028u: goto label_2be028;
        case 0x2be094u: goto label_2be094;
        case 0x2be0a0u: goto label_2be0a0;
        case 0x2be0b0u: goto label_2be0b0;
        case 0x2be0b8u: goto label_2be0b8;
        case 0x2be0c4u: goto label_2be0c4;
        case 0x2be0d8u: goto label_2be0d8;
        case 0x2be0e4u: goto label_2be0e4;
        case 0x2be0f0u: goto label_2be0f0;
        case 0x2be0f4u: goto label_2be0f4;
        case 0x2be0fcu: goto label_2be0fc;
        case 0x2be104u: goto label_2be104;
        case 0x2be10cu: goto label_2be10c;
        case 0x2be164u: goto label_2be164;
        case 0x2be190u: goto label_2be190;
        case 0x2be1a4u: goto label_2be1a4;
        case 0x2be1bcu: goto label_2be1bc;
        case 0x2be1c8u: goto label_2be1c8;
        case 0x2be1d8u: goto label_2be1d8;
        case 0x2be1e0u: goto label_2be1e0;
        case 0x2be1ecu: goto label_2be1ec;
        case 0x2be200u: goto label_2be200;
        case 0x2be20cu: goto label_2be20c;
        case 0x2be218u: goto label_2be218;
        case 0x2be21cu: goto label_2be21c;
        case 0x2be224u: goto label_2be224;
        case 0x2be22cu: goto label_2be22c;
        case 0x2be234u: goto label_2be234;
        case 0x2be254u: goto label_2be254;
        case 0x2be25cu: goto label_2be25c;
        case 0x2be264u: goto label_2be264;
        case 0x2be26cu: goto label_2be26c;
        case 0x2be274u: goto label_2be274;
        case 0x2be290u: goto label_2be290;
        case 0x2be308u: goto label_2be308;
        case 0x2be314u: goto label_2be314;
        case 0x2be324u: goto label_2be324;
        case 0x2be32cu: goto label_2be32c;
        case 0x2be338u: goto label_2be338;
        case 0x2be34cu: goto label_2be34c;
        case 0x2be358u: goto label_2be358;
        case 0x2be364u: goto label_2be364;
        case 0x2be368u: goto label_2be368;
        case 0x2be370u: goto label_2be370;
        case 0x2be378u: goto label_2be378;
        case 0x2be380u: goto label_2be380;
        case 0x2be388u: goto label_2be388;
        case 0x2be3c8u: goto label_2be3c8;
        case 0x2be3e4u: goto label_2be3e4;
        default: break;
    }

    ctx->pc = 0x2bd620u;

    // 0x2bd620: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2bd620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2bd624: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bd624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bd628: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bd628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bd62c: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x2bd62cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2bd630: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bd630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bd634: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bd634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bd638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bd638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bd63c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2bd63cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd640: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bd640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bd644: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2bd644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd648: 0x84441bf0  lh          $a0, 0x1BF0($v0)
    ctx->pc = 0x2bd648u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391BF0u));
    // 0x2bd64c: 0x24104fff  addiu       $s0, $zero, 0x4FFF
    ctx->pc = 0x2bd64cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20479));
    // 0x2bd650: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bd650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bd654: 0xa7a40098  sh          $a0, 0x98($sp)
    ctx->pc = 0x2bd654u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bd658: 0x84491bf2  lh          $t1, 0x1BF2($v0)
    ctx->pc = 0x2bd658u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x391BF2u));
    // 0x2bd65c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bd65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bd660: 0xa7a9009a  sh          $t1, 0x9A($sp)
    ctx->pc = 0x2bd660u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 9));
    // 0x2bd664: 0x84471bf4  lh          $a3, 0x1BF4($v0)
    ctx->pc = 0x2bd664u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x391BF4u));
    // 0x2bd668: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bd668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bd66c: 0xa7a7009c  sh          $a3, 0x9C($sp)
    ctx->pc = 0x2bd66cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 156), (uint16_t)GPR_U32(ctx, 7));
    // 0x2bd670: 0x84431bf6  lh          $v1, 0x1BF6($v0)
    ctx->pc = 0x2bd670u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x391BF6u));
    // 0x2bd674: 0xa7a3009e  sh          $v1, 0x9E($sp)
    ctx->pc = 0x2bd674u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 158), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bd678: 0x24025000  addiu       $v0, $zero, 0x5000
    ctx->pc = 0x2bd678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20480));
    // 0x2bd67c: 0x90a7002f  lbu         $a3, 0x2F($a1)
    ctx->pc = 0x2bd67cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 47)));
    // 0x2bd680: 0x46800b  movn        $s0, $v0, $a2
    ctx->pc = 0x2bd680u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2bd684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd688: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2bd688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bd68c: 0xc0af984  jal         func_2BE610
    ctx->pc = 0x2BD68Cu;
    SET_GPR_U32(ctx, 31, 0x2BD694u);
    ctx->pc = 0x2BD690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD68Cu;
    // 0x2bd690: 0x24054ffb  addiu       $a1, $zero, 0x4FFB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20475));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE610u, 0x2BD68Cu, 0x2BD694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD694u;
label_2bd694:
    // 0x2bd694: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x2bd694u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2bd698: 0x2a610009  slti        $at, $s3, 0x9
    ctx->pc = 0x2bd698u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bd69c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2BD69Cu;
    {
        const bool branch_taken_0x2bd69c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd69c) {
            ctx->pc = 0x2BD6C8u;
            goto label_2bd6c8;
        }
    }
    ctx->pc = 0x2BD6A4u;
label_2bd6a4:
    // 0x2bd6a4: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x2bd6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2bd6a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd6ac: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x2bd6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2bd6b0: 0xc0afa74  jal         func_2BE9D0
    ctx->pc = 0x2BD6B0u;
    SET_GPR_U32(ctx, 31, 0x2BD6B8u);
    ctx->pc = 0x2BD6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD6B0u;
    // 0x2bd6b4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE9D0u, 0x2BD6B0u, 0x2BD6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD6B8u;
label_2bd6b8:
    // 0x2bd6b8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2bd6b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2bd6bc: 0x2a610009  slti        $at, $s3, 0x9
    ctx->pc = 0x2bd6bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bd6c0: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BD6C0u;
    {
        const bool branch_taken_0x2bd6c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd6c0) {
            ctx->pc = 0x2BD6A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd6a4;
        }
    }
    ctx->pc = 0x2BD6C8u;
label_2bd6c8:
    // 0x2bd6c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd6cc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD6CCu;
    SET_GPR_U32(ctx, 31, 0x2BD6D4u);
    ctx->pc = 0x2BD6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD6CCu;
    // 0x2bd6d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD6CCu, 0x2BD6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD6D4u;
label_2bd6d4:
    // 0x2bd6d4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD6D4u;
    {
        const bool branch_taken_0x2bd6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd6d4) {
            ctx->pc = 0x2BD6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD6D4u;
            // 0x2bd6d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD6E4u;
            goto label_2bd6e4;
        }
    }
    ctx->pc = 0x2BD6DCu;
    // 0x2bd6dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD6DCu;
    {
        const bool branch_taken_0x2bd6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD6DCu;
        // 0x2bd6e0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd6dc) {
            ctx->pc = 0x2BD6F0u;
            goto label_2bd6f0;
        }
    }
    ctx->pc = 0x2BD6E4u;
label_2bd6e4:
    // 0x2bd6e4: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD6E4u;
    SET_GPR_U32(ctx, 31, 0x2BD6ECu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD6E4u, 0x2BD6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD6ECu;
label_2bd6ec:
    // 0x2bd6ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2bd6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd6f0:
    // 0x2bd6f0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BD6F0u;
    SET_GPR_U32(ctx, 31, 0x2BD6F8u);
    ctx->pc = 0x2BD6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD6F0u;
    // 0x2bd6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BD6F0u, 0x2BD6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD6F8u;
label_2bd6f8:
    // 0x2bd6f8: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x2BD6F8u;
    {
        const bool branch_taken_0x2bd6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd6f8) {
            ctx->pc = 0x2BD6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD6F8u;
            // 0x2bd6fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD7FCu;
            goto label_2bd7fc;
        }
    }
    ctx->pc = 0x2BD700u;
    // 0x2bd700: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bd700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd704: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BD704u;
    SET_GPR_U32(ctx, 31, 0x2BD70Cu);
    ctx->pc = 0x2BD708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD704u;
    // 0x2bd708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BD704u, 0x2BD70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD70Cu;
label_2bd70c:
    // 0x2bd70c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bd70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd710: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BD710u;
    SET_GPR_U32(ctx, 31, 0x2BD718u);
    ctx->pc = 0x2BD714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD710u;
    // 0x2bd714: 0x27a50098  addiu       $a1, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BD710u, 0x2BD718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD718u;
label_2bd718:
    // 0x2bd718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bd718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd71c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD71Cu;
    SET_GPR_U32(ctx, 31, 0x2BD724u);
    ctx->pc = 0x2BD720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD71Cu;
    // 0x2bd720: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD71Cu, 0x2BD724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD724u;
label_2bd724:
    // 0x2bd724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2bd728:
    // 0x2bd728: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BD728u;
    SET_GPR_U32(ctx, 31, 0x2BD730u);
    ctx->pc = 0x2BD72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD728u;
    // 0x2bd72c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BD728u, 0x2BD730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD730u;
label_2bd730:
    // 0x2bd730: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2bd730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2bd734: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BD734u;
    {
        const bool branch_taken_0x2bd734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD734u;
        // 0x2bd738: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd734) {
            ctx->pc = 0x2BD758u;
            goto label_2bd758;
        }
    }
    ctx->pc = 0x2BD73Cu;
label_2bd73c:
    // 0x2bd73c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2bd73cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bd740: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bd740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bd744: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bd744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bd748: 0x0  nop
    ctx->pc = 0x2bd748u;
    // NOP
    // 0x2bd74c: 0x0  nop
    ctx->pc = 0x2bd74cu;
    // NOP
    // 0x2bd750: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BD750u;
    {
        const bool branch_taken_0x2bd750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd750) {
            ctx->pc = 0x2BD73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd73c;
        }
    }
    ctx->pc = 0x2BD758u;
label_2bd758:
    // 0x2bd758: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd75c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD75Cu;
    SET_GPR_U32(ctx, 31, 0x2BD764u);
    ctx->pc = 0x2BD760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD75Cu;
    // 0x2bd760: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD75Cu, 0x2BD764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD764u;
label_2bd764:
    // 0x2bd764: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD764u;
    {
        const bool branch_taken_0x2bd764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd764) {
            ctx->pc = 0x2BD768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD764u;
            // 0x2bd768: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD774u;
            goto label_2bd774;
        }
    }
    ctx->pc = 0x2BD76Cu;
    // 0x2bd76c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD76Cu;
    {
        const bool branch_taken_0x2bd76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD76Cu;
        // 0x2bd770: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd76c) {
            ctx->pc = 0x2BD780u;
            goto label_2bd780;
        }
    }
    ctx->pc = 0x2BD774u;
label_2bd774:
    // 0x2bd774: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD774u;
    SET_GPR_U32(ctx, 31, 0x2BD77Cu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD774u, 0x2BD77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD77Cu;
label_2bd77c:
    // 0x2bd77c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bd77cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd780:
    // 0x2bd780: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BD780u;
    SET_GPR_U32(ctx, 31, 0x2BD788u);
    ctx->pc = 0x2BD784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD780u;
    // 0x2bd784: 0x24044ffb  addiu       $a0, $zero, 0x4FFB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20475));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BD780u, 0x2BD788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD788u;
label_2bd788:
    // 0x2bd788: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x2BD788u;
    {
        const bool branch_taken_0x2bd788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd788) {
            ctx->pc = 0x2BD78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD788u;
            // 0x2bd78c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD80Cu;
            goto label_2bd80c;
        }
    }
    ctx->pc = 0x2BD790u;
    // 0x2bd790: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bd790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd794: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BD794u;
    SET_GPR_U32(ctx, 31, 0x2BD79Cu);
    ctx->pc = 0x2BD798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD794u;
    // 0x2bd798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BD794u, 0x2BD79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD79Cu;
label_2bd79c:
    // 0x2bd79c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2bd79cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2bd7a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd7a4: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BD7A4u;
    SET_GPR_U32(ctx, 31, 0x2BD7ACu);
    ctx->pc = 0x2BD7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7A4u;
    // 0x2bd7a8: 0x24a51b78  addiu       $a1, $a1, 0x1B78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BD7A4u, 0x2BD7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7ACu;
label_2bd7ac:
    // 0x2bd7ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd7b0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD7B0u;
    SET_GPR_U32(ctx, 31, 0x2BD7B8u);
    ctx->pc = 0x2BD7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7B0u;
    // 0x2bd7b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD7B0u, 0x2BD7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7B8u;
label_2bd7b8:
    // 0x2bd7b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2bd7bc:
    // 0x2bd7bc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD7BCu;
    SET_GPR_U32(ctx, 31, 0x2BD7C4u);
    ctx->pc = 0x2BD7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7BCu;
    // 0x2bd7c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD7BCu, 0x2BD7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7C4u;
label_2bd7c4:
    // 0x2bd7c4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD7C4u;
    {
        const bool branch_taken_0x2bd7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd7c4) {
            ctx->pc = 0x2BD7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD7C4u;
            // 0x2bd7c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD7D4u;
            goto label_2bd7d4;
        }
    }
    ctx->pc = 0x2BD7CCu;
    // 0x2bd7cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD7CCu;
    {
        const bool branch_taken_0x2bd7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD7CCu;
        // 0x2bd7d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd7cc) {
            ctx->pc = 0x2BD7E0u;
            goto label_2bd7e0;
        }
    }
    ctx->pc = 0x2BD7D4u;
label_2bd7d4:
    // 0x2bd7d4: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD7D4u;
    SET_GPR_U32(ctx, 31, 0x2BD7DCu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD7D4u, 0x2BD7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7DCu;
label_2bd7dc:
    // 0x2bd7dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bd7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd7e0:
    // 0x2bd7e0: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2BD7E0u;
    SET_GPR_U32(ctx, 31, 0x2BD7E8u);
    ctx->pc = 0x2BD7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7E0u;
    // 0x2bd7e4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2BD7E0u, 0x2BD7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7E8u;
label_2bd7e8:
    // 0x2bd7e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bd7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd7ec: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x2BD7ECu;
    SET_GPR_U32(ctx, 31, 0x2BD7F4u);
    ctx->pc = 0x2BD7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7ECu;
    // 0x2bd7f0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x2BD7ECu, 0x2BD7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7F4u;
label_2bd7f4:
    // 0x2bd7f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2BD7F4u;
    {
        const bool branch_taken_0x2bd7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD7F4u;
        // 0x2bd7f8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd7f4) {
            ctx->pc = 0x2BD81Cu;
            goto label_2bd81c;
        }
    }
    ctx->pc = 0x2BD7FCu;
label_2bd7fc:
    // 0x2bd7fc: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD7FCu;
    SET_GPR_U32(ctx, 31, 0x2BD804u);
    ctx->pc = 0x2BD800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7FCu;
    // 0x2bd800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD7FCu, 0x2BD804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD804u;
label_2bd804:
    // 0x2bd804: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2BD804u;
    {
        const bool branch_taken_0x2bd804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD804u;
        // 0x2bd808: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd804) {
            ctx->pc = 0x2BD728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd728;
        }
    }
    ctx->pc = 0x2BD80Cu;
label_2bd80c:
    // 0x2bd80c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BD80Cu;
    SET_GPR_U32(ctx, 31, 0x2BD814u);
    ctx->pc = 0x2BD810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD80Cu;
    // 0x2bd810: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BD80Cu, 0x2BD814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD814u;
label_2bd814:
    // 0x2bd814: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2BD814u;
    {
        const bool branch_taken_0x2bd814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD814u;
        // 0x2bd818: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd814) {
            ctx->pc = 0x2BD7BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd7bc;
        }
    }
    ctx->pc = 0x2BD81Cu;
label_2bd81c:
    // 0x2bd81c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bd81cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bd820: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bd820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bd824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd828: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bd828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd82c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD82Cu;
        // 0x2bd830: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD834u;
    // 0x2bd834: 0x0  nop
    ctx->pc = 0x2bd834u;
    // NOP
    // 0x2bd838: 0x0  nop
    ctx->pc = 0x2bd838u;
    // NOP
    // 0x2bd83c: 0x0  nop
    ctx->pc = 0x2bd83cu;
    // NOP
    // 0x2bd840: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2bd840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2bd844: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2bd844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2bd848: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2bd848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2bd84c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bd84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bd850: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2bd850u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd854: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bd854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bd858: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2bd858u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd85c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bd85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bd860: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2bd860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd864: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bd864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bd868: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2bd868u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd86c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2bd86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd870: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BD870u;
    SET_GPR_U32(ctx, 31, 0x2BD878u);
    ctx->pc = 0x2BD874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD870u;
    // 0x2bd874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BD870u, 0x2BD878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD878u;
label_2bd878:
    // 0x2bd878: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD878u;
    {
        const bool branch_taken_0x2bd878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd878) {
            ctx->pc = 0x2BD87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD878u;
            // 0x2bd87c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD888u;
            goto label_2bd888;
        }
    }
    ctx->pc = 0x2BD880u;
    // 0x2bd880: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD880u;
    {
        const bool branch_taken_0x2bd880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD880u;
        // 0x2bd884: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd880) {
            ctx->pc = 0x2BD894u;
            goto label_2bd894;
        }
    }
    ctx->pc = 0x2BD888u;
label_2bd888:
    // 0x2bd888: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BD888u;
    SET_GPR_U32(ctx, 31, 0x2BD890u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BD888u, 0x2BD890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD890u;
label_2bd890:
    // 0x2bd890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bd890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bd894:
    // 0x2bd894: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2bd894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2bd898: 0x12620025  beq         $s3, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2BD898u;
    {
        const bool branch_taken_0x2bd898 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bd898) {
            ctx->pc = 0x2BD930u;
            goto label_2bd930;
        }
    }
    ctx->pc = 0x2BD8A0u;
    // 0x2bd8a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2bd8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bd8a4: 0x12620022  beq         $s3, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2BD8A4u;
    {
        const bool branch_taken_0x2bd8a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bd8a4) {
            ctx->pc = 0x2BD930u;
            goto label_2bd930;
        }
    }
    ctx->pc = 0x2BD8ACu;
    // 0x2bd8ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bd8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bd8b0: 0x5262000d  beql        $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BD8B0u;
    {
        const bool branch_taken_0x2bd8b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bd8b0) {
            ctx->pc = 0x2BD8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD8B0u;
            // 0x2bd8b4: 0x322200ff  andi        $v0, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD8E8u;
            goto label_2bd8e8;
        }
    }
    ctx->pc = 0x2BD8B8u;
    // 0x2bd8b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bd8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bd8bc: 0x52620005  beql        $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BD8BCu;
    {
        const bool branch_taken_0x2bd8bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bd8bc) {
            ctx->pc = 0x2BD8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD8BCu;
            // 0x2bd8c0: 0x322200ff  andi        $v0, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD8D4u;
            goto label_2bd8d4;
        }
    }
    ctx->pc = 0x2BD8C4u;
    // 0x2bd8c4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2bd8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2bd8c8: 0x24030107  addiu       $v1, $zero, 0x107
    ctx->pc = 0x2bd8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
    // 0x2bd8cc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2BD8CCu;
    {
        const bool branch_taken_0x2bd8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD8CCu;
        // 0x2bd8d0: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd8cc) {
            ctx->pc = 0x2BD978u;
            goto label_2bd978;
        }
    }
    ctx->pc = 0x2BD8D4u;
label_2bd8d4:
    // 0x2bd8d4: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x2BD8D4u;
    {
        const bool branch_taken_0x2bd8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd8d4) {
            ctx->pc = 0x2BD8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD8D4u;
            // 0x2bd8d8: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD978u;
            goto label_2bd978;
        }
    }
    ctx->pc = 0x2BD8DCu;
    // 0x2bd8dc: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2bd8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2bd8e0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2BD8E0u;
    {
        const bool branch_taken_0x2bd8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD8E0u;
        // 0x2bd8e4: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd8e0) {
            ctx->pc = 0x2BD978u;
            goto label_2bd978;
        }
    }
    ctx->pc = 0x2BD8E8u;
label_2bd8e8:
    // 0x2bd8e8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BD8E8u;
    {
        const bool branch_taken_0x2bd8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd8e8) {
            ctx->pc = 0x2BD920u;
            goto label_2bd920;
        }
    }
    ctx->pc = 0x2BD8F0u;
    // 0x2bd8f0: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2bd8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2bd8f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bd8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd8f8: 0x24841a30  addiu       $a0, $a0, 0x1A30
    ctx->pc = 0x2bd8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6704));
    // 0x2bd8fc: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2bd8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_2bd900:
    // 0x2bd900: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2bd900u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2bd904: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD904u;
    {
        const bool branch_taken_0x2bd904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bd904) {
            ctx->pc = 0x2BD908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD904u;
            // 0x2bd908: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD914u;
            goto label_2bd914;
        }
    }
    ctx->pc = 0x2BD90Cu;
    // 0x2bd90c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BD90Cu;
    {
        const bool branch_taken_0x2bd90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD90Cu;
        // 0x2bd910: 0x24a200cc  addiu       $v0, $a1, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd90c) {
            ctx->pc = 0x2BD928u;
            goto label_2bd928;
        }
    }
    ctx->pc = 0x2BD914u;
label_2bd914:
    // 0x2bd914: 0x28a20013  slti        $v0, $a1, 0x13
    ctx->pc = 0x2bd914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x2bd918: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BD918u;
    {
        const bool branch_taken_0x2bd918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BD91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD918u;
        // 0x2bd91c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd918) {
            ctx->pc = 0x2BD900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd900;
        }
    }
    ctx->pc = 0x2BD920u;
label_2bd920:
    // 0x2bd920: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2bd920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2bd924: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x2bd924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_2bd928:
    // 0x2bd928: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BD928u;
    {
        const bool branch_taken_0x2bd928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd928) {
            ctx->pc = 0x2BD978u;
            goto label_2bd978;
        }
    }
    ctx->pc = 0x2BD930u;
label_2bd930:
    // 0x2bd930: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2bd930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2bd934: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2BD934u;
    {
        const bool branch_taken_0x2bd934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd934) {
            ctx->pc = 0x2BD970u;
            goto label_2bd970;
        }
    }
    ctx->pc = 0x2BD93Cu;
    // 0x2bd93c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2bd93cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2bd940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bd940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd944: 0x24841a50  addiu       $a0, $a0, 0x1A50
    ctx->pc = 0x2bd944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6736));
    // 0x2bd948: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2bd948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_2bd94c:
    // 0x2bd94c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2bd94cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2bd950: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD950u;
    {
        const bool branch_taken_0x2bd950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bd950) {
            ctx->pc = 0x2BD954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD950u;
            // 0x2bd954: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD960u;
            goto label_2bd960;
        }
    }
    ctx->pc = 0x2BD958u;
    // 0x2bd958: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BD958u;
    {
        const bool branch_taken_0x2bd958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD958u;
        // 0x2bd95c: 0x24a200df  addiu       $v0, $a1, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 223));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd958) {
            ctx->pc = 0x2BD978u;
            goto label_2bd978;
        }
    }
    ctx->pc = 0x2BD960u;
label_2bd960:
    // 0x2bd960: 0x28a20027  slti        $v0, $a1, 0x27
    ctx->pc = 0x2bd960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)39) ? 1 : 0);
    // 0x2bd964: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BD964u;
    {
        const bool branch_taken_0x2bd964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BD968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD964u;
        // 0x2bd968: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd964) {
            ctx->pc = 0x2BD94Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd94c;
        }
    }
    ctx->pc = 0x2BD96Cu;
    // 0x2bd96c: 0x0  nop
    ctx->pc = 0x2bd96cu;
    // NOP
label_2bd970:
    // 0x2bd970: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2bd970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2bd974: 0x2442005a  addiu       $v0, $v0, 0x5A
    ctx->pc = 0x2bd974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 90));
label_2bd978:
    // 0x2bd978: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD978u;
    {
        const bool branch_taken_0x2bd978 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd978) {
            ctx->pc = 0x2BD98Cu;
            goto label_2bd98c;
        }
    }
    ctx->pc = 0x2BD980u;
    // 0x2bd980: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2bd980u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2bd984: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD984u;
    {
        const bool branch_taken_0x2bd984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD984u;
        // 0x2bd988: 0x24e71af0  addiu       $a3, $a3, 0x1AF0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd984) {
            ctx->pc = 0x2BD994u;
            goto label_2bd994;
        }
    }
    ctx->pc = 0x2BD98Cu;
label_2bd98c:
    // 0x2bd98c: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2bd98cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2bd990: 0x24e71ac0  addiu       $a3, $a3, 0x1AC0
    ctx->pc = 0x2bd990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6848));
label_2bd994:
    // 0x2bd994: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x2bd994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x2bd998: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x2bd998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x2bd99c: 0x620018  mult        $zero, $v1, $v0
    ctx->pc = 0x2bd99cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2bd9a0: 0x237c2  srl         $a2, $v0, 31
    ctx->pc = 0x2bd9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2bd9a4: 0x0  nop
    ctx->pc = 0x2bd9a4u;
    // NOP
    // 0x2bd9a8: 0x2010  mfhi        $a0
    ctx->pc = 0x2bd9a8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2bd9ac: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x2bd9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2bd9b0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2bd9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2bd9b4: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x2bd9b4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x2bd9b8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2bd9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2bd9bc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2bd9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bd9c0: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x2bd9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2bd9c4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2bd9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2bd9c8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BD9C8u;
    {
        const bool branch_taken_0x2bd9c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD9C8u;
        // 0x2bd9cc: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd9c8) {
            ctx->pc = 0x2BD9ECu;
            goto label_2bd9ec;
        }
    }
    ctx->pc = 0x2BD9D0u;
label_2bd9d0:
    // 0x2bd9d0: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x2bd9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bd9d4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2bd9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2bd9d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2bd9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2bd9dc: 0x0  nop
    ctx->pc = 0x2bd9dcu;
    // NOP
    // 0x2bd9e0: 0x0  nop
    ctx->pc = 0x2bd9e0u;
    // NOP
    // 0x2bd9e4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BD9E4u;
    {
        const bool branch_taken_0x2bd9e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd9e4) {
            ctx->pc = 0x2BD9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bd9d0;
        }
    }
    ctx->pc = 0x2BD9ECu;
label_2bd9ec:
    // 0x2bd9ec: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bd9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bd9f0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2bd9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2bd9f4: 0x8c671a80  lw          $a3, 0x1A80($v1)
    ctx->pc = 0x2bd9f4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x391A80u));
    // 0x2bd9f8: 0x84a81a8a  lh          $t0, 0x1A8A($a1)
    ctx->pc = 0x2bd9f8u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x391A8Au));
    // 0x2bd9fc: 0x47001a  div         $zero, $v0, $a3
    ctx->pc = 0x2bd9fcu;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2bda00: 0x1810  mfhi        $v1
    ctx->pc = 0x2bda00u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2bda04: 0x1033018  mult        $a2, $t0, $v1
    ctx->pc = 0x2bda04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x2bda08: 0x7047001a  div1        $zero, $v0, $a3
    ctx->pc = 0x2bda08u;
    { int32_t divisor = GPR_S32(ctx, 7); int32_t dividend = GPR_S32(ctx, 2); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x2bda0c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bda0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bda10: 0x84651a8c  lh          $a1, 0x1A8C($v1)
    ctx->pc = 0x2bda10u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x391A8Cu));
    // 0x2bda14: 0xa7a60068  sh          $a2, 0x68($sp)
    ctx->pc = 0x2bda14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 6));
    // 0x2bda18: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bda18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bda1c: 0x70001812  mflo1       $v1
    ctx->pc = 0x2bda1cu;
    SET_GPR_U64(ctx, 3, ctx->lo1);
    // 0x2bda20: 0x8c421a84  lw          $v0, 0x1A84($v0)
    ctx->pc = 0x2bda20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6788)));
    // 0x2bda24: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2bda24u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2bda28: 0x1010  mfhi        $v0
    ctx->pc = 0x2bda28u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2bda2c: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x2bda2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2bda30: 0xa7a8006c  sh          $t0, 0x6C($sp)
    ctx->pc = 0x2bda30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 8));
    // 0x2bda34: 0xa7a5006e  sh          $a1, 0x6E($sp)
    ctx->pc = 0x2bda34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 110), (uint16_t)GPR_U32(ctx, 5));
    // 0x2bda38: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bda38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bda3c: 0x84421a88  lh          $v0, 0x1A88($v0)
    ctx->pc = 0x2bda3cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x391A88u));
    // 0x2bda40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bda40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bda44: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BDA44u;
    SET_GPR_U32(ctx, 31, 0x2BDA4Cu);
    ctx->pc = 0x2BDA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDA44u;
    // 0x2bda48: 0xa7a2006a  sh          $v0, 0x6A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 106), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BDA44u, 0x2BDA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDA4Cu;
label_2bda4c:
    // 0x2bda4c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2BDA4Cu;
    {
        const bool branch_taken_0x2bda4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bda4c) {
            ctx->pc = 0x2BDA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDA4Cu;
            // 0x2bda50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDA80u;
            goto label_2bda80;
        }
    }
    ctx->pc = 0x2BDA54u;
    // 0x2bda54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bda54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bda58: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BDA58u;
    SET_GPR_U32(ctx, 31, 0x2BDA60u);
    ctx->pc = 0x2BDA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDA58u;
    // 0x2bda5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BDA58u, 0x2BDA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDA60u;
label_2bda60:
    // 0x2bda60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bda60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bda64: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BDA64u;
    SET_GPR_U32(ctx, 31, 0x2BDA6Cu);
    ctx->pc = 0x2BDA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDA64u;
    // 0x2bda68: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BDA64u, 0x2BDA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDA6Cu;
label_2bda6c:
    // 0x2bda6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bda6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bda70: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BDA70u;
    SET_GPR_U32(ctx, 31, 0x2BDA78u);
    ctx->pc = 0x2BDA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDA70u;
    // 0x2bda74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BDA70u, 0x2BDA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDA78u;
label_2bda78:
    // 0x2bda78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BDA78u;
    {
        const bool branch_taken_0x2bda78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDA78u;
        // 0x2bda7c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bda78) {
            ctx->pc = 0x2BDA90u;
            goto label_2bda90;
        }
    }
    ctx->pc = 0x2BDA80u;
label_2bda80:
    // 0x2bda80: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BDA80u;
    SET_GPR_U32(ctx, 31, 0x2BDA88u);
    ctx->pc = 0x2BDA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDA80u;
    // 0x2bda84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BDA80u, 0x2BDA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDA88u;
label_2bda88:
    // 0x2bda88: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2BDA88u;
    {
        const bool branch_taken_0x2bda88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bda88) {
            ctx->pc = 0x2BDA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bda78;
        }
    }
    ctx->pc = 0x2BDA90u;
label_2bda90:
    // 0x2bda90: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2bda90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bda94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bda94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bda98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bda98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bda9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bda9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bdaa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bdaa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bdaa4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BDAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BDAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDAA4u;
        // 0x2bdaa8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDAACu;
    // 0x2bdaac: 0x0  nop
    ctx->pc = 0x2bdaacu;
    // NOP
    // 0x2bdab0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2bdab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2bdab4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bdab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bdab8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bdab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bdabc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bdabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bdac0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2bdac0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdac4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bdac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bdac8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2bdac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdacc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bdaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bdad0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2bdad0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdad4: 0x90a2003a  lbu         $v0, 0x3A($a1)
    ctx->pc = 0x2bdad4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 58)));
    // 0x2bdad8: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2BDAD8u;
    {
        const bool branch_taken_0x2bdad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BDADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDAD8u;
        // 0x2bdadc: 0x2650003a  addiu       $s0, $s2, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdad8) {
            ctx->pc = 0x2BDBBCu;
            goto label_2bdbbc;
        }
    }
    ctx->pc = 0x2BDAE0u;
    // 0x2bdae0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bdae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bdae4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bdae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bdae8: 0x84661be8  lh          $a2, 0x1BE8($v1)
    ctx->pc = 0x2bdae8u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x391BE8u));
    // 0x2bdaec: 0x84451bea  lh          $a1, 0x1BEA($v0)
    ctx->pc = 0x2bdaecu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x391BEAu));
    // 0x2bdaf0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bdaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bdaf4: 0xa7a60058  sh          $a2, 0x58($sp)
    ctx->pc = 0x2bdaf4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 6));
    // 0x2bdaf8: 0x84641bec  lh          $a0, 0x1BEC($v1)
    ctx->pc = 0x2bdaf8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391BECu));
    // 0x2bdafc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bdafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bdb00: 0x84421bee  lh          $v0, 0x1BEE($v0)
    ctx->pc = 0x2bdb00u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x391BEEu));
    // 0x2bdb04: 0xa7a5005a  sh          $a1, 0x5A($sp)
    ctx->pc = 0x2bdb04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 90), (uint16_t)GPR_U32(ctx, 5));
    // 0x2bdb08: 0x111843  sra         $v1, $s1, 1
    ctx->pc = 0x2bdb08u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 1));
    // 0x2bdb0c: 0xa7a4005c  sh          $a0, 0x5C($sp)
    ctx->pc = 0x2bdb0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bdb10: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BDB10u;
    {
        const bool branch_taken_0x2bdb10 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x2BDB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDB10u;
        // 0x2bdb14: 0xa7a2005e  sh          $v0, 0x5E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdb10) {
            ctx->pc = 0x2BDB20u;
            goto label_2bdb20;
        }
    }
    ctx->pc = 0x2BDB18u;
    // 0x2bdb18: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2bdb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bdb1c: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x2bdb1cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_2bdb20:
    // 0x2bdb20: 0x24105001  addiu       $s0, $zero, 0x5001
    ctx->pc = 0x2bdb20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20481));
    // 0x2bdb24: 0x24025002  addiu       $v0, $zero, 0x5002
    ctx->pc = 0x2bdb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20482));
    // 0x2bdb28: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x2bdb28u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2bdb2c: 0x6210004  bgez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BDB2Cu;
    {
        const bool branch_taken_0x2bdb2c = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x2BDB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDB2Cu;
        // 0x2bdb30: 0x32250001  andi        $a1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdb2c) {
            ctx->pc = 0x2BDB40u;
            goto label_2bdb40;
        }
    }
    ctx->pc = 0x2BDB34u;
    // 0x2bdb34: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BDB34u;
    {
        const bool branch_taken_0x2bdb34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdb34) {
            ctx->pc = 0x2BDB40u;
            goto label_2bdb40;
        }
    }
    ctx->pc = 0x2BDB3Cu;
    // 0x2bdb3c: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x2bdb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
label_2bdb40:
    // 0x2bdb40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bdb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdb44: 0xc0af900  jal         func_2BE400
    ctx->pc = 0x2BDB44u;
    SET_GPR_U32(ctx, 31, 0x2BDB4Cu);
    ctx->pc = 0x2BDB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDB44u;
    // 0x2bdb48: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE400u, 0x2BDB44u, 0x2BDB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDB4Cu;
label_2bdb4c:
    // 0x2bdb4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bdb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdb50: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BDB50u;
    SET_GPR_U32(ctx, 31, 0x2BDB58u);
    ctx->pc = 0x2BDB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDB50u;
    // 0x2bdb54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BDB50u, 0x2BDB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDB58u;
label_2bdb58:
    // 0x2bdb58: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BDB58u;
    {
        const bool branch_taken_0x2bdb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdb58) {
            ctx->pc = 0x2BDB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDB58u;
            // 0x2bdb5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDB68u;
            goto label_2bdb68;
        }
    }
    ctx->pc = 0x2BDB60u;
    // 0x2bdb60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BDB60u;
    {
        const bool branch_taken_0x2bdb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDB60u;
        // 0x2bdb64: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdb60) {
            ctx->pc = 0x2BDB74u;
            goto label_2bdb74;
        }
    }
    ctx->pc = 0x2BDB68u;
label_2bdb68:
    // 0x2bdb68: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BDB68u;
    SET_GPR_U32(ctx, 31, 0x2BDB70u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BDB68u, 0x2BDB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDB70u;
label_2bdb70:
    // 0x2bdb70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2bdb70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bdb74:
    // 0x2bdb74: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BDB74u;
    SET_GPR_U32(ctx, 31, 0x2BDB7Cu);
    ctx->pc = 0x2BDB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDB74u;
    // 0x2bdb78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BDB74u, 0x2BDB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDB7Cu;
label_2bdb7c:
    // 0x2bdb7c: 0x50400068  beql        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x2BDB7Cu;
    {
        const bool branch_taken_0x2bdb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdb7c) {
            ctx->pc = 0x2BDB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDB7Cu;
            // 0x2bdb80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDD20u;
            goto label_2bdd20;
        }
    }
    ctx->pc = 0x2BDB84u;
    // 0x2bdb84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bdb84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdb88: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BDB88u;
    SET_GPR_U32(ctx, 31, 0x2BDB90u);
    ctx->pc = 0x2BDB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDB88u;
    // 0x2bdb8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BDB88u, 0x2BDB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDB90u;
label_2bdb90:
    // 0x2bdb90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bdb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdb94: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BDB94u;
    SET_GPR_U32(ctx, 31, 0x2BDB9Cu);
    ctx->pc = 0x2BDB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDB94u;
    // 0x2bdb98: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BDB94u, 0x2BDB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDB9Cu;
label_2bdb9c:
    // 0x2bdb9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bdb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdba0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BDBA0u;
    SET_GPR_U32(ctx, 31, 0x2BDBA8u);
    ctx->pc = 0x2BDBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDBA0u;
    // 0x2bdba4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BDBA0u, 0x2BDBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDBA8u;
label_2bdba8:
    // 0x2bdba8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bdba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2bdbac:
    // 0x2bdbac: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BDBACu;
    SET_GPR_U32(ctx, 31, 0x2BDBB4u);
    ctx->pc = 0x2BDBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDBACu;
    // 0x2bdbb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BDBACu, 0x2BDBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDBB4u;
label_2bdbb4:
    // 0x2bdbb4: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2BDBB4u;
    {
        const bool branch_taken_0x2bdbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDBB4u;
        // 0x2bdbb8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdbb4) {
            ctx->pc = 0x2BDD30u;
            goto label_2bdd30;
        }
    }
    ctx->pc = 0x2BDBBCu;
label_2bdbbc:
    // 0x2bdbbc: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2bdbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2bdbc0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BDBC0u;
    {
        const bool branch_taken_0x2bdbc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDBC0u;
        // 0x2bdbc4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdbc0) {
            ctx->pc = 0x2BDBE4u;
            goto label_2bdbe4;
        }
    }
    ctx->pc = 0x2BDBC8u;
label_2bdbc8:
    // 0x2bdbc8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2bdbc8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bdbcc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bdbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bdbd0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bdbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bdbd4: 0x0  nop
    ctx->pc = 0x2bdbd4u;
    // NOP
    // 0x2bdbd8: 0x0  nop
    ctx->pc = 0x2bdbd8u;
    // NOP
    // 0x2bdbdc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BDBDCu;
    {
        const bool branch_taken_0x2bdbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bdbdc) {
            ctx->pc = 0x2BDBC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdbc8;
        }
    }
    ctx->pc = 0x2BDBE4u;
label_2bdbe4:
    // 0x2bdbe4: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BDBE4u;
    {
        const bool branch_taken_0x2bdbe4 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x2BDBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDBE4u;
        // 0x2bdbe8: 0x112843  sra         $a1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdbe4) {
            ctx->pc = 0x2BDBF4u;
            goto label_2bdbf4;
        }
    }
    ctx->pc = 0x2BDBECu;
    // 0x2bdbec: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2bdbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bdbf0: 0x22843  sra         $a1, $v0, 1
    ctx->pc = 0x2bdbf0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
label_2bdbf4:
    // 0x2bdbf4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2bdbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2bdbf8: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2bdbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2bdbfc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2bdbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2bdc00: 0xa7a20054  sh          $v0, 0x54($sp)
    ctx->pc = 0x2bdc00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bdc04: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2bdc04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2bdc08: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2bdc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2bdc0c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2bdc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdc10: 0xa7a30050  sh          $v1, 0x50($sp)
    ctx->pc = 0x2bdc10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bdc14: 0xa7a20056  sh          $v0, 0x56($sp)
    ctx->pc = 0x2bdc14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bdc18: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BDC18u;
    SET_GPR_U32(ctx, 31, 0x2BDC20u);
    ctx->pc = 0x2BDC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDC18u;
    // 0x2bdc1c: 0xa7a00052  sh          $zero, 0x52($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BDC18u, 0x2BDC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC20u;
label_2bdc20:
    // 0x2bdc20: 0x12400031  beqz        $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x2BDC20u;
    {
        const bool branch_taken_0x2bdc20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC20u;
        // 0x2bdc24: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc20) {
            ctx->pc = 0x2BDCE8u;
            goto label_2bdce8;
        }
    }
    ctx->pc = 0x2BDC28u;
    // 0x2bdc28: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2bdc28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2bdc2c: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x2bdc2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2bdc30: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x2BDC30u;
    {
        const bool branch_taken_0x2bdc30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdc30) {
            ctx->pc = 0x2BDCE8u;
            goto label_2bdce8;
        }
    }
    ctx->pc = 0x2BDC38u;
    // 0x2bdc38: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2bdc38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2bdc3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BDC3Cu;
    {
        const bool branch_taken_0x2bdc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bdc3c) {
            ctx->pc = 0x2BDC4Cu;
            goto label_2bdc4c;
        }
    }
    ctx->pc = 0x2BDC44u;
    // 0x2bdc44: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BDC44u;
    {
        const bool branch_taken_0x2bdc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC44u;
        // 0x2bdc48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc44) {
            ctx->pc = 0x2BDC78u;
            goto label_2bdc78;
        }
    }
    ctx->pc = 0x2BDC4Cu;
label_2bdc4c:
    // 0x2bdc4c: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2BDC4Cu;
    {
        const bool branch_taken_0x2bdc4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdc4c) {
            ctx->pc = 0x2BDCF0u;
            goto label_2bdcf0;
        }
    }
    ctx->pc = 0x2BDC54u;
    // 0x2bdc54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bdc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bdc58: 0x12220025  beq         $s1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2BDC58u;
    {
        const bool branch_taken_0x2bdc58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bdc58) {
            ctx->pc = 0x2BDCF0u;
            goto label_2bdcf0;
        }
    }
    ctx->pc = 0x2BDC60u;
label_2bdc60:
    // 0x2bdc60: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2bdc60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2bdc64: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bdc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bdc68: 0x24421700  addiu       $v0, $v0, 0x1700
    ctx->pc = 0x2bdc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5888));
    // 0x2bdc6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bdc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bdc70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bdc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bdc74: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2bdc74u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2bdc78:
    // 0x2bdc78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bdc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdc7c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BDC7Cu;
    SET_GPR_U32(ctx, 31, 0x2BDC84u);
    ctx->pc = 0x2BDC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDC7Cu;
    // 0x2bdc80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BDC7Cu, 0x2BDC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC84u;
label_2bdc84:
    // 0x2bdc84: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BDC84u;
    {
        const bool branch_taken_0x2bdc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdc84) {
            ctx->pc = 0x2BDC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDC84u;
            // 0x2bdc88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDC94u;
            goto label_2bdc94;
        }
    }
    ctx->pc = 0x2BDC8Cu;
    // 0x2bdc8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BDC8Cu;
    {
        const bool branch_taken_0x2bdc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC8Cu;
        // 0x2bdc90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc8c) {
            ctx->pc = 0x2BDCA0u;
            goto label_2bdca0;
        }
    }
    ctx->pc = 0x2BDC94u;
label_2bdc94:
    // 0x2bdc94: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BDC94u;
    SET_GPR_U32(ctx, 31, 0x2BDC9Cu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BDC94u, 0x2BDC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC9Cu;
label_2bdc9c:
    // 0x2bdc9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bdc9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bdca0:
    // 0x2bdca0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BDCA0u;
    SET_GPR_U32(ctx, 31, 0x2BDCA8u);
    ctx->pc = 0x2BDCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDCA0u;
    // 0x2bdca4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BDCA0u, 0x2BDCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDCA8u;
label_2bdca8:
    // 0x2bdca8: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x2BDCA8u;
    {
        const bool branch_taken_0x2bdca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdca8) {
            ctx->pc = 0x2BDCACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDCA8u;
            // 0x2bdcac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDD10u;
            goto label_2bdd10;
        }
    }
    ctx->pc = 0x2BDCB0u;
    // 0x2bdcb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bdcb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdcb4: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BDCB4u;
    SET_GPR_U32(ctx, 31, 0x2BDCBCu);
    ctx->pc = 0x2BDCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDCB4u;
    // 0x2bdcb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BDCB4u, 0x2BDCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDCBCu;
label_2bdcbc:
    // 0x2bdcbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bdcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdcc0: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BDCC0u;
    SET_GPR_U32(ctx, 31, 0x2BDCC8u);
    ctx->pc = 0x2BDCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDCC0u;
    // 0x2bdcc4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BDCC0u, 0x2BDCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDCC8u;
label_2bdcc8:
    // 0x2bdcc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bdcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdccc: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BDCCCu;
    SET_GPR_U32(ctx, 31, 0x2BDCD4u);
    ctx->pc = 0x2BDCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDCCCu;
    // 0x2bdcd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BDCCCu, 0x2BDCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDCD4u;
label_2bdcd4:
    // 0x2bdcd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bdcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2bdcd8:
    // 0x2bdcd8: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BDCD8u;
    SET_GPR_U32(ctx, 31, 0x2BDCE0u);
    ctx->pc = 0x2BDCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDCD8u;
    // 0x2bdcdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BDCD8u, 0x2BDCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDCE0u;
label_2bdce0:
    // 0x2bdce0: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x2BDCE0u;
    {
        const bool branch_taken_0x2bdce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdce0) {
            ctx->pc = 0x2BDBB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdbb4;
        }
    }
    ctx->pc = 0x2BDCE8u;
label_2bdce8:
    // 0x2bdce8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2BDCE8u;
    {
        const bool branch_taken_0x2bdce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDCE8u;
        // 0x2bdcec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdce8) {
            ctx->pc = 0x2BDC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdc78;
        }
    }
    ctx->pc = 0x2BDCF0u;
label_2bdcf0:
    // 0x2bdcf0: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x2bdcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x2bdcf4: 0x5062ffe0  beql        $v1, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2BDCF4u;
    {
        const bool branch_taken_0x2bdcf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bdcf4) {
            ctx->pc = 0x2BDCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDCF4u;
            // 0x2bdcf8: 0x241150e6  addiu       $s1, $zero, 0x50E6 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20710));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdc78;
        }
    }
    ctx->pc = 0x2BDCFCu;
    // 0x2bdcfc: 0x240200c9  addiu       $v0, $zero, 0xC9
    ctx->pc = 0x2bdcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x2bdd00: 0x1462ffd7  bne         $v1, $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2BDD00u;
    {
        const bool branch_taken_0x2bdd00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bdd00) {
            ctx->pc = 0x2BDC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdc60;
        }
    }
    ctx->pc = 0x2BDD08u;
    // 0x2bdd08: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x2BDD08u;
    {
        const bool branch_taken_0x2bdd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDD08u;
        // 0x2bdd0c: 0x241150e7  addiu       $s1, $zero, 0x50E7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20711));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdd08) {
            ctx->pc = 0x2BDC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdc78;
        }
    }
    ctx->pc = 0x2BDD10u;
label_2bdd10:
    // 0x2bdd10: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BDD10u;
    SET_GPR_U32(ctx, 31, 0x2BDD18u);
    ctx->pc = 0x2BDD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDD10u;
    // 0x2bdd14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BDD10u, 0x2BDD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDD18u;
label_2bdd18:
    // 0x2bdd18: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2BDD18u;
    {
        const bool branch_taken_0x2bdd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDD18u;
        // 0x2bdd1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdd18) {
            ctx->pc = 0x2BDCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdcd8;
        }
    }
    ctx->pc = 0x2BDD20u;
label_2bdd20:
    // 0x2bdd20: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BDD20u;
    SET_GPR_U32(ctx, 31, 0x2BDD28u);
    ctx->pc = 0x2BDD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDD20u;
    // 0x2bdd24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BDD20u, 0x2BDD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDD28u;
label_2bdd28:
    // 0x2bdd28: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x2BDD28u;
    {
        const bool branch_taken_0x2bdd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDD28u;
        // 0x2bdd2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdd28) {
            ctx->pc = 0x2BDBACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdbac;
        }
    }
    ctx->pc = 0x2BDD30u;
label_2bdd30:
    // 0x2bdd30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bdd30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bdd34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bdd34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bdd38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bdd38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bdd3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bdd3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bdd40: 0x3e00008  jr          $ra
    ctx->pc = 0x2BDD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BDD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDD40u;
        // 0x2bdd44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDD48u;
    // 0x2bdd48: 0x0  nop
    ctx->pc = 0x2bdd48u;
    // NOP
    // 0x2bdd4c: 0x0  nop
    ctx->pc = 0x2bdd4cu;
    // NOP
    // 0x2bdd50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2bdd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2bdd54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bdd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bdd58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bdd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bdd5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bdd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bdd60: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2bdd60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdd64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bdd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bdd68: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2bdd68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdd6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bdd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bdd70: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2bdd70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdd74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bdd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdd78: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BDD78u;
    SET_GPR_U32(ctx, 31, 0x2BDD80u);
    ctx->pc = 0x2BDD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDD78u;
    // 0x2bdd7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BDD78u, 0x2BDD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDD80u;
label_2bdd80:
    // 0x2bdd80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2bdd80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdd84: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x2bdd84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x2bdd88: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x2BDD88u;
    {
        const bool branch_taken_0x2bdd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdd88) {
            ctx->pc = 0x2BDEBCu;
            goto label_2bdebc;
        }
    }
    ctx->pc = 0x2BDD90u;
    // 0x2bdd90: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2bdd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2bdd94: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BDD94u;
    {
        const bool branch_taken_0x2bdd94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDD94u;
        // 0x2bdd98: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdd94) {
            ctx->pc = 0x2BDDB8u;
            goto label_2bddb8;
        }
    }
    ctx->pc = 0x2BDD9Cu;
label_2bdd9c:
    // 0x2bdd9c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2bdd9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bdda0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bdda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bdda4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bdda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bdda8: 0x0  nop
    ctx->pc = 0x2bdda8u;
    // NOP
    // 0x2bddac: 0x0  nop
    ctx->pc = 0x2bddacu;
    // NOP
    // 0x2bddb0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BDDB0u;
    {
        const bool branch_taken_0x2bddb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bddb0) {
            ctx->pc = 0x2BDD9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdd9c;
        }
    }
    ctx->pc = 0x2BDDB8u;
label_2bddb8:
    // 0x2bddb8: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BDDB8u;
    {
        const bool branch_taken_0x2bddb8 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x2BDDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDDB8u;
        // 0x2bddbc: 0x122843  sra         $a1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bddb8) {
            ctx->pc = 0x2BDDC8u;
            goto label_2bddc8;
        }
    }
    ctx->pc = 0x2BDDC0u;
    // 0x2bddc0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2bddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2bddc4: 0x22843  sra         $a1, $v0, 1
    ctx->pc = 0x2bddc4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
label_2bddc8:
    // 0x2bddc8: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2bddc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2bddcc: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2bddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2bddd0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2bddd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2bddd4: 0xa7a20054  sh          $v0, 0x54($sp)
    ctx->pc = 0x2bddd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bddd8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2bddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2bdddc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2bdddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2bdde0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bdde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdde4: 0xa7a30050  sh          $v1, 0x50($sp)
    ctx->pc = 0x2bdde4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bdde8: 0xa7a20056  sh          $v0, 0x56($sp)
    ctx->pc = 0x2bdde8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bddec: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BDDECu;
    SET_GPR_U32(ctx, 31, 0x2BDDF4u);
    ctx->pc = 0x2BDDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDDECu;
    // 0x2bddf0: 0xa7a00052  sh          $zero, 0x52($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BDDECu, 0x2BDDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDDF4u;
label_2bddf4:
    // 0x2bddf4: 0x12200066  beqz        $s1, . + 4 + (0x66 << 2)
    ctx->pc = 0x2BDDF4u;
    {
        const bool branch_taken_0x2bddf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDDF4u;
        // 0x2bddf8: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bddf4) {
            ctx->pc = 0x2BDF90u;
            goto label_2bdf90;
        }
    }
    ctx->pc = 0x2BDDFCu;
    // 0x2bddfc: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2bddfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2bde00: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x2bde00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2bde04: 0x10200062  beqz        $at, . + 4 + (0x62 << 2)
    ctx->pc = 0x2BDE04u;
    {
        const bool branch_taken_0x2bde04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bde04) {
            ctx->pc = 0x2BDF90u;
            goto label_2bdf90;
        }
    }
    ctx->pc = 0x2BDE0Cu;
    // 0x2bde0c: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x2bde0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x2bde10: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BDE10u;
    {
        const bool branch_taken_0x2bde10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bde10) {
            ctx->pc = 0x2BDE20u;
            goto label_2bde20;
        }
    }
    ctx->pc = 0x2BDE18u;
    // 0x2bde18: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BDE18u;
    {
        const bool branch_taken_0x2bde18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDE18u;
        // 0x2bde1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bde18) {
            ctx->pc = 0x2BDE4Cu;
            goto label_2bde4c;
        }
    }
    ctx->pc = 0x2BDE20u;
label_2bde20:
    // 0x2bde20: 0x1240005d  beqz        $s2, . + 4 + (0x5D << 2)
    ctx->pc = 0x2BDE20u;
    {
        const bool branch_taken_0x2bde20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bde20) {
            ctx->pc = 0x2BDF98u;
            goto label_2bdf98;
        }
    }
    ctx->pc = 0x2BDE28u;
    // 0x2bde28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bde28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bde2c: 0x1242005a  beq         $s2, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x2BDE2Cu;
    {
        const bool branch_taken_0x2bde2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bde2c) {
            ctx->pc = 0x2BDF98u;
            goto label_2bdf98;
        }
    }
    ctx->pc = 0x2BDE34u;
label_2bde34:
    // 0x2bde34: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2bde34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2bde38: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bde38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bde3c: 0x24421700  addiu       $v0, $v0, 0x1700
    ctx->pc = 0x2bde3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5888));
    // 0x2bde40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bde40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bde44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bde44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bde48: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2bde48u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2bde4c:
    // 0x2bde4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bde4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bde50: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BDE50u;
    SET_GPR_U32(ctx, 31, 0x2BDE58u);
    ctx->pc = 0x2BDE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDE50u;
    // 0x2bde54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BDE50u, 0x2BDE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDE58u;
label_2bde58:
    // 0x2bde58: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BDE58u;
    {
        const bool branch_taken_0x2bde58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bde58) {
            ctx->pc = 0x2BDE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDE58u;
            // 0x2bde5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDE68u;
            goto label_2bde68;
        }
    }
    ctx->pc = 0x2BDE60u;
    // 0x2bde60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BDE60u;
    {
        const bool branch_taken_0x2bde60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDE60u;
        // 0x2bde64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bde60) {
            ctx->pc = 0x2BDE74u;
            goto label_2bde74;
        }
    }
    ctx->pc = 0x2BDE68u;
label_2bde68:
    // 0x2bde68: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BDE68u;
    SET_GPR_U32(ctx, 31, 0x2BDE70u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BDE68u, 0x2BDE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDE70u;
label_2bde70:
    // 0x2bde70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bde70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bde74:
    // 0x2bde74: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BDE74u;
    SET_GPR_U32(ctx, 31, 0x2BDE7Cu);
    ctx->pc = 0x2BDE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDE74u;
    // 0x2bde78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BDE74u, 0x2BDE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDE7Cu;
label_2bde7c:
    // 0x2bde7c: 0x5040004e  beql        $v0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x2BDE7Cu;
    {
        const bool branch_taken_0x2bde7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bde7c) {
            ctx->pc = 0x2BDE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDE7Cu;
            // 0x2bde80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDFB8u;
            goto label_2bdfb8;
        }
    }
    ctx->pc = 0x2BDE84u;
    // 0x2bde84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bde84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bde88: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BDE88u;
    SET_GPR_U32(ctx, 31, 0x2BDE90u);
    ctx->pc = 0x2BDE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDE88u;
    // 0x2bde8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BDE88u, 0x2BDE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDE90u;
label_2bde90:
    // 0x2bde90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bde90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bde94: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BDE94u;
    SET_GPR_U32(ctx, 31, 0x2BDE9Cu);
    ctx->pc = 0x2BDE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDE94u;
    // 0x2bde98: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BDE94u, 0x2BDE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDE9Cu;
label_2bde9c:
    // 0x2bde9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bde9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdea0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BDEA0u;
    SET_GPR_U32(ctx, 31, 0x2BDEA8u);
    ctx->pc = 0x2BDEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDEA0u;
    // 0x2bdea4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BDEA0u, 0x2BDEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDEA8u;
label_2bdea8:
    // 0x2bdea8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bdea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2bdeac:
    // 0x2bdeac: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BDEACu;
    SET_GPR_U32(ctx, 31, 0x2BDEB4u);
    ctx->pc = 0x2BDEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDEACu;
    // 0x2bdeb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BDEACu, 0x2BDEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDEB4u;
label_2bdeb4:
    // 0x2bdeb4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2BDEB4u;
    {
        const bool branch_taken_0x2bdeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdeb4) {
            ctx->pc = 0x2BDF88u;
            goto label_2bdf88;
        }
    }
    ctx->pc = 0x2BDEBCu;
label_2bdebc:
    // 0x2bdebc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bdebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bdec0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bdec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bdec4: 0x84471be2  lh          $a3, 0x1BE2($v0)
    ctx->pc = 0x2bdec4u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x391BE2u));
    // 0x2bdec8: 0x32450001  andi        $a1, $s2, 0x1
    ctx->pc = 0x2bdec8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x2bdecc: 0x84681be0  lh          $t0, 0x1BE0($v1)
    ctx->pc = 0x2bdeccu;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x391BE0u));
    // 0x2bded0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bded0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bded4: 0xa7a7005a  sh          $a3, 0x5A($sp)
    ctx->pc = 0x2bded4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 90), (uint16_t)GPR_U32(ctx, 7));
    // 0x2bded8: 0x84441be6  lh          $a0, 0x1BE6($v0)
    ctx->pc = 0x2bded8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391BE6u));
    // 0x2bdedc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bdedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bdee0: 0x84661be4  lh          $a2, 0x1BE4($v1)
    ctx->pc = 0x2bdee0u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x391BE4u));
    // 0x2bdee4: 0xa7a80058  sh          $t0, 0x58($sp)
    ctx->pc = 0x2bdee4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 8));
    // 0x2bdee8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bdee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bdeec: 0xa7a4005e  sh          $a0, 0x5E($sp)
    ctx->pc = 0x2bdeecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bdef0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2bdef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2bdef4: 0x24421bd0  addiu       $v0, $v0, 0x1BD0
    ctx->pc = 0x2bdef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7120));
    // 0x2bdef8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bdef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bdefc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2bdefcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bdf00: 0x6410004  bgez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BDF00u;
    {
        const bool branch_taken_0x2bdf00 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x2BDF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDF00u;
        // 0x2bdf04: 0xa7a6005c  sh          $a2, 0x5C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdf00) {
            ctx->pc = 0x2BDF14u;
            goto label_2bdf14;
        }
    }
    ctx->pc = 0x2BDF08u;
    // 0x2bdf08: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BDF08u;
    {
        const bool branch_taken_0x2bdf08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdf08) {
            ctx->pc = 0x2BDF14u;
            goto label_2bdf14;
        }
    }
    ctx->pc = 0x2BDF10u;
    // 0x2bdf10: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x2bdf10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
label_2bdf14:
    // 0x2bdf14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bdf14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdf18: 0xc0af900  jal         func_2BE400
    ctx->pc = 0x2BDF18u;
    SET_GPR_U32(ctx, 31, 0x2BDF20u);
    ctx->pc = 0x2BDF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDF18u;
    // 0x2bdf1c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE400u, 0x2BDF18u, 0x2BDF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDF20u;
label_2bdf20:
    // 0x2bdf20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bdf20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdf24: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BDF24u;
    SET_GPR_U32(ctx, 31, 0x2BDF2Cu);
    ctx->pc = 0x2BDF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDF24u;
    // 0x2bdf28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BDF24u, 0x2BDF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDF2Cu;
label_2bdf2c:
    // 0x2bdf2c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BDF2Cu;
    {
        const bool branch_taken_0x2bdf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdf2c) {
            ctx->pc = 0x2BDF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDF2Cu;
            // 0x2bdf30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDF3Cu;
            goto label_2bdf3c;
        }
    }
    ctx->pc = 0x2BDF34u;
    // 0x2bdf34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BDF34u;
    {
        const bool branch_taken_0x2bdf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDF34u;
        // 0x2bdf38: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdf34) {
            ctx->pc = 0x2BDF48u;
            goto label_2bdf48;
        }
    }
    ctx->pc = 0x2BDF3Cu;
label_2bdf3c:
    // 0x2bdf3c: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BDF3Cu;
    SET_GPR_U32(ctx, 31, 0x2BDF44u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BDF3Cu, 0x2BDF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDF44u;
label_2bdf44:
    // 0x2bdf44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2bdf44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2bdf48:
    // 0x2bdf48: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BDF48u;
    SET_GPR_U32(ctx, 31, 0x2BDF50u);
    ctx->pc = 0x2BDF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDF48u;
    // 0x2bdf4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BDF48u, 0x2BDF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDF50u;
label_2bdf50:
    // 0x2bdf50: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2BDF50u;
    {
        const bool branch_taken_0x2bdf50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdf50) {
            ctx->pc = 0x2BDF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDF50u;
            // 0x2bdf54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDFC8u;
            goto label_2bdfc8;
        }
    }
    ctx->pc = 0x2BDF58u;
    // 0x2bdf58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bdf58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdf5c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BDF5Cu;
    SET_GPR_U32(ctx, 31, 0x2BDF64u);
    ctx->pc = 0x2BDF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDF5Cu;
    // 0x2bdf60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BDF5Cu, 0x2BDF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDF64u;
label_2bdf64:
    // 0x2bdf64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bdf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdf68: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BDF68u;
    SET_GPR_U32(ctx, 31, 0x2BDF70u);
    ctx->pc = 0x2BDF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDF68u;
    // 0x2bdf6c: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BDF68u, 0x2BDF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDF70u;
label_2bdf70:
    // 0x2bdf70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bdf70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdf74: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BDF74u;
    SET_GPR_U32(ctx, 31, 0x2BDF7Cu);
    ctx->pc = 0x2BDF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDF74u;
    // 0x2bdf78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BDF74u, 0x2BDF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDF7Cu;
label_2bdf7c:
    // 0x2bdf7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bdf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2bdf80:
    // 0x2bdf80: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BDF80u;
    SET_GPR_U32(ctx, 31, 0x2BDF88u);
    ctx->pc = 0x2BDF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDF80u;
    // 0x2bdf84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BDF80u, 0x2BDF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDF88u;
label_2bdf88:
    // 0x2bdf88: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BDF88u;
    {
        const bool branch_taken_0x2bdf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDF88u;
        // 0x2bdf8c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdf88) {
            ctx->pc = 0x2BDFD8u;
            goto label_2bdfd8;
        }
    }
    ctx->pc = 0x2BDF90u;
label_2bdf90:
    // 0x2bdf90: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x2BDF90u;
    {
        const bool branch_taken_0x2bdf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDF90u;
        // 0x2bdf94: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdf90) {
            ctx->pc = 0x2BDE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bde4c;
        }
    }
    ctx->pc = 0x2BDF98u;
label_2bdf98:
    // 0x2bdf98: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x2bdf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x2bdf9c: 0x5062ffab  beql        $v1, $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x2BDF9Cu;
    {
        const bool branch_taken_0x2bdf9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bdf9c) {
            ctx->pc = 0x2BDFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDF9Cu;
            // 0x2bdfa0: 0x241150e6  addiu       $s1, $zero, 0x50E6 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20710));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bde4c;
        }
    }
    ctx->pc = 0x2BDFA4u;
    // 0x2bdfa4: 0x240200c9  addiu       $v0, $zero, 0xC9
    ctx->pc = 0x2bdfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x2bdfa8: 0x1462ffa2  bne         $v1, $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x2BDFA8u;
    {
        const bool branch_taken_0x2bdfa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bdfa8) {
            ctx->pc = 0x2BDE34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bde34;
        }
    }
    ctx->pc = 0x2BDFB0u;
    // 0x2bdfb0: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x2BDFB0u;
    {
        const bool branch_taken_0x2bdfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDFB0u;
        // 0x2bdfb4: 0x241150e7  addiu       $s1, $zero, 0x50E7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20711));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdfb0) {
            ctx->pc = 0x2BDE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bde4c;
        }
    }
    ctx->pc = 0x2BDFB8u;
label_2bdfb8:
    // 0x2bdfb8: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BDFB8u;
    SET_GPR_U32(ctx, 31, 0x2BDFC0u);
    ctx->pc = 0x2BDFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDFB8u;
    // 0x2bdfbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BDFB8u, 0x2BDFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDFC0u;
label_2bdfc0:
    // 0x2bdfc0: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x2BDFC0u;
    {
        const bool branch_taken_0x2bdfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDFC0u;
        // 0x2bdfc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdfc0) {
            ctx->pc = 0x2BDEACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdeac;
        }
    }
    ctx->pc = 0x2BDFC8u;
label_2bdfc8:
    // 0x2bdfc8: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BDFC8u;
    SET_GPR_U32(ctx, 31, 0x2BDFD0u);
    ctx->pc = 0x2BDFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDFC8u;
    // 0x2bdfcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BDFC8u, 0x2BDFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDFD0u;
label_2bdfd0:
    // 0x2bdfd0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2BDFD0u;
    {
        const bool branch_taken_0x2bdfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDFD0u;
        // 0x2bdfd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdfd0) {
            ctx->pc = 0x2BDF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdf80;
        }
    }
    ctx->pc = 0x2BDFD8u;
label_2bdfd8:
    // 0x2bdfd8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bdfd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bdfdc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bdfdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bdfe0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bdfe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bdfe4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bdfe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bdfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BDFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BDFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDFE8u;
        // 0x2bdfec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDFF0u;
label_2bdff0:
    // 0x2bdff0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2bdff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2bdff4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2bdff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2bdff8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2bdff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2bdffc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bdffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2be000: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2be000u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be004: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2be004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2be008: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2be008u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be00c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2be00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2be010: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2be010u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be014: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2be014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2be018: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2be018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be01c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be020: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BE020u;
    SET_GPR_U32(ctx, 31, 0x2BE028u);
    ctx->pc = 0x2BE024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE020u;
    // 0x2be024: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BE020u, 0x2BE028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE028u;
label_2be028:
    // 0x2be028: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2be028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be02c: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x2be02cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x2be030: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x2BE030u;
    {
        const bool branch_taken_0x2be030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be030) {
            ctx->pc = 0x2BE034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE030u;
            // 0x2be034: 0x27a30068  addiu       $v1, $sp, 0x68 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE104u;
            goto label_2be104;
        }
    }
    ctx->pc = 0x2BE038u;
    // 0x2be038: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2be038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2be03c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2be03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2be040: 0x84671bc8  lh          $a3, 0x1BC8($v1)
    ctx->pc = 0x2be040u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x391BC8u));
    // 0x2be044: 0x24104ffd  addiu       $s0, $zero, 0x4FFD
    ctx->pc = 0x2be044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20477));
    // 0x2be048: 0x84461bca  lh          $a2, 0x1BCA($v0)
    ctx->pc = 0x2be048u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x391BCAu));
    // 0x2be04c: 0x32650001  andi        $a1, $s3, 0x1
    ctx->pc = 0x2be04cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x2be050: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2be050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2be054: 0xa7a70060  sh          $a3, 0x60($sp)
    ctx->pc = 0x2be054u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 7));
    // 0x2be058: 0x84641bcc  lh          $a0, 0x1BCC($v1)
    ctx->pc = 0x2be058u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391BCCu));
    // 0x2be05c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2be05cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2be060: 0xa7a60062  sh          $a2, 0x62($sp)
    ctx->pc = 0x2be060u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 98), (uint16_t)GPR_U32(ctx, 6));
    // 0x2be064: 0x84431bce  lh          $v1, 0x1BCE($v0)
    ctx->pc = 0x2be064u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x391BCEu));
    // 0x2be068: 0xa7a40064  sh          $a0, 0x64($sp)
    ctx->pc = 0x2be068u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 4));
    // 0x2be06c: 0x24024ffe  addiu       $v0, $zero, 0x4FFE
    ctx->pc = 0x2be06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20478));
    // 0x2be070: 0xa7a30066  sh          $v1, 0x66($sp)
    ctx->pc = 0x2be070u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 102), (uint16_t)GPR_U32(ctx, 3));
    // 0x2be074: 0x6610004  bgez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE074u;
    {
        const bool branch_taken_0x2be074 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x2BE078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE074u;
        // 0x2be078: 0x52800b  movn        $s0, $v0, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be074) {
            ctx->pc = 0x2BE088u;
            goto label_2be088;
        }
    }
    ctx->pc = 0x2BE07Cu;
    // 0x2be07c: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BE07Cu;
    {
        const bool branch_taken_0x2be07c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be07c) {
            ctx->pc = 0x2BE088u;
            goto label_2be088;
        }
    }
    ctx->pc = 0x2BE084u;
    // 0x2be084: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x2be084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
label_2be088:
    // 0x2be088: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2be088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be08c: 0xc0af900  jal         func_2BE400
    ctx->pc = 0x2BE08Cu;
    SET_GPR_U32(ctx, 31, 0x2BE094u);
    ctx->pc = 0x2BE090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE08Cu;
    // 0x2be090: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE400u, 0x2BE08Cu, 0x2BE094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE094u;
label_2be094:
    // 0x2be094: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2be094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be098: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BE098u;
    SET_GPR_U32(ctx, 31, 0x2BE0A0u);
    ctx->pc = 0x2BE09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE098u;
    // 0x2be09c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BE098u, 0x2BE0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE0A0u;
label_2be0a0:
    // 0x2be0a0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE0A0u;
    {
        const bool branch_taken_0x2be0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be0a0) {
            ctx->pc = 0x2BE0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE0A0u;
            // 0x2be0a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE0B0u;
            goto label_2be0b0;
        }
    }
    ctx->pc = 0x2BE0A8u;
    // 0x2be0a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE0A8u;
    {
        const bool branch_taken_0x2be0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE0A8u;
        // 0x2be0ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be0a8) {
            ctx->pc = 0x2BE0BCu;
            goto label_2be0bc;
        }
    }
    ctx->pc = 0x2BE0B0u;
label_2be0b0:
    // 0x2be0b0: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BE0B0u;
    SET_GPR_U32(ctx, 31, 0x2BE0B8u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BE0B0u, 0x2BE0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE0B8u;
label_2be0b8:
    // 0x2be0b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2be0b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2be0bc:
    // 0x2be0bc: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BE0BCu;
    SET_GPR_U32(ctx, 31, 0x2BE0C4u);
    ctx->pc = 0x2BE0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE0BCu;
    // 0x2be0c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BE0BCu, 0x2BE0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE0C4u;
label_2be0c4:
    // 0x2be0c4: 0x50400067  beql        $v0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x2BE0C4u;
    {
        const bool branch_taken_0x2be0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be0c4) {
            ctx->pc = 0x2BE0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE0C4u;
            // 0x2be0c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE264u;
            goto label_2be264;
        }
    }
    ctx->pc = 0x2BE0CCu;
    // 0x2be0cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2be0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be0d0: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BE0D0u;
    SET_GPR_U32(ctx, 31, 0x2BE0D8u);
    ctx->pc = 0x2BE0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE0D0u;
    // 0x2be0d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BE0D0u, 0x2BE0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE0D8u;
label_2be0d8:
    // 0x2be0d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2be0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be0dc: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BE0DCu;
    SET_GPR_U32(ctx, 31, 0x2BE0E4u);
    ctx->pc = 0x2BE0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE0DCu;
    // 0x2be0e0: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BE0DCu, 0x2BE0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE0E4u;
label_2be0e4:
    // 0x2be0e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2be0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be0e8: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BE0E8u;
    SET_GPR_U32(ctx, 31, 0x2BE0F0u);
    ctx->pc = 0x2BE0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE0E8u;
    // 0x2be0ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BE0E8u, 0x2BE0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE0F0u;
label_2be0f0:
    // 0x2be0f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2be0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2be0f4:
    // 0x2be0f4: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BE0F4u;
    SET_GPR_U32(ctx, 31, 0x2BE0FCu);
    ctx->pc = 0x2BE0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE0F4u;
    // 0x2be0f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BE0F4u, 0x2BE0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE0FCu;
label_2be0fc:
    // 0x2be0fc: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2BE0FCu;
    {
        const bool branch_taken_0x2be0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE0FCu;
        // 0x2be100: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be0fc) {
            ctx->pc = 0x2BE274u;
            goto label_2be274;
        }
    }
    ctx->pc = 0x2BE104u;
label_2be104:
    // 0x2be104: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BE104u;
    {
        const bool branch_taken_0x2be104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE104u;
        // 0x2be108: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be104) {
            ctx->pc = 0x2BE128u;
            goto label_2be128;
        }
    }
    ctx->pc = 0x2BE10Cu;
label_2be10c:
    // 0x2be10c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2be10cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2be110: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2be110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2be114: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2be114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2be118: 0x0  nop
    ctx->pc = 0x2be118u;
    // NOP
    // 0x2be11c: 0x0  nop
    ctx->pc = 0x2be11cu;
    // NOP
    // 0x2be120: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BE120u;
    {
        const bool branch_taken_0x2be120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be120) {
            ctx->pc = 0x2BE10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be10c;
        }
    }
    ctx->pc = 0x2BE128u;
label_2be128:
    // 0x2be128: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE128u;
    {
        const bool branch_taken_0x2be128 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x2BE12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE128u;
        // 0x2be12c: 0x132843  sra         $a1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be128) {
            ctx->pc = 0x2BE138u;
            goto label_2be138;
        }
    }
    ctx->pc = 0x2BE130u;
    // 0x2be130: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x2be130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2be134: 0x22843  sra         $a1, $v0, 1
    ctx->pc = 0x2be134u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
label_2be138:
    // 0x2be138: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2be138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2be13c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2be13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2be140: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2be140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2be144: 0xa7a2006c  sh          $v0, 0x6C($sp)
    ctx->pc = 0x2be144u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 2));
    // 0x2be148: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2be148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2be14c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2be14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2be150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be154: 0xa7a30068  sh          $v1, 0x68($sp)
    ctx->pc = 0x2be154u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 3));
    // 0x2be158: 0xa7a2006e  sh          $v0, 0x6E($sp)
    ctx->pc = 0x2be158u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 110), (uint16_t)GPR_U32(ctx, 2));
    // 0x2be15c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BE15Cu;
    SET_GPR_U32(ctx, 31, 0x2BE164u);
    ctx->pc = 0x2BE160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE15Cu;
    // 0x2be160: 0xa7a0006a  sh          $zero, 0x6A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 106), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BE15Cu, 0x2BE164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE164u;
label_2be164:
    // 0x2be164: 0x12200031  beqz        $s1, . + 4 + (0x31 << 2)
    ctx->pc = 0x2BE164u;
    {
        const bool branch_taken_0x2be164 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE164u;
        // 0x2be168: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be164) {
            ctx->pc = 0x2BE22Cu;
            goto label_2be22c;
        }
    }
    ctx->pc = 0x2BE16Cu;
    // 0x2be16c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2be16cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2be170: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x2be170u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2be174: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x2BE174u;
    {
        const bool branch_taken_0x2be174 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be174) {
            ctx->pc = 0x2BE22Cu;
            goto label_2be22c;
        }
    }
    ctx->pc = 0x2BE17Cu;
    // 0x2be17c: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x2be17cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x2be180: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE180u;
    {
        const bool branch_taken_0x2be180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be180) {
            ctx->pc = 0x2BE190u;
            goto label_2be190;
        }
    }
    ctx->pc = 0x2BE188u;
    // 0x2be188: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BE188u;
    {
        const bool branch_taken_0x2be188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE188u;
        // 0x2be18c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be188) {
            ctx->pc = 0x2BE1BCu;
            goto label_2be1bc;
        }
    }
    ctx->pc = 0x2BE190u;
label_2be190:
    // 0x2be190: 0x12600028  beqz        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x2BE190u;
    {
        const bool branch_taken_0x2be190 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be190) {
            ctx->pc = 0x2BE234u;
            goto label_2be234;
        }
    }
    ctx->pc = 0x2BE198u;
    // 0x2be198: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2be198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2be19c: 0x12620025  beq         $s3, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2BE19Cu;
    {
        const bool branch_taken_0x2be19c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2be19c) {
            ctx->pc = 0x2BE234u;
            goto label_2be234;
        }
    }
    ctx->pc = 0x2BE1A4u;
label_2be1a4:
    // 0x2be1a4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2be1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2be1a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2be1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2be1ac: 0x24421700  addiu       $v0, $v0, 0x1700
    ctx->pc = 0x2be1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5888));
    // 0x2be1b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2be1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2be1b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2be1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2be1b8: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2be1b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2be1bc:
    // 0x2be1bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2be1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be1c0: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BE1C0u;
    SET_GPR_U32(ctx, 31, 0x2BE1C8u);
    ctx->pc = 0x2BE1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE1C0u;
    // 0x2be1c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BE1C0u, 0x2BE1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE1C8u;
label_2be1c8:
    // 0x2be1c8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE1C8u;
    {
        const bool branch_taken_0x2be1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be1c8) {
            ctx->pc = 0x2BE1CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE1C8u;
            // 0x2be1cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE1D8u;
            goto label_2be1d8;
        }
    }
    ctx->pc = 0x2BE1D0u;
    // 0x2be1d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE1D0u;
    {
        const bool branch_taken_0x2be1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE1D0u;
        // 0x2be1d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be1d0) {
            ctx->pc = 0x2BE1E4u;
            goto label_2be1e4;
        }
    }
    ctx->pc = 0x2BE1D8u;
label_2be1d8:
    // 0x2be1d8: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BE1D8u;
    SET_GPR_U32(ctx, 31, 0x2BE1E0u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BE1D8u, 0x2BE1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE1E0u;
label_2be1e0:
    // 0x2be1e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2be1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2be1e4:
    // 0x2be1e4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BE1E4u;
    SET_GPR_U32(ctx, 31, 0x2BE1ECu);
    ctx->pc = 0x2BE1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE1E4u;
    // 0x2be1e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BE1E4u, 0x2BE1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE1ECu;
label_2be1ec:
    // 0x2be1ec: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x2BE1ECu;
    {
        const bool branch_taken_0x2be1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be1ec) {
            ctx->pc = 0x2BE1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE1ECu;
            // 0x2be1f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE254u;
            goto label_2be254;
        }
    }
    ctx->pc = 0x2BE1F4u;
    // 0x2be1f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2be1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be1f8: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BE1F8u;
    SET_GPR_U32(ctx, 31, 0x2BE200u);
    ctx->pc = 0x2BE1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE1F8u;
    // 0x2be1fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BE1F8u, 0x2BE200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE200u;
label_2be200:
    // 0x2be200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be204: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BE204u;
    SET_GPR_U32(ctx, 31, 0x2BE20Cu);
    ctx->pc = 0x2BE208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE204u;
    // 0x2be208: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BE204u, 0x2BE20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE20Cu;
label_2be20c:
    // 0x2be20c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be210: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BE210u;
    SET_GPR_U32(ctx, 31, 0x2BE218u);
    ctx->pc = 0x2BE214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE210u;
    // 0x2be214: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BE210u, 0x2BE218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE218u;
label_2be218:
    // 0x2be218: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2be218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2be21c:
    // 0x2be21c: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BE21Cu;
    SET_GPR_U32(ctx, 31, 0x2BE224u);
    ctx->pc = 0x2BE220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE21Cu;
    // 0x2be220: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BE21Cu, 0x2BE224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE224u;
label_2be224:
    // 0x2be224: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x2BE224u;
    {
        const bool branch_taken_0x2be224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be224) {
            ctx->pc = 0x2BE0FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be0fc;
        }
    }
    ctx->pc = 0x2BE22Cu;
label_2be22c:
    // 0x2be22c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2BE22Cu;
    {
        const bool branch_taken_0x2be22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE22Cu;
        // 0x2be230: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be22c) {
            ctx->pc = 0x2BE1BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be1bc;
        }
    }
    ctx->pc = 0x2BE234u;
label_2be234:
    // 0x2be234: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x2be234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x2be238: 0x5062ffe0  beql        $v1, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2BE238u;
    {
        const bool branch_taken_0x2be238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2be238) {
            ctx->pc = 0x2BE23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE238u;
            // 0x2be23c: 0x241150e6  addiu       $s1, $zero, 0x50E6 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20710));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE1BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be1bc;
        }
    }
    ctx->pc = 0x2BE240u;
    // 0x2be240: 0x240200c9  addiu       $v0, $zero, 0xC9
    ctx->pc = 0x2be240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x2be244: 0x1462ffd7  bne         $v1, $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2BE244u;
    {
        const bool branch_taken_0x2be244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2be244) {
            ctx->pc = 0x2BE1A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be1a4;
        }
    }
    ctx->pc = 0x2BE24Cu;
    // 0x2be24c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x2BE24Cu;
    {
        const bool branch_taken_0x2be24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE24Cu;
        // 0x2be250: 0x241150e7  addiu       $s1, $zero, 0x50E7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20711));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be24c) {
            ctx->pc = 0x2BE1BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be1bc;
        }
    }
    ctx->pc = 0x2BE254u;
label_2be254:
    // 0x2be254: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BE254u;
    SET_GPR_U32(ctx, 31, 0x2BE25Cu);
    ctx->pc = 0x2BE258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE254u;
    // 0x2be258: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BE254u, 0x2BE25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE25Cu;
label_2be25c:
    // 0x2be25c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2BE25Cu;
    {
        const bool branch_taken_0x2be25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE25Cu;
        // 0x2be260: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be25c) {
            ctx->pc = 0x2BE21Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be21c;
        }
    }
    ctx->pc = 0x2BE264u;
label_2be264:
    // 0x2be264: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BE264u;
    SET_GPR_U32(ctx, 31, 0x2BE26Cu);
    ctx->pc = 0x2BE268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE264u;
    // 0x2be268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BE264u, 0x2BE26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE26Cu;
label_2be26c:
    // 0x2be26c: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x2BE26Cu;
    {
        const bool branch_taken_0x2be26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE26Cu;
        // 0x2be270: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be26c) {
            ctx->pc = 0x2BE0F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be0f4;
        }
    }
    ctx->pc = 0x2BE274u;
label_2be274:
    // 0x2be274: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2be274u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2be278: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2be278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2be27c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2be27cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2be280: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2be280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2be284: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2be284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be288: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE288u;
        // 0x2be28c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE290u;
label_2be290:
    // 0x2be290: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2be290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2be294: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2be294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2be298: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2be298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2be29c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2be29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2be2a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2be2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2be2a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2be2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2be2a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2be2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2be2ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2be2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be2b0: 0x84691bc8  lh          $t1, 0x1BC8($v1)
    ctx->pc = 0x2be2b0u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x391BC8u));
    // 0x2be2b4: 0x24104ffd  addiu       $s0, $zero, 0x4FFD
    ctx->pc = 0x2be2b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20477));
    // 0x2be2b8: 0x84481bca  lh          $t0, 0x1BCA($v0)
    ctx->pc = 0x2be2b8u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x391BCAu));
    // 0x2be2bc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2be2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2be2c0: 0xa7a90048  sh          $t1, 0x48($sp)
    ctx->pc = 0x2be2c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 9));
    // 0x2be2c4: 0x84641bcc  lh          $a0, 0x1BCC($v1)
    ctx->pc = 0x2be2c4u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x391BCCu));
    // 0x2be2c8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2be2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2be2cc: 0xa7a8004a  sh          $t0, 0x4A($sp)
    ctx->pc = 0x2be2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 8));
    // 0x2be2d0: 0x84431bce  lh          $v1, 0x1BCE($v0)
    ctx->pc = 0x2be2d0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x391BCEu));
    // 0x2be2d4: 0xa7a4004c  sh          $a0, 0x4C($sp)
    ctx->pc = 0x2be2d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x2be2d8: 0x24024ffe  addiu       $v0, $zero, 0x4FFE
    ctx->pc = 0x2be2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20478));
    // 0x2be2dc: 0xa7a3004e  sh          $v1, 0x4E($sp)
    ctx->pc = 0x2be2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 3));
    // 0x2be2e0: 0x47800b  movn        $s0, $v0, $a3
    ctx->pc = 0x2be2e0u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2be2e4: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE2E4u;
    {
        const bool branch_taken_0x2be2e4 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x2BE2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE2E4u;
        // 0x2be2e8: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be2e4) {
            ctx->pc = 0x2BE2F8u;
            goto label_2be2f8;
        }
    }
    ctx->pc = 0x2BE2ECu;
    // 0x2be2ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BE2ECu;
    {
        const bool branch_taken_0x2be2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be2ec) {
            ctx->pc = 0x2BE2F8u;
            goto label_2be2f8;
        }
    }
    ctx->pc = 0x2BE2F4u;
    // 0x2be2f4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2be2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2be2f8:
    // 0x2be2f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2be2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be2fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2be2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be300: 0xc0af900  jal         func_2BE400
    ctx->pc = 0x2BE300u;
    SET_GPR_U32(ctx, 31, 0x2BE308u);
    ctx->pc = 0x2BE304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE300u;
    // 0x2be304: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE400u, 0x2BE300u, 0x2BE308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE308u;
label_2be308:
    // 0x2be308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2be308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be30c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2BE30Cu;
    SET_GPR_U32(ctx, 31, 0x2BE314u);
    ctx->pc = 0x2BE310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE30Cu;
    // 0x2be310: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2BE30Cu, 0x2BE314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE314u;
label_2be314:
    // 0x2be314: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE314u;
    {
        const bool branch_taken_0x2be314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be314) {
            ctx->pc = 0x2BE318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE314u;
            // 0x2be318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE324u;
            goto label_2be324;
        }
    }
    ctx->pc = 0x2BE31Cu;
    // 0x2be31c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE31Cu;
    {
        const bool branch_taken_0x2be31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE31Cu;
        // 0x2be320: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be31c) {
            ctx->pc = 0x2BE330u;
            goto label_2be330;
        }
    }
    ctx->pc = 0x2BE324u;
label_2be324:
    // 0x2be324: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2BE324u;
    SET_GPR_U32(ctx, 31, 0x2BE32Cu);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2BE324u, 0x2BE32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE32Cu;
label_2be32c:
    // 0x2be32c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2be32cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2be330:
    // 0x2be330: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2BE330u;
    SET_GPR_U32(ctx, 31, 0x2BE338u);
    ctx->pc = 0x2BE334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE330u;
    // 0x2be334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2BE330u, 0x2BE338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE338u;
label_2be338:
    // 0x2be338: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2BE338u;
    {
        const bool branch_taken_0x2be338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be338) {
            ctx->pc = 0x2BE33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE338u;
            // 0x2be33c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE378u;
            goto label_2be378;
        }
    }
    ctx->pc = 0x2BE340u;
    // 0x2be340: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2be340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be344: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2BE344u;
    SET_GPR_U32(ctx, 31, 0x2BE34Cu);
    ctx->pc = 0x2BE348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE344u;
    // 0x2be348: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2BE344u, 0x2BE34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE34Cu;
label_2be34c:
    // 0x2be34c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2be34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be350: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2BE350u;
    SET_GPR_U32(ctx, 31, 0x2BE358u);
    ctx->pc = 0x2BE354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE350u;
    // 0x2be354: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2BE350u, 0x2BE358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE358u;
label_2be358:
    // 0x2be358: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2be358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be35c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BE35Cu;
    SET_GPR_U32(ctx, 31, 0x2BE364u);
    ctx->pc = 0x2BE360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE35Cu;
    // 0x2be360: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BE35Cu, 0x2BE364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE364u;
label_2be364:
    // 0x2be364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2be364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2be368:
    // 0x2be368: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2BE368u;
    SET_GPR_U32(ctx, 31, 0x2BE370u);
    ctx->pc = 0x2BE36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE368u;
    // 0x2be36c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2BE368u, 0x2BE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE370u;
label_2be370:
    // 0x2be370: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BE370u;
    {
        const bool branch_taken_0x2be370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE370u;
        // 0x2be374: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be370) {
            ctx->pc = 0x2BE388u;
            goto label_2be388;
        }
    }
    ctx->pc = 0x2BE378u;
label_2be378:
    // 0x2be378: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2BE378u;
    SET_GPR_U32(ctx, 31, 0x2BE380u);
    ctx->pc = 0x2BE37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE378u;
    // 0x2be37c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2BE378u, 0x2BE380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE380u;
label_2be380:
    // 0x2be380: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BE380u;
    {
        const bool branch_taken_0x2be380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE380u;
        // 0x2be384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be380) {
            ctx->pc = 0x2BE368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be368;
        }
    }
    ctx->pc = 0x2BE388u;
label_2be388:
    // 0x2be388: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2be388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2be38c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2be38cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2be390: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2be390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be394: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE394u;
        // 0x2be398: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE39Cu;
    // 0x2be39c: 0x0  nop
    ctx->pc = 0x2be39cu;
    // NOP
    // 0x2be3a0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2be3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2be3a4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2be3a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2be3a8: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2BE3A8u;
    {
        const bool branch_taken_0x2be3a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be3a8) {
            ctx->pc = 0x2BE3E4u;
            goto label_2be3e4;
        }
    }
    ctx->pc = 0x2BE3B0u;
    // 0x2be3b0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2be3b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2be3b4: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x2be3b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2be3b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE3B8u;
    {
        const bool branch_taken_0x2be3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be3b8) {
            ctx->pc = 0x2BE3C8u;
            goto label_2be3c8;
        }
    }
    ctx->pc = 0x2BE3C0u;
    // 0x2be3c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BE3C0u;
    {
        const bool branch_taken_0x2be3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE3C0u;
        // 0x2be3c4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be3c0) {
            ctx->pc = 0x2BE3DCu;
            goto label_2be3dc;
        }
    }
    ctx->pc = 0x2BE3C8u;
label_2be3c8:
    // 0x2be3c8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2be3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2be3cc: 0x24421bb8  addiu       $v0, $v0, 0x1BB8
    ctx->pc = 0x2be3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7096));
    // 0x2be3d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2be3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2be3d4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x2be3d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2be3d8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2be3d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2be3dc:
    // 0x2be3dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BE3DCu;
    {
        const bool branch_taken_0x2be3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be3dc) {
            ctx->pc = 0x2BE3F8u;
            goto label_2be3f8;
        }
    }
    ctx->pc = 0x2BE3E4u;
label_2be3e4:
    // 0x2be3e4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2be3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2be3e8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2be3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2be3ec: 0x24421ba0  addiu       $v0, $v0, 0x1BA0
    ctx->pc = 0x2be3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7072));
    // 0x2be3f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2be3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2be3f4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2be3f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2be3f8:
    // 0x2be3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE400u;
}

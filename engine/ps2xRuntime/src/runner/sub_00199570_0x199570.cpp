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

// Function: sub_00199570
// Address: 0x199570 - 0x199770
void sub_00199570_0x199570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199570_0x199570");
#endif

    switch (ctx->pc) {
        case 0x1995b0u: goto label_1995b0;
        case 0x1995bcu: goto label_1995bc;
        case 0x1995d4u: goto label_1995d4;
        case 0x1995dcu: goto label_1995dc;
        case 0x1995f8u: goto label_1995f8;
        case 0x199600u: goto label_199600;
        case 0x199674u: goto label_199674;
        case 0x1996a4u: goto label_1996a4;
        case 0x1996c4u: goto label_1996c4;
        case 0x1996c8u: goto label_1996c8;
        case 0x1996e4u: goto label_1996e4;
        case 0x199704u: goto label_199704;
        case 0x19971cu: goto label_19971c;
        case 0x199738u: goto label_199738;
        default: break;
    }

    ctx->pc = 0x199570u;

    // 0x199570: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x199570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x199574: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x199574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x199578: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x199578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x19957c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x19957cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x199580: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x199580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x199584: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x199584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x199588: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x199588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19958c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19958cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x199590: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x199590u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199594: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x199594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x199598: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x199598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19959c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19959cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1995a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1995a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995a4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1995a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995a8: 0xc050250  jal         func_140940
    ctx->pc = 0x1995A8u;
    SET_GPR_U32(ctx, 31, 0x1995B0u);
    ctx->pc = 0x1995ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995A8u;
    // 0x1995ac: 0x26442928  addiu       $a0, $s2, 0x2928 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 10536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1995A8u, 0x1995B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1995B0u;
label_1995b0:
    // 0x1995b0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1995b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995b4: 0xc050250  jal         func_140940
    ctx->pc = 0x1995B4u;
    SET_GPR_U32(ctx, 31, 0x1995BCu);
    ctx->pc = 0x1995B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995B4u;
    // 0x1995b8: 0x24042927  addiu       $a0, $zero, 0x2927 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10535));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1995B4u, 0x1995BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1995BCu;
label_1995bc:
    // 0x1995bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1995bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1995c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995c4: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x1995c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1995c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1995c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995cc: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x1995CCu;
    SET_GPR_U32(ctx, 31, 0x1995D4u);
    ctx->pc = 0x1995D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995CCu;
    // 0x1995d0: 0x24080040  addiu       $t0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x1995CCu, 0x1995D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1995D4u;
label_1995d4:
    // 0x1995d4: 0xc050250  jal         func_140940
    ctx->pc = 0x1995D4u;
    SET_GPR_U32(ctx, 31, 0x1995DCu);
    ctx->pc = 0x1995D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995D4u;
    // 0x1995d8: 0x24042926  addiu       $a0, $zero, 0x2926 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10534));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1995D4u, 0x1995DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1995DCu;
label_1995dc:
    // 0x1995dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1995dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995e0: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x1995e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1995e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1995e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995e8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1995e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995ec: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1995ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995f0: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x1995F0u;
    SET_GPR_U32(ctx, 31, 0x1995F8u);
    ctx->pc = 0x1995F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995F0u;
    // 0x1995f4: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x1995F0u, 0x1995F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1995F8u;
label_1995f8:
    // 0x1995f8: 0xc050250  jal         func_140940
    ctx->pc = 0x1995F8u;
    SET_GPR_U32(ctx, 31, 0x199600u);
    ctx->pc = 0x1995FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995F8u;
    // 0x1995fc: 0x24042925  addiu       $a0, $zero, 0x2925 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10533));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1995F8u, 0x199600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199600u;
label_199600:
    // 0x199600: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x199600u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199604: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x199604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x199608: 0x24429fe8  addiu       $v0, $v0, -0x6018
    ctx->pc = 0x199608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942696));
    // 0x19960c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19960cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x199610: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x199610u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x199614: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x199614u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x199618: 0x6020005  bltzl       $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x199618u;
    {
        const bool branch_taken_0x199618 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x199618) {
            ctx->pc = 0x19961Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199618u;
            // 0x19961c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199630u;
            goto label_199630;
        }
    }
    ctx->pc = 0x199620u;
    // 0x199620: 0x2a010007  slti        $at, $s0, 0x7
    ctx->pc = 0x199620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x199624: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x199624u;
    {
        const bool branch_taken_0x199624 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x199624) {
            ctx->pc = 0x199630u;
            goto label_199630;
        }
    }
    ctx->pc = 0x19962Cu;
    // 0x19962c: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x19962cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_199630:
    // 0x199630: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x199630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x199634: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x199634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x199638: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x199638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x19963c: 0x27b70098  addiu       $s7, $sp, 0x98
    ctx->pc = 0x19963cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x199640: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x199640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x199644: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x199644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x199648: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x199648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x19964c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x19964cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x199650: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x199650u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x199654: 0x2010  mfhi        $a0
    ctx->pc = 0x199654u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x199658: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x199658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x19965c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x19965cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x199660: 0x24429fa0  addiu       $v0, $v0, -0x6060
    ctx->pc = 0x199660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942624));
    // 0x199664: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x199664u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199668: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x199668u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19966c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x19966cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x199670: 0xaee40000  sw          $a0, 0x0($s7)
    ctx->pc = 0x199670u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 4));
label_199674:
    // 0x199674: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x199674u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x199678: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x199678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19967c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x19967Cu;
    {
        const bool branch_taken_0x19967c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x199680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19967Cu;
        // 0x199680: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19967c) {
            ctx->pc = 0x1996E4u;
            goto label_1996e4;
        }
    }
    ctx->pc = 0x199684u;
    // 0x199684: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x199684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x199688: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x199688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19968c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x19968cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x199690: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x199690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199694: 0x8c470090  lw          $a3, 0x90($v0)
    ctx->pc = 0x199694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x199698: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x199698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19969c: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x19969Cu;
    SET_GPR_U32(ctx, 31, 0x1996A4u);
    ctx->pc = 0x1996A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19969Cu;
    // 0x1996a0: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x19969Cu, 0x1996A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1996A4u;
label_1996a4:
    // 0x1996a4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1996a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1996a8: 0x26450010  addiu       $a1, $s2, 0x10
    ctx->pc = 0x1996a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1996ac: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1996acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1996b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1996b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996b4: 0x8c470090  lw          $a3, 0x90($v0)
    ctx->pc = 0x1996b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x1996b8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1996b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996bc: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x1996BCu;
    SET_GPR_U32(ctx, 31, 0x1996C4u);
    ctx->pc = 0x1996C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1996BCu;
    // 0x1996c0: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x1996BCu, 0x1996C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1996C4u;
label_1996c4:
    // 0x1996c4: 0x0  nop
    ctx->pc = 0x1996c4u;
    // NOP
label_1996c8:
    // 0x1996c8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1996c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1996cc: 0x2a630005  slti        $v1, $s3, 0x5
    ctx->pc = 0x1996ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1996d0: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x1996d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x1996d4: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1996D4u;
    {
        const bool branch_taken_0x1996d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1996D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1996D4u;
        // 0x1996d8: 0x2631000e  addiu       $s1, $s1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1996d4) {
            ctx->pc = 0x199674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199674;
        }
    }
    ctx->pc = 0x1996DCu;
    // 0x1996dc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1996DCu;
    {
        const bool branch_taken_0x1996dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1996dc) {
            ctx->pc = 0x199738u;
            goto label_199738;
        }
    }
    ctx->pc = 0x1996E4u;
label_1996e4:
    // 0x1996e4: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x1996e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1996e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1996e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1996ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996f0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1996f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996f4: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1996f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1996f8: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x1996f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1996fc: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x1996FCu;
    SET_GPR_U32(ctx, 31, 0x199704u);
    ctx->pc = 0x199700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1996FCu;
    // 0x199700: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x1996FCu, 0x199704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199704u;
label_199704:
    // 0x199704: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x199704u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199708: 0x26450010  addiu       $a1, $s2, 0x10
    ctx->pc = 0x199708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x19970c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19970cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199710: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x199710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199714: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x199714u;
    SET_GPR_U32(ctx, 31, 0x19971Cu);
    ctx->pc = 0x199718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199714u;
    // 0x199718: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x199714u, 0x19971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19971Cu;
label_19971c:
    // 0x19971c: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x19971cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x199720: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x199720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x199724: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x199724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x199728: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x199728u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19972c: 0x1810  mfhi        $v1
    ctx->pc = 0x19972cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x199730: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x199730u;
    {
        const bool branch_taken_0x199730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199730u;
        // 0x199734: 0xaee30000  sw          $v1, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199730) {
            ctx->pc = 0x1996C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1996c8;
        }
    }
    ctx->pc = 0x199738u;
label_199738:
    // 0x199738: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x199738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19973c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x19973cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x199740: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x199740u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x199744: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x199744u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x199748: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x199748u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19974c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19974cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x199750: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x199750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199754: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x199754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199758: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19975c: 0x3e00008  jr          $ra
    ctx->pc = 0x19975Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19975Cu;
        // 0x199760: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19975Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199764u;
    // 0x199764: 0x0  nop
    ctx->pc = 0x199764u;
    // NOP
    // 0x199768: 0x0  nop
    ctx->pc = 0x199768u;
    // NOP
    // 0x19976c: 0x0  nop
    ctx->pc = 0x19976cu;
    // NOP
    ctx->pc = 0x199770u;
}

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

// Function: sub_0022A650
// Address: 0x22a650 - 0x22ace0
void sub_0022A650_0x22a650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A650_0x22a650");
#endif

    switch (ctx->pc) {
        case 0x22a690u: goto label_22a690;
        case 0x22a698u: goto label_22a698;
        case 0x22a6e8u: goto label_22a6e8;
        case 0x22a700u: goto label_22a700;
        case 0x22a730u: goto label_22a730;
        case 0x22a738u: goto label_22a738;
        case 0x22a744u: goto label_22a744;
        case 0x22a76cu: goto label_22a76c;
        case 0x22a774u: goto label_22a774;
        case 0x22a77cu: goto label_22a77c;
        case 0x22a790u: goto label_22a790;
        case 0x22a7b8u: goto label_22a7b8;
        case 0x22a7d4u: goto label_22a7d4;
        case 0x22a7dcu: goto label_22a7dc;
        case 0x22a7f0u: goto label_22a7f0;
        case 0x22a818u: goto label_22a818;
        case 0x22a8a0u: goto label_22a8a0;
        case 0x22a8acu: goto label_22a8ac;
        case 0x22a8b4u: goto label_22a8b4;
        case 0x22a8c0u: goto label_22a8c0;
        case 0x22a8d0u: goto label_22a8d0;
        case 0x22a8e8u: goto label_22a8e8;
        case 0x22a8f4u: goto label_22a8f4;
        case 0x22a950u: goto label_22a950;
        case 0x22a95cu: goto label_22a95c;
        case 0x22a964u: goto label_22a964;
        case 0x22a970u: goto label_22a970;
        case 0x22a980u: goto label_22a980;
        case 0x22a998u: goto label_22a998;
        case 0x22a9a0u: goto label_22a9a0;
        case 0x22a9ccu: goto label_22a9cc;
        case 0x22aa04u: goto label_22aa04;
        case 0x22aa38u: goto label_22aa38;
        case 0x22aa68u: goto label_22aa68;
        case 0x22aa78u: goto label_22aa78;
        case 0x22aa88u: goto label_22aa88;
        case 0x22aaa8u: goto label_22aaa8;
        case 0x22aac8u: goto label_22aac8;
        case 0x22aae8u: goto label_22aae8;
        case 0x22ab38u: goto label_22ab38;
        case 0x22ab44u: goto label_22ab44;
        case 0x22ab4cu: goto label_22ab4c;
        case 0x22ab58u: goto label_22ab58;
        case 0x22ab68u: goto label_22ab68;
        case 0x22ab80u: goto label_22ab80;
        case 0x22ab8cu: goto label_22ab8c;
        case 0x22ab9cu: goto label_22ab9c;
        case 0x22aba8u: goto label_22aba8;
        case 0x22abb8u: goto label_22abb8;
        case 0x22abc4u: goto label_22abc4;
        case 0x22abd4u: goto label_22abd4;
        case 0x22abe0u: goto label_22abe0;
        case 0x22abf0u: goto label_22abf0;
        case 0x22abfcu: goto label_22abfc;
        case 0x22ac0cu: goto label_22ac0c;
        case 0x22ac18u: goto label_22ac18;
        case 0x22ac28u: goto label_22ac28;
        case 0x22ac34u: goto label_22ac34;
        case 0x22ac9cu: goto label_22ac9c;
        case 0x22acb8u: goto label_22acb8;
        default: break;
    }

    ctx->pc = 0x22a650u;

    // 0x22a650: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x22a650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x22a654: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x22a654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x22a658: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x22a658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22a65c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22a65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22a660: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22a660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22a664: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22a664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22a668: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22a668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22a66c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x22a66cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a670: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22a670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22a674: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x22a674u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a678: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22a678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22a67c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22a67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22a680: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22a680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22a684: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22a684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a688: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22A688u;
    SET_GPR_U32(ctx, 31, 0x22A690u);
    ctx->pc = 0x22A68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A688u;
    // 0x22a68c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22A688u, 0x22A690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A690u;
label_22a690:
    // 0x22a690: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A690u;
    SET_GPR_U32(ctx, 31, 0x22A698u);
    ctx->pc = 0x22A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A690u;
    // 0x22a694: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A690u, 0x22A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A698u;
label_22a698:
    // 0x22a698: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a69c: 0x10430165  beq         $v0, $v1, . + 4 + (0x165 << 2)
    ctx->pc = 0x22A69Cu;
    {
        const bool branch_taken_0x22a69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a69c) {
            ctx->pc = 0x22AC34u;
            goto label_22ac34;
        }
    }
    ctx->pc = 0x22A6A4u;
    // 0x22a6a4: 0x12e00163  beqz        $s7, . + 4 + (0x163 << 2)
    ctx->pc = 0x22A6A4u;
    {
        const bool branch_taken_0x22a6a4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a6a4) {
            ctx->pc = 0x22AC34u;
            goto label_22ac34;
        }
    }
    ctx->pc = 0x22A6ACu;
    // 0x22a6ac: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x22a6acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22a6b0: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x22a6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22a6b4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x22a6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22a6b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22a6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22a6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22a6c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22a6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22a6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22a6c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22a6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6cc: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x22a6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x22a6d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x22a6d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6d4: 0x90634ab9  lbu         $v1, 0x4AB9($v1)
    ctx->pc = 0x22a6d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19129)));
    // 0x22a6d8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x22a6d8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22a6dc: 0x1012  mflo        $v0
    ctx->pc = 0x22a6dcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x22a6e0: 0xc08adb8  jal         func_22B6E0
    ctx->pc = 0x22A6E0u;
    SET_GPR_U32(ctx, 31, 0x22A6E8u);
    ctx->pc = 0x22A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A6E0u;
    // 0x22a6e4: 0x305e00ff  andi        $fp, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B6E0u, 0x22A6E0u, 0x22A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A6E8u;
label_22a6e8:
    // 0x22a6e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22a6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6ec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x22a6ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6f0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22a6f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a6f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22a6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6f8: 0xc08adb8  jal         func_22B6E0
    ctx->pc = 0x22A6F8u;
    SET_GPR_U32(ctx, 31, 0x22A700u);
    ctx->pc = 0x22A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A6F8u;
    // 0x22a6fc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B6E0u, 0x22A6F8u, 0x22A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A700u;
label_22a700:
    // 0x22a700: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x22a700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22a704: 0x28810071  slti        $at, $a0, 0x71
    ctx->pc = 0x22a704u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22a708: 0x1020014a  beqz        $at, . + 4 + (0x14A << 2)
    ctx->pc = 0x22A708u;
    {
        const bool branch_taken_0x22a708 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A708u;
        // 0x22a70c: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a708) {
            ctx->pc = 0x22AC34u;
            goto label_22ac34;
        }
    }
    ctx->pc = 0x22A710u;
    // 0x22a710: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x22a710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22a714: 0x28610071  slti        $at, $v1, 0x71
    ctx->pc = 0x22a714u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22a718: 0x10200146  beqz        $at, . + 4 + (0x146 << 2)
    ctx->pc = 0x22A718u;
    {
        const bool branch_taken_0x22a718 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a718) {
            ctx->pc = 0x22AC34u;
            goto label_22ac34;
        }
    }
    ctx->pc = 0x22A720u;
    // 0x22a720: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22A720u;
    {
        const bool branch_taken_0x22a720 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a720) {
            ctx->pc = 0x22A730u;
            goto label_22a730;
        }
    }
    ctx->pc = 0x22A728u;
    // 0x22a728: 0x10000143  b           . + 4 + (0x143 << 2)
    ctx->pc = 0x22A728u;
    {
        const bool branch_taken_0x22a728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A728u;
        // 0x22a72c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a728) {
            ctx->pc = 0x22AC38u;
            goto label_22ac38;
        }
    }
    ctx->pc = 0x22A730u;
label_22a730:
    // 0x22a730: 0xc088364  jal         func_220D90
    ctx->pc = 0x22A730u;
    SET_GPR_U32(ctx, 31, 0x22A738u);
    ctx->pc = 0x22A734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A730u;
    // 0x22a734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x22A730u, 0x22A738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A738u;
label_22a738:
    // 0x22a738: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22a738u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a73c: 0xc088364  jal         func_220D90
    ctx->pc = 0x22A73Cu;
    SET_GPR_U32(ctx, 31, 0x22A744u);
    ctx->pc = 0x22A740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A73Cu;
    // 0x22a740: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x22A73Cu, 0x22A744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A744u;
label_22a744:
    // 0x22a744: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x22a744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22a748: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x22a748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x22a74c: 0x10200139  beqz        $at, . + 4 + (0x139 << 2)
    ctx->pc = 0x22A74Cu;
    {
        const bool branch_taken_0x22a74c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A74Cu;
        // 0x22a750: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a74c) {
            ctx->pc = 0x22AC34u;
            goto label_22ac34;
        }
    }
    ctx->pc = 0x22A754u;
    // 0x22a754: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x22a754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22a758: 0x28630050  slti        $v1, $v1, 0x50
    ctx->pc = 0x22a758u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x22a75c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22A75Cu;
    {
        const bool branch_taken_0x22a75c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a75c) {
            ctx->pc = 0x22A76Cu;
            goto label_22a76c;
        }
    }
    ctx->pc = 0x22A764u;
    // 0x22a764: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x22A764u;
    {
        const bool branch_taken_0x22a764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a764) {
            ctx->pc = 0x22AC34u;
            goto label_22ac34;
        }
    }
    ctx->pc = 0x22A76Cu;
label_22a76c:
    // 0x22a76c: 0xa3a000ac  sb          $zero, 0xAC($sp)
    ctx->pc = 0x22a76cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 172), (uint8_t)GPR_U32(ctx, 0));
    // 0x22a770: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22a770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22a774:
    // 0x22a774: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A774u;
    SET_GPR_U32(ctx, 31, 0x22A77Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A774u, 0x22A77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A77Cu;
label_22a77c:
    // 0x22a77c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a780: 0x144300bd  bne         $v0, $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x22A780u;
    {
        const bool branch_taken_0x22a780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a780) {
            ctx->pc = 0x22AA78u;
            goto label_22aa78;
        }
    }
    ctx->pc = 0x22A788u;
    // 0x22a788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22a788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a78c: 0x0  nop
    ctx->pc = 0x22a78cu;
    // NOP
label_22a790:
    // 0x22a790: 0x93a300ac  lbu         $v1, 0xAC($sp)
    ctx->pc = 0x22a790u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x22a794: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x22a794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22a798: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22a798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22a79c: 0x284100fe  slti        $at, $v0, 0xFE
    ctx->pc = 0x22a79cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)254) ? 1 : 0);
    // 0x22a7a0: 0x102000c1  beqz        $at, . + 4 + (0xC1 << 2)
    ctx->pc = 0x22A7A0u;
    {
        const bool branch_taken_0x22a7a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a7a0) {
            ctx->pc = 0x22AAA8u;
            goto label_22aaa8;
        }
    }
    ctx->pc = 0x22A7A8u;
    // 0x22a7a8: 0x93a200ac  lbu         $v0, 0xAC($sp)
    ctx->pc = 0x22a7a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x22a7ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x22a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22a7b0: 0xa3a200ac  sb          $v0, 0xAC($sp)
    ctx->pc = 0x22a7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 172), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a7b4: 0x0  nop
    ctx->pc = 0x22a7b4u;
    // NOP
label_22a7b8:
    // 0x22a7b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22a7b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22a7bc: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x22a7bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22a7c0: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x22A7C0u;
    {
        const bool branch_taken_0x22a7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a7c0) {
            ctx->pc = 0x22A774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a774;
        }
    }
    ctx->pc = 0x22A7C8u;
    // 0x22a7c8: 0x27b000ad  addiu       $s0, $sp, 0xAD
    ctx->pc = 0x22a7c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x22a7cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22a7ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a7d0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x22a7d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_22a7d4:
    // 0x22a7d4: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A7D4u;
    SET_GPR_U32(ctx, 31, 0x22A7DCu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A7D4u, 0x22A7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A7DCu;
label_22a7dc:
    // 0x22a7dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a7e0: 0x144300b5  bne         $v0, $v1, . + 4 + (0xB5 << 2)
    ctx->pc = 0x22A7E0u;
    {
        const bool branch_taken_0x22a7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a7e0) {
            ctx->pc = 0x22AAB8u;
            goto label_22aab8;
        }
    }
    ctx->pc = 0x22A7E8u;
    // 0x22a7e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22a7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a7ec: 0x0  nop
    ctx->pc = 0x22a7ecu;
    // NOP
label_22a7f0:
    // 0x22a7f0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x22a7f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22a7f4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x22a7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22a7f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22a7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22a7fc: 0x284100fe  slti        $at, $v0, 0xFE
    ctx->pc = 0x22a7fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)254) ? 1 : 0);
    // 0x22a800: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x22A800u;
    {
        const bool branch_taken_0x22a800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a800) {
            ctx->pc = 0x22A818u;
            goto label_22a818;
        }
    }
    ctx->pc = 0x22A808u;
    // 0x22a808: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x22a808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22a80c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x22a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22a810: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22A810u;
    {
        const bool branch_taken_0x22a810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A810u;
        // 0x22a814: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a810) {
            ctx->pc = 0x22A820u;
            goto label_22a820;
        }
    }
    ctx->pc = 0x22A818u;
label_22a818:
    // 0x22a818: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x22a818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22a81c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x22a81cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_22a820:
    // 0x22a820: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x22a820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22a824: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x22a824u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22a828: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x22A828u;
    {
        const bool branch_taken_0x22a828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a828) {
            ctx->pc = 0x22A7D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a7d4;
        }
    }
    ctx->pc = 0x22A830u;
    // 0x22a830: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x22a830u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22a834: 0x93a200ac  lbu         $v0, 0xAC($sp)
    ctx->pc = 0x22a834u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x22a838: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x22a838u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22a83c: 0x142000aa  bnez        $at, . + 4 + (0xAA << 2)
    ctx->pc = 0x22A83Cu;
    {
        const bool branch_taken_0x22a83c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a83c) {
            ctx->pc = 0x22AAE8u;
            goto label_22aae8;
        }
    }
    ctx->pc = 0x22A844u;
    // 0x22a844: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x22a844u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22a848: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x22A848u;
    {
        const bool branch_taken_0x22a848 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a848) {
            ctx->pc = 0x22A8F4u;
            goto label_22a8f4;
        }
    }
    ctx->pc = 0x22A850u;
    // 0x22a850: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x22a850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22a854: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22a854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22a858: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x22a858u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22a85c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22a860: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x22a860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x22a864: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22a864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22a868: 0x4b080  sll         $s6, $a0, 2
    ctx->pc = 0x22a868u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22a86c: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x22a86cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22a870: 0x2d42021  addu        $a0, $s6, $s4
    ctx->pc = 0x22a870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x22a874: 0x2341821  addu        $v1, $s1, $s4
    ctx->pc = 0x22a874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x22a878: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x22a878u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x22a87c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22a87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a880: 0xa0820004  sb          $v0, 0x4($a0)
    ctx->pc = 0x22a880u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a884: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x22a884u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x22a888: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22a888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a88c: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x22a88cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a890: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x22a890u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x22a894: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x22a894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x22a898: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A898u;
    SET_GPR_U32(ctx, 31, 0x22A8A0u);
    ctx->pc = 0x22A89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A898u;
    // 0x22a89c: 0xa0820007  sb          $v0, 0x7($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A898u, 0x22A8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A8A0u;
label_22a8a0:
    // 0x22a8a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a8a4: 0x144300c7  bne         $v0, $v1, . + 4 + (0xC7 << 2)
    ctx->pc = 0x22A8A4u;
    {
        const bool branch_taken_0x22a8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a8a4) {
            ctx->pc = 0x22ABC4u;
            goto label_22abc4;
        }
    }
    ctx->pc = 0x22A8ACu;
label_22a8ac:
    // 0x22a8ac: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A8ACu;
    SET_GPR_U32(ctx, 31, 0x22A8B4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A8ACu, 0x22A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A8B4u;
label_22a8b4:
    // 0x22a8b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a8b8: 0x144300c9  bne         $v0, $v1, . + 4 + (0xC9 << 2)
    ctx->pc = 0x22A8B8u;
    {
        const bool branch_taken_0x22a8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a8b8) {
            ctx->pc = 0x22ABE0u;
            goto label_22abe0;
        }
    }
    ctx->pc = 0x22A8C0u;
label_22a8c0:
    // 0x22a8c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22a8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a8c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a8c8: 0xc08b534  jal         func_22D4D0
    ctx->pc = 0x22A8C8u;
    SET_GPR_U32(ctx, 31, 0x22A8D0u);
    ctx->pc = 0x22A8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A8C8u;
    // 0x22a8cc: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D4D0u, 0x22A8C8u, 0x22A8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A8D0u;
label_22a8d0:
    // 0x22a8d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a8d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22a8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a8d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22a8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a8dc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x22a8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a8e0: 0xc08b534  jal         func_22D4D0
    ctx->pc = 0x22A8E0u;
    SET_GPR_U32(ctx, 31, 0x22A8E8u);
    ctx->pc = 0x22A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A8E0u;
    // 0x22a8e4: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D4D0u, 0x22A8E0u, 0x22A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A8E8u;
label_22a8e8:
    // 0x22a8e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22a8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22a8ec: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x22A8ECu;
    {
        const bool branch_taken_0x22a8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A8ECu;
        // 0x22a8f0: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a8ec) {
            ctx->pc = 0x22A9A0u;
            goto label_22a9a0;
        }
    }
    ctx->pc = 0x22A8F4u;
label_22a8f4:
    // 0x22a8f4: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x22a8f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22a8f8: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x22a8f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22a8fc: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x22a8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22a900: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22a900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22a904: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x22a904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x22a908: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22a908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22a90c: 0x48880  sll         $s1, $a0, 2
    ctx->pc = 0x22a90cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22a910: 0x2b080  sll         $s6, $v0, 2
    ctx->pc = 0x22a910u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22a914: 0x2342021  addu        $a0, $s1, $s4
    ctx->pc = 0x22a914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x22a918: 0x2d41821  addu        $v1, $s6, $s4
    ctx->pc = 0x22a918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x22a91c: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x22a91cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x22a920: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22a920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a924: 0xa0820006  sb          $v0, 0x6($a0)
    ctx->pc = 0x22a924u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a928: 0x90620006  lbu         $v0, 0x6($v1)
    ctx->pc = 0x22a928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x22a92c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a930: 0xa0620006  sb          $v0, 0x6($v1)
    ctx->pc = 0x22a930u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a934: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x22a934u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x22a938: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22a938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a93c: 0xa0820007  sb          $v0, 0x7($a0)
    ctx->pc = 0x22a93cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a940: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x22a940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x22a944: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22a944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22a948: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A948u;
    SET_GPR_U32(ctx, 31, 0x22A950u);
    ctx->pc = 0x22A94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A948u;
    // 0x22a94c: 0xa0620007  sb          $v0, 0x7($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A948u, 0x22A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A950u;
label_22a950:
    // 0x22a950: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a954: 0x144300a9  bne         $v0, $v1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x22A954u;
    {
        const bool branch_taken_0x22a954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a954) {
            ctx->pc = 0x22ABFCu;
            goto label_22abfc;
        }
    }
    ctx->pc = 0x22A95Cu;
label_22a95c:
    // 0x22a95c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A95Cu;
    SET_GPR_U32(ctx, 31, 0x22A964u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A95Cu, 0x22A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A964u;
label_22a964:
    // 0x22a964: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a968: 0x144300ab  bne         $v0, $v1, . + 4 + (0xAB << 2)
    ctx->pc = 0x22A968u;
    {
        const bool branch_taken_0x22a968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a968) {
            ctx->pc = 0x22AC18u;
            goto label_22ac18;
        }
    }
    ctx->pc = 0x22A970u;
label_22a970:
    // 0x22a970: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22a970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a974: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22a974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a978: 0xc08b534  jal         func_22D4D0
    ctx->pc = 0x22A978u;
    SET_GPR_U32(ctx, 31, 0x22A980u);
    ctx->pc = 0x22A97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A978u;
    // 0x22a97c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D4D0u, 0x22A978u, 0x22A980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A980u;
label_22a980:
    // 0x22a980: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22a980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22a984: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22a984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a988: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a98c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x22a98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a990: 0xc08b534  jal         func_22D4D0
    ctx->pc = 0x22A990u;
    SET_GPR_U32(ctx, 31, 0x22A998u);
    ctx->pc = 0x22A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A990u;
    // 0x22a994: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D4D0u, 0x22A990u, 0x22A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A998u;
label_22a998:
    // 0x22a998: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22a998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22a99c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x22a99cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_22a9a0:
    // 0x22a9a0: 0x2912021  addu        $a0, $s4, $s1
    ctx->pc = 0x22a9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x22a9a4: 0x93a500ac  lbu         $a1, 0xAC($sp)
    ctx->pc = 0x22a9a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x22a9a8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x22a9a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22a9ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22a9b0: 0x286103e7  slti        $at, $v1, 0x3E7
    ctx->pc = 0x22a9b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)999) ? 1 : 0);
    // 0x22a9b4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x22A9B4u;
    {
        const bool branch_taken_0x22a9b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a9b4) {
            ctx->pc = 0x22A9CCu;
            goto label_22a9cc;
        }
    }
    ctx->pc = 0x22A9BCu;
    // 0x22a9bc: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x22a9bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22a9c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22a9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22a9c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22A9C4u;
    {
        const bool branch_taken_0x22a9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A9C4u;
        // 0x22a9c8: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a9c4) {
            ctx->pc = 0x22A9D4u;
            goto label_22a9d4;
        }
    }
    ctx->pc = 0x22A9CCu;
label_22a9cc:
    // 0x22a9cc: 0x240303e7  addiu       $v1, $zero, 0x3E7
    ctx->pc = 0x22a9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x22a9d0: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x22a9d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_22a9d4:
    // 0x22a9d4: 0x2341821  addu        $v1, $s1, $s4
    ctx->pc = 0x22a9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x22a9d8: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x22a9d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22a9dc: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x22a9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x22a9e0: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x22a9e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x22a9e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22a9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22a9e8: 0x286103e7  slti        $at, $v1, 0x3E7
    ctx->pc = 0x22a9e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)999) ? 1 : 0);
    // 0x22a9ec: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x22A9ECu;
    {
        const bool branch_taken_0x22a9ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a9ec) {
            ctx->pc = 0x22AA04u;
            goto label_22aa04;
        }
    }
    ctx->pc = 0x22A9F4u;
    // 0x22a9f4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x22a9f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22a9f8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22a9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22a9fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22A9FCu;
    {
        const bool branch_taken_0x22a9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A9FCu;
        // 0x22aa00: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a9fc) {
            ctx->pc = 0x22AA0Cu;
            goto label_22aa0c;
        }
    }
    ctx->pc = 0x22AA04u;
label_22aa04:
    // 0x22aa04: 0x240303e7  addiu       $v1, $zero, 0x3E7
    ctx->pc = 0x22aa04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x22aa08: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x22aa08u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_22aa0c:
    // 0x22aa0c: 0x2963021  addu        $a2, $s4, $s6
    ctx->pc = 0x22aa0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x22aa10: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x22aa10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22aa14: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x22aa14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22aa18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22aa18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22aa1c: 0x286103e7  slti        $at, $v1, 0x3E7
    ctx->pc = 0x22aa1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)999) ? 1 : 0);
    // 0x22aa20: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x22AA20u;
    {
        const bool branch_taken_0x22aa20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22aa20) {
            ctx->pc = 0x22AA38u;
            goto label_22aa38;
        }
    }
    ctx->pc = 0x22AA28u;
    // 0x22aa28: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x22aa28u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22aa2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22aa30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22AA30u;
    {
        const bool branch_taken_0x22aa30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA30u;
        // 0x22aa34: 0xa4c30000  sh          $v1, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aa30) {
            ctx->pc = 0x22AA40u;
            goto label_22aa40;
        }
    }
    ctx->pc = 0x22AA38u;
label_22aa38:
    // 0x22aa38: 0x240303e7  addiu       $v1, $zero, 0x3E7
    ctx->pc = 0x22aa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x22aa3c: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x22aa3cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
label_22aa40:
    // 0x22aa40: 0x93a500ac  lbu         $a1, 0xAC($sp)
    ctx->pc = 0x22aa40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x22aa44: 0x94c30002  lhu         $v1, 0x2($a2)
    ctx->pc = 0x22aa44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x22aa48: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22aa48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22aa4c: 0x286103e7  slti        $at, $v1, 0x3E7
    ctx->pc = 0x22aa4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)999) ? 1 : 0);
    // 0x22aa50: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x22AA50u;
    {
        const bool branch_taken_0x22aa50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA50u;
        // 0x22aa54: 0x24c40002  addiu       $a0, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aa50) {
            ctx->pc = 0x22AA68u;
            goto label_22aa68;
        }
    }
    ctx->pc = 0x22AA58u;
    // 0x22aa58: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x22aa58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22aa5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22aa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22aa60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22AA60u;
    {
        const bool branch_taken_0x22aa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA60u;
        // 0x22aa64: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aa60) {
            ctx->pc = 0x22AA70u;
            goto label_22aa70;
        }
    }
    ctx->pc = 0x22AA68u;
label_22aa68:
    // 0x22aa68: 0x240303e7  addiu       $v1, $zero, 0x3E7
    ctx->pc = 0x22aa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x22aa6c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x22aa6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_22aa70:
    // 0x22aa70: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x22AA70u;
    {
        const bool branch_taken_0x22aa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22aa70) {
            ctx->pc = 0x22AC34u;
            goto label_22ac34;
        }
    }
    ctx->pc = 0x22AA78u;
label_22aa78:
    // 0x22aa78: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x22aa78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22aa7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22aa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa80: 0xc08aee0  jal         func_22BB80
    ctx->pc = 0x22AA80u;
    SET_GPR_U32(ctx, 31, 0x22AA88u);
    ctx->pc = 0x22AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AA80u;
    // 0x22aa84: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BB80u, 0x22AA80u, 0x22AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AA88u;
label_22aa88:
    // 0x22aa88: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x22aa88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22aa8c: 0x28620063  slti        $v0, $v1, 0x63
    ctx->pc = 0x22aa8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x22aa90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22AA90u;
    {
        const bool branch_taken_0x22aa90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22aa90) {
            ctx->pc = 0x22AAA0u;
            goto label_22aaa0;
        }
    }
    ctx->pc = 0x22AA98u;
    // 0x22aa98: 0x64030063  daddiu      $v1, $zero, 0x63
    ctx->pc = 0x22aa98u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x22aa9c: 0x0  nop
    ctx->pc = 0x22aa9cu;
    // NOP
label_22aaa0:
    // 0x22aaa0: 0x1000ff3b  b           . + 4 + (-0xC5 << 2)
    ctx->pc = 0x22AAA0u;
    {
        const bool branch_taken_0x22aaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AAA0u;
        // 0x22aaa4: 0x306400ff  andi        $a0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aaa0) {
            ctx->pc = 0x22A790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a790;
        }
    }
    ctx->pc = 0x22AAA8u;
label_22aaa8:
    // 0x22aaa8: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x22aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22aaac: 0x1000ff42  b           . + 4 + (-0xBE << 2)
    ctx->pc = 0x22AAACu;
    {
        const bool branch_taken_0x22aaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AAACu;
        // 0x22aab0: 0xa3a200ac  sb          $v0, 0xAC($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 172), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aaac) {
            ctx->pc = 0x22A7B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a7b8;
        }
    }
    ctx->pc = 0x22AAB4u;
    // 0x22aab4: 0x0  nop
    ctx->pc = 0x22aab4u;
    // NOP
label_22aab8:
    // 0x22aab8: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x22aab8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22aabc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22aabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aac0: 0xc08aee0  jal         func_22BB80
    ctx->pc = 0x22AAC0u;
    SET_GPR_U32(ctx, 31, 0x22AAC8u);
    ctx->pc = 0x22AAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AAC0u;
    // 0x22aac4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BB80u, 0x22AAC0u, 0x22AAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AAC8u;
label_22aac8:
    // 0x22aac8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x22aac8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22aacc: 0x28620063  slti        $v0, $v1, 0x63
    ctx->pc = 0x22aaccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x22aad0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22AAD0u;
    {
        const bool branch_taken_0x22aad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22aad0) {
            ctx->pc = 0x22AAE0u;
            goto label_22aae0;
        }
    }
    ctx->pc = 0x22AAD8u;
    // 0x22aad8: 0x64030063  daddiu      $v1, $zero, 0x63
    ctx->pc = 0x22aad8u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x22aadc: 0x0  nop
    ctx->pc = 0x22aadcu;
    // NOP
label_22aae0:
    // 0x22aae0: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x22AAE0u;
    {
        const bool branch_taken_0x22aae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AAE0u;
        // 0x22aae4: 0x306400ff  andi        $a0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aae0) {
            ctx->pc = 0x22A7F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a7f0;
        }
    }
    ctx->pc = 0x22AAE8u;
label_22aae8:
    // 0x22aae8: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x22aae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22aaec: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x22aaecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22aaf0: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x22aaf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22aaf4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x22aaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22aaf8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22aaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22aafc: 0x48880  sll         $s1, $a0, 2
    ctx->pc = 0x22aafcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22ab00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22ab00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22ab04: 0x2342021  addu        $a0, $s1, $s4
    ctx->pc = 0x22ab04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x22ab08: 0x2b080  sll         $s6, $v0, 2
    ctx->pc = 0x22ab08u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22ab0c: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x22ab0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x22ab10: 0x2d41821  addu        $v1, $s6, $s4
    ctx->pc = 0x22ab10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x22ab14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22ab14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22ab18: 0xa0820004  sb          $v0, 0x4($a0)
    ctx->pc = 0x22ab18u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x22ab1c: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x22ab1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x22ab20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22ab20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22ab24: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x22ab24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x22ab28: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x22ab28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x22ab2c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x22ab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x22ab30: 0xc08a010  jal         func_228040
    ctx->pc = 0x22AB30u;
    SET_GPR_U32(ctx, 31, 0x22AB38u);
    ctx->pc = 0x22AB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB30u;
    // 0x22ab34: 0xa0820007  sb          $v0, 0x7($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22AB30u, 0x22AB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB38u;
label_22ab38:
    // 0x22ab38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ab3c: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x22AB3Cu;
    {
        const bool branch_taken_0x22ab3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22ab3c) {
            ctx->pc = 0x22AB8Cu;
            goto label_22ab8c;
        }
    }
    ctx->pc = 0x22AB44u;
label_22ab44:
    // 0x22ab44: 0xc08a010  jal         func_228040
    ctx->pc = 0x22AB44u;
    SET_GPR_U32(ctx, 31, 0x22AB4Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22AB44u, 0x22AB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB4Cu;
label_22ab4c:
    // 0x22ab4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ab50: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x22AB50u;
    {
        const bool branch_taken_0x22ab50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22ab50) {
            ctx->pc = 0x22ABA8u;
            goto label_22aba8;
        }
    }
    ctx->pc = 0x22AB58u;
label_22ab58:
    // 0x22ab58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22ab58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ab5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22ab5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ab60: 0xc08b534  jal         func_22D4D0
    ctx->pc = 0x22AB60u;
    SET_GPR_U32(ctx, 31, 0x22AB68u);
    ctx->pc = 0x22AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB60u;
    // 0x22ab64: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D4D0u, 0x22AB60u, 0x22AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB68u;
label_22ab68:
    // 0x22ab68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ab68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ab6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22ab6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ab70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22ab70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ab74: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x22ab74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ab78: 0xc08b534  jal         func_22D4D0
    ctx->pc = 0x22AB78u;
    SET_GPR_U32(ctx, 31, 0x22AB80u);
    ctx->pc = 0x22AB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB78u;
    // 0x22ab7c: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D4D0u, 0x22AB78u, 0x22AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB80u;
label_22ab80:
    // 0x22ab80: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22ab80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22ab84: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x22AB84u;
    {
        const bool branch_taken_0x22ab84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB84u;
        // 0x22ab88: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab84) {
            ctx->pc = 0x22A9A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a9a0;
        }
    }
    ctx->pc = 0x22AB8Cu;
label_22ab8c:
    // 0x22ab8c: 0x26e42974  addiu       $a0, $s7, 0x2974
    ctx->pc = 0x22ab8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 10612));
    // 0x22ab90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22ab90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ab94: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22AB94u;
    SET_GPR_U32(ctx, 31, 0x22AB9Cu);
    ctx->pc = 0x22AB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB94u;
    // 0x22ab98: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22AB94u, 0x22AB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB9Cu;
label_22ab9c:
    // 0x22ab9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ab9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22aba0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x22ABA0u;
    {
        const bool branch_taken_0x22aba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABA0u;
        // 0x22aba4: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aba0) {
            ctx->pc = 0x22AB44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ab44;
        }
    }
    ctx->pc = 0x22ABA8u;
label_22aba8:
    // 0x22aba8: 0x26e42974  addiu       $a0, $s7, 0x2974
    ctx->pc = 0x22aba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 10612));
    // 0x22abac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x22abacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22abb0: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22ABB0u;
    SET_GPR_U32(ctx, 31, 0x22ABB8u);
    ctx->pc = 0x22ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ABB0u;
    // 0x22abb4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22ABB0u, 0x22ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ABB8u;
label_22abb8:
    // 0x22abb8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22abb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22abbc: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x22ABBCu;
    {
        const bool branch_taken_0x22abbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABBCu;
        // 0x22abc0: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22abbc) {
            ctx->pc = 0x22AB58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ab58;
        }
    }
    ctx->pc = 0x22ABC4u;
label_22abc4:
    // 0x22abc4: 0x26e42974  addiu       $a0, $s7, 0x2974
    ctx->pc = 0x22abc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 10612));
    // 0x22abc8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22abc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22abcc: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22ABCCu;
    SET_GPR_U32(ctx, 31, 0x22ABD4u);
    ctx->pc = 0x22ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ABCCu;
    // 0x22abd0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22ABCCu, 0x22ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ABD4u;
label_22abd4:
    // 0x22abd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22abd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22abd8: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x22ABD8u;
    {
        const bool branch_taken_0x22abd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABD8u;
        // 0x22abdc: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22abd8) {
            ctx->pc = 0x22A8ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a8ac;
        }
    }
    ctx->pc = 0x22ABE0u;
label_22abe0:
    // 0x22abe0: 0x26e42974  addiu       $a0, $s7, 0x2974
    ctx->pc = 0x22abe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 10612));
    // 0x22abe4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x22abe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22abe8: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22ABE8u;
    SET_GPR_U32(ctx, 31, 0x22ABF0u);
    ctx->pc = 0x22ABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ABE8u;
    // 0x22abec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22ABE8u, 0x22ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ABF0u;
label_22abf0:
    // 0x22abf0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22abf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22abf4: 0x1000ff32  b           . + 4 + (-0xCE << 2)
    ctx->pc = 0x22ABF4u;
    {
        const bool branch_taken_0x22abf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABF4u;
        // 0x22abf8: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22abf4) {
            ctx->pc = 0x22A8C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a8c0;
        }
    }
    ctx->pc = 0x22ABFCu;
label_22abfc:
    // 0x22abfc: 0x26e42974  addiu       $a0, $s7, 0x2974
    ctx->pc = 0x22abfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 10612));
    // 0x22ac00: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22ac00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac04: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22AC04u;
    SET_GPR_U32(ctx, 31, 0x22AC0Cu);
    ctx->pc = 0x22AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AC04u;
    // 0x22ac08: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22AC04u, 0x22AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AC0Cu;
label_22ac0c:
    // 0x22ac0c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22ac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22ac10: 0x1000ff52  b           . + 4 + (-0xAE << 2)
    ctx->pc = 0x22AC10u;
    {
        const bool branch_taken_0x22ac10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC10u;
        // 0x22ac14: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac10) {
            ctx->pc = 0x22A95Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a95c;
        }
    }
    ctx->pc = 0x22AC18u;
label_22ac18:
    // 0x22ac18: 0x26e42974  addiu       $a0, $s7, 0x2974
    ctx->pc = 0x22ac18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 10612));
    // 0x22ac1c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x22ac1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac20: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22AC20u;
    SET_GPR_U32(ctx, 31, 0x22AC28u);
    ctx->pc = 0x22AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AC20u;
    // 0x22ac24: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22AC20u, 0x22AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AC28u;
label_22ac28:
    // 0x22ac28: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22ac28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22ac2c: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    ctx->pc = 0x22AC2Cu;
    {
        const bool branch_taken_0x22ac2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC2Cu;
        // 0x22ac30: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac2c) {
            ctx->pc = 0x22A970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a970;
        }
    }
    ctx->pc = 0x22AC34u;
label_22ac34:
    // 0x22ac34: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x22ac34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_22ac38:
    // 0x22ac38: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x22ac38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22ac3c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x22ac3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22ac40: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22ac40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22ac44: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22ac44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22ac48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22ac48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22ac4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22ac4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22ac50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22ac50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22ac54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22ac54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ac58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22ac58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ac5c: 0x3e00008  jr          $ra
    ctx->pc = 0x22AC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC5Cu;
        // 0x22ac60: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AC64u;
    // 0x22ac64: 0x0  nop
    ctx->pc = 0x22ac64u;
    // NOP
    // 0x22ac68: 0x0  nop
    ctx->pc = 0x22ac68u;
    // NOP
    // 0x22ac6c: 0x0  nop
    ctx->pc = 0x22ac6cu;
    // NOP
    // 0x22ac70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22ac70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22ac74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x22ac74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22ac78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22ac78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22ac7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22ac7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22ac80: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22ac80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22ac84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22ac88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22ac88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22ac8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22ac90: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x22ac90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac94: 0xc08a010  jal         func_228040
    ctx->pc = 0x22AC94u;
    SET_GPR_U32(ctx, 31, 0x22AC9Cu);
    ctx->pc = 0x22AC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AC94u;
    // 0x22ac98: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22AC94u, 0x22AC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AC9Cu;
label_22ac9c:
    // 0x22ac9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ac9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22aca0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22ACA0u;
    {
        const bool branch_taken_0x22aca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22aca0) {
            ctx->pc = 0x22ACBCu;
            goto label_22acbc;
        }
    }
    ctx->pc = 0x22ACA8u;
    // 0x22aca8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22aca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22acac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22acacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22acb0: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22ACB0u;
    SET_GPR_U32(ctx, 31, 0x22ACB8u);
    ctx->pc = 0x22ACB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ACB0u;
    // 0x22acb4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22ACB0u, 0x22ACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ACB8u;
label_22acb8:
    // 0x22acb8: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x22acb8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_22acbc:
    // 0x22acbc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22acbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22acc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22acc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22acc4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22acc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22acc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22acc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22accc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22acccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22acd0: 0x3e00008  jr          $ra
    ctx->pc = 0x22ACD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ACD0u;
        // 0x22acd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ACD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22ACD8u;
    // 0x22acd8: 0x0  nop
    ctx->pc = 0x22acd8u;
    // NOP
    // 0x22acdc: 0x0  nop
    ctx->pc = 0x22acdcu;
    // NOP
    ctx->pc = 0x22ace0u;
}

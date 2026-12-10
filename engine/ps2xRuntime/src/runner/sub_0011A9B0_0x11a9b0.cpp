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

// Function: sub_0011A9B0
// Address: 0x11a9b0 - 0x11b500
void sub_0011A9B0_0x11a9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A9B0_0x11a9b0");
#endif

    switch (ctx->pc) {
        case 0x11aa70u: goto label_11aa70;
        case 0x11aa80u: goto label_11aa80;
        case 0x11aac0u: goto label_11aac0;
        case 0x11aae8u: goto label_11aae8;
        case 0x11ab00u: goto label_11ab00;
        case 0x11ab10u: goto label_11ab10;
        case 0x11ab38u: goto label_11ab38;
        case 0x11ab58u: goto label_11ab58;
        case 0x11ab6cu: goto label_11ab6c;
        case 0x11ab78u: goto label_11ab78;
        case 0x11ab80u: goto label_11ab80;
        case 0x11ab98u: goto label_11ab98;
        case 0x11aba8u: goto label_11aba8;
        case 0x11abb4u: goto label_11abb4;
        case 0x11abccu: goto label_11abcc;
        case 0x11abe4u: goto label_11abe4;
        case 0x11abfcu: goto label_11abfc;
        case 0x11ac08u: goto label_11ac08;
        case 0x11ac1cu: goto label_11ac1c;
        case 0x11ac2cu: goto label_11ac2c;
        case 0x11ac3cu: goto label_11ac3c;
        case 0x11ac48u: goto label_11ac48;
        case 0x11ac58u: goto label_11ac58;
        case 0x11acc8u: goto label_11acc8;
        case 0x11acdcu: goto label_11acdc;
        case 0x11ad10u: goto label_11ad10;
        case 0x11ad28u: goto label_11ad28;
        case 0x11adc0u: goto label_11adc0;
        case 0x11add8u: goto label_11add8;
        case 0x11ade8u: goto label_11ade8;
        case 0x11adfcu: goto label_11adfc;
        case 0x11ae20u: goto label_11ae20;
        case 0x11ae68u: goto label_11ae68;
        case 0x11aed0u: goto label_11aed0;
        case 0x11aee4u: goto label_11aee4;
        case 0x11af08u: goto label_11af08;
        case 0x11af20u: goto label_11af20;
        case 0x11af30u: goto label_11af30;
        case 0x11af60u: goto label_11af60;
        case 0x11af70u: goto label_11af70;
        case 0x11afa0u: goto label_11afa0;
        case 0x11afdcu: goto label_11afdc;
        case 0x11aff0u: goto label_11aff0;
        case 0x11b010u: goto label_11b010;
        case 0x11b01cu: goto label_11b01c;
        case 0x11b024u: goto label_11b024;
        case 0x11b03cu: goto label_11b03c;
        case 0x11b04cu: goto label_11b04c;
        case 0x11b058u: goto label_11b058;
        case 0x11b084u: goto label_11b084;
        case 0x11b09cu: goto label_11b09c;
        case 0x11b0c0u: goto label_11b0c0;
        case 0x11b0ccu: goto label_11b0cc;
        case 0x11b0dcu: goto label_11b0dc;
        case 0x11b0f4u: goto label_11b0f4;
        case 0x11b118u: goto label_11b118;
        case 0x11b148u: goto label_11b148;
        case 0x11b164u: goto label_11b164;
        case 0x11b174u: goto label_11b174;
        case 0x11b218u: goto label_11b218;
        case 0x11b22cu: goto label_11b22c;
        case 0x11b258u: goto label_11b258;
        case 0x11b268u: goto label_11b268;
        case 0x11b280u: goto label_11b280;
        case 0x11b294u: goto label_11b294;
        case 0x11b2c0u: goto label_11b2c0;
        case 0x11b2d8u: goto label_11b2d8;
        case 0x11b2f0u: goto label_11b2f0;
        case 0x11b304u: goto label_11b304;
        case 0x11b32cu: goto label_11b32c;
        case 0x11b358u: goto label_11b358;
        case 0x11b370u: goto label_11b370;
        case 0x11b384u: goto label_11b384;
        case 0x11b394u: goto label_11b394;
        case 0x11b3c0u: goto label_11b3c0;
        case 0x11b3d8u: goto label_11b3d8;
        case 0x11b3ecu: goto label_11b3ec;
        case 0x11b3fcu: goto label_11b3fc;
        case 0x11b430u: goto label_11b430;
        case 0x11b444u: goto label_11b444;
        case 0x11b478u: goto label_11b478;
        case 0x11b48cu: goto label_11b48c;
        case 0x11b4a4u: goto label_11b4a4;
        case 0x11b4bcu: goto label_11b4bc;
        default: break;
    }

    ctx->pc = 0x11a9b0u;

    // 0x11a9b0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11a9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11a9b4: 0x24cafffd  addiu       $t2, $a2, -0x3
    ctx->pc = 0x11a9b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
    // 0x11a9b8: 0x143001a  div         $zero, $t2, $v1
    ctx->pc = 0x11a9b8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x11a9bc: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x11a9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x11a9c0: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11a9c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11a9c4: 0x220821  addu        $at, $at, $v0
    ctx->pc = 0x11a9c4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
    // 0x11a9c8: 0x8c227c80  lw          $v0, 0x7C80($at)
    ctx->pc = 0x11a9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 31872)));
    // 0x11a9cc: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x11a9ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x11a9d0: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11a9d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11a9d4: 0xffb00270  sd          $s0, 0x270($sp)
    ctx->pc = 0x11a9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 16));
    // 0x11a9d8: 0xafa20248  sw          $v0, 0x248($sp)
    ctx->pc = 0x11a9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 2));
    // 0x11a9dc: 0xffb10278  sd          $s1, 0x278($sp)
    ctx->pc = 0x11a9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 17));
    // 0x11a9e0: 0xffb20280  sd          $s2, 0x280($sp)
    ctx->pc = 0x11a9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 18));
    // 0x11a9e4: 0xffb30288  sd          $s3, 0x288($sp)
    ctx->pc = 0x11a9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 648), GPR_U64(ctx, 19));
    // 0x11a9e8: 0xffb40290  sd          $s4, 0x290($sp)
    ctx->pc = 0x11a9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 656), GPR_U64(ctx, 20));
    // 0x11a9ec: 0xffb50298  sd          $s5, 0x298($sp)
    ctx->pc = 0x11a9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 664), GPR_U64(ctx, 21));
    // 0x11a9f0: 0xffb602a0  sd          $s6, 0x2A0($sp)
    ctx->pc = 0x11a9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 672), GPR_U64(ctx, 22));
    // 0x11a9f4: 0xffb702a8  sd          $s7, 0x2A8($sp)
    ctx->pc = 0x11a9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 680), GPR_U64(ctx, 23));
    // 0x11a9f8: 0xffbe02b0  sd          $fp, 0x2B0($sp)
    ctx->pc = 0x11a9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 688), GPR_U64(ctx, 30));
    // 0x11a9fc: 0xffbf02b8  sd          $ra, 0x2B8($sp)
    ctx->pc = 0x11a9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 696), GPR_U64(ctx, 31));
    // 0x11aa00: 0xafa80238  sw          $t0, 0x238($sp)
    ctx->pc = 0x11aa00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 8));
    // 0x11aa04: 0xafa70240  sw          $a3, 0x240($sp)
    ctx->pc = 0x11aa04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 7));
    // 0x11aa08: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11AA08u;
    {
        const bool branch_taken_0x11aa08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11aa08) {
            ctx->pc = 0x11AA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AA08u;
            // 0x11aa0c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AA10u;
            goto label_11aa10;
        }
    }
    ctx->pc = 0x11AA10u;
label_11aa10:
    // 0x11aa10: 0xafa40230  sw          $a0, 0x230($sp)
    ctx->pc = 0x11aa10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 4));
    // 0x11aa14: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x11aa14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x11aa18: 0xafa50234  sw          $a1, 0x234($sp)
    ctx->pc = 0x11aa18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 5));
    // 0x11aa1c: 0xafa9023c  sw          $t1, 0x23C($sp)
    ctx->pc = 0x11aa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 9));
    // 0x11aa20: 0x5012  mflo        $t2
    ctx->pc = 0x11aa20u;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x11aa24: 0x29430000  slti        $v1, $t2, 0x0
    ctx->pc = 0x11aa24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11aa28: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x11aa28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aa2c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x11aa2cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x11aa30: 0xafaa0244  sw          $t2, 0x244($sp)
    ctx->pc = 0x11aa30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 10));
    // 0x11aa34: 0xafa20244  sw          $v0, 0x244($sp)
    ctx->pc = 0x11aa34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 2));
    // 0x11aa38: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x11aa3c: 0x8fa30244  lw          $v1, 0x244($sp)
    ctx->pc = 0x11aa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x11aa40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11aa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11aa44: 0x678023  subu        $s0, $v1, $a3
    ctx->pc = 0x11aa44u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11aa48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11aa48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11aa4c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x11aa4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x11aa50: 0x24c6ffe8  addiu       $a2, $a2, -0x18
    ctx->pc = 0x11aa50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967272));
    // 0x11aa54: 0x4800014  bltz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11AA54u;
    {
        const bool branch_taken_0x11aa54 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x11AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA54u;
        // 0x11aa58: 0xafa60250  sw          $a2, 0x250($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa54) {
            ctx->pc = 0x11AAA8u;
            goto label_11aaa8;
        }
    }
    ctx->pc = 0x11AA5Cu;
    // 0x11aa5c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x11aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x11aa60: 0x24920001  addiu       $s2, $a0, 0x1
    ctx->pc = 0x11aa60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11aa64: 0x499821  addu        $s3, $v0, $t1
    ctx->pc = 0x11aa64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x11aa68: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x11aa68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x11aa6c: 0x0  nop
    ctx->pc = 0x11aa6cu;
    // NOP
label_11aa70:
    // 0x11aa70: 0x6020007  bltzl       $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11AA70u;
    {
        const bool branch_taken_0x11aa70 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x11aa70) {
            ctx->pc = 0x11AA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AA70u;
            // 0x11aa74: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AA90u;
            goto label_11aa90;
        }
    }
    ctx->pc = 0x11AA78u;
    // 0x11aa78: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11AA78u;
    SET_GPR_U32(ctx, 31, 0x11AA80u);
    ctx->pc = 0x11AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AA78u;
    // 0x11aa7c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11AA78u, 0x11AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AA80u;
label_11aa80:
    // 0x11aa80: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x11aa80u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x11aa84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11AA84u;
    {
        const bool branch_taken_0x11aa84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA84u;
        // 0x11aa88: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa84) {
            ctx->pc = 0x11AA98u;
            goto label_11aa98;
        }
    }
    ctx->pc = 0x11AA8Cu;
    // 0x11aa8c: 0x0  nop
    ctx->pc = 0x11aa8cu;
    // NOP
label_11aa90:
    // 0x11aa90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11aa90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aa94: 0xfe240000  sd          $a0, 0x0($s1)
    ctx->pc = 0x11aa94u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 4));
label_11aa98:
    // 0x11aa98: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x11aa98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11aa9c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x11aa9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x11aaa0: 0x1640fff3  bnez        $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x11AAA0u;
    {
        const bool branch_taken_0x11aaa0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AAA0u;
        // 0x11aaa4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aaa0) {
            ctx->pc = 0x11AA70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11aa70;
        }
    }
    ctx->pc = 0x11AAA8u;
label_11aaa8:
    // 0x11aaa8: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x11aaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x11aaac: 0x4a00021  bltz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x11AAACu;
    {
        const bool branch_taken_0x11aaac = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x11AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AAACu;
        // 0x11aab0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aaac) {
            ctx->pc = 0x11AB34u;
            goto label_11ab34;
        }
    }
    ctx->pc = 0x11AAB4u;
    // 0x11aab4: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x11aab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x11aab8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x11aab8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aabc: 0x0  nop
    ctx->pc = 0x11aabcu;
    // NOP
label_11aac0:
    // 0x11aac0: 0x8fa80240  lw          $t0, 0x240($sp)
    ctx->pc = 0x11aac0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x11aac4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11aac4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aac8: 0x5000014  bltz        $t0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11AAC8u;
    {
        const bool branch_taken_0x11aac8 = (GPR_S64(ctx, 8) < 0);
        ctx->pc = 0x11AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AAC8u;
        // 0x11aacc: 0x1121021  addu        $v0, $t0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aac8) {
            ctx->pc = 0x11AB1Cu;
            goto label_11ab1c;
        }
    }
    ctx->pc = 0x11AAD0u;
    // 0x11aad0: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x11aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x11aad4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11aad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11aad8: 0x8fb30230  lw          $s3, 0x230($sp)
    ctx->pc = 0x11aad8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x11aadc: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x11aadcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11aae0: 0x25100001  addiu       $s0, $t0, 0x1
    ctx->pc = 0x11aae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x11aae4: 0x0  nop
    ctx->pc = 0x11aae4u;
    // NOP
label_11aae8:
    // 0x11aae8: 0xde640000  ld          $a0, 0x0($s3)
    ctx->pc = 0x11aae8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x11aaec: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x11aaecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x11aaf0: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x11aaf0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11aaf4: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x11aaf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x11aaf8: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11AAF8u;
    SET_GPR_U32(ctx, 31, 0x11AB00u);
    ctx->pc = 0x11AAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AAF8u;
    // 0x11aafc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11AAF8u, 0x11AB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB00u;
label_11ab00:
    // 0x11ab00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11ab00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ab04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ab04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ab08: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11AB08u;
    SET_GPR_U32(ctx, 31, 0x11AB10u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11AB08u, 0x11AB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB10u;
label_11ab10:
    // 0x11ab10: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11ab10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ab14: 0x1600fff4  bnez        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x11AB14u;
    {
        const bool branch_taken_0x11ab14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ab14) {
            ctx->pc = 0x11AAE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11aae8;
        }
    }
    ctx->pc = 0x11AB1Cu;
label_11ab1c:
    // 0x11ab1c: 0xfeb40000  sd          $s4, 0x0($s5)
    ctx->pc = 0x11ab1cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 20));
    // 0x11ab20: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x11ab20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11ab24: 0x8fa40248  lw          $a0, 0x248($sp)
    ctx->pc = 0x11ab24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x11ab28: 0x92102a  slt         $v0, $a0, $s2
    ctx->pc = 0x11ab28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x11ab2c: 0x1040ffe4  beqz        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x11AB2Cu;
    {
        const bool branch_taken_0x11ab2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB2Cu;
        // 0x11ab30: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab2c) {
            ctx->pc = 0x11AAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11aac0;
        }
    }
    ctx->pc = 0x11AB34u;
label_11ab34:
    // 0x11ab34: 0x8fb60248  lw          $s6, 0x248($sp)
    ctx->pc = 0x11ab34u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
label_11ab38:
    // 0x11ab38: 0x1610c0  sll         $v0, $s6, 3
    ctx->pc = 0x11ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x11ab3c: 0x27a50190  addiu       $a1, $sp, 0x190
    ctx->pc = 0x11ab3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x11ab40: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x11ab40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11ab44: 0xdc930000  ld          $s3, 0x0($a0)
    ctx->pc = 0x11ab44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11ab48: 0x1ac00023  blez        $s6, . + 4 + (0x23 << 2)
    ctx->pc = 0x11AB48u;
    {
        const bool branch_taken_0x11ab48 = (GPR_S64(ctx, 22) <= 0);
        ctx->pc = 0x11AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB48u;
        // 0x11ab4c: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab48) {
            ctx->pc = 0x11ABD8u;
            goto label_11abd8;
        }
    }
    ctx->pc = 0x11AB50u;
    // 0x11ab50: 0x2491fff8  addiu       $s1, $a0, -0x8
    ctx->pc = 0x11ab50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x11ab54: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x11ab54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11ab58:
    // 0x11ab58: 0x3405f9c0  ori         $a1, $zero, 0xF9C0
    ctx->pc = 0x11ab58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63936);
    // 0x11ab5c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11ab5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11ab60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11ab60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ab64: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11AB64u;
    SET_GPR_U32(ctx, 31, 0x11AB6Cu);
    ctx->pc = 0x11AB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB64u;
    // 0x11ab68: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11AB64u, 0x11AB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB6Cu;
label_11ab6c:
    // 0x11ab6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ab6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ab70: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x11AB70u;
    SET_GPR_U32(ctx, 31, 0x11AB78u);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x11AB70u, 0x11AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB78u;
label_11ab78:
    // 0x11ab78: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11AB78u;
    SET_GPR_U32(ctx, 31, 0x11AB80u);
    ctx->pc = 0x11AB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB78u;
    // 0x11ab7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11AB78u, 0x11AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB80u;
label_11ab80:
    // 0x11ab80: 0x340582e0  ori         $a1, $zero, 0x82E0
    ctx->pc = 0x11ab80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33504);
    // 0x11ab84: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11ab84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x11ab88: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11ab88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ab8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11ab8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ab90: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11AB90u;
    SET_GPR_U32(ctx, 31, 0x11AB98u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11AB90u, 0x11AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB98u;
label_11ab98:
    // 0x11ab98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11ab98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ab9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ab9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aba0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11ABA0u;
    SET_GPR_U32(ctx, 31, 0x11ABA8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11ABA0u, 0x11ABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABA8u;
label_11aba8:
    // 0x11aba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11aba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abac: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x11ABACu;
    SET_GPR_U32(ctx, 31, 0x11ABB4u);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x11ABACu, 0x11ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABB4u;
label_11abb4:
    // 0x11abb4: 0xde240000  ld          $a0, 0x0($s1)
    ctx->pc = 0x11abb4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11abb8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x11abb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x11abbc: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x11abbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x11abc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11abc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abc4: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11ABC4u;
    SET_GPR_U32(ctx, 31, 0x11ABCCu);
    ctx->pc = 0x11ABC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ABC4u;
    // 0x11abc8: 0x2631fff8  addiu       $s1, $s1, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11ABC4u, 0x11ABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABCCu;
label_11abcc:
    // 0x11abcc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11abccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abd0: 0x1e00ffe1  bgtz        $s0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x11ABD0u;
    {
        const bool branch_taken_0x11abd0 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x11abd0) {
            ctx->pc = 0x11AB58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ab58;
        }
    }
    ctx->pc = 0x11ABD8u;
label_11abd8:
    // 0x11abd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11abd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abdc: 0xc0471e8  jal         func_11C7A0
    ctx->pc = 0x11ABDCu;
    SET_GPR_U32(ctx, 31, 0x11ABE4u);
    ctx->pc = 0x11ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ABDCu;
    // 0x11abe0: 0x8fa50250  lw          $a1, 0x250($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C7A0u, 0x11ABDCu, 0x11ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABE4u;
label_11abe4:
    // 0x11abe4: 0x3405ff00  ori         $a1, $zero, 0xFF00
    ctx->pc = 0x11abe4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x11abe8: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11abe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11abec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11abecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11abf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abf4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11ABF4u;
    SET_GPR_U32(ctx, 31, 0x11ABFCu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11ABF4u, 0x11ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABFCu;
label_11abfc:
    // 0x11abfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11abfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac00: 0xc047140  jal         func_11C500
    ctx->pc = 0x11AC00u;
    SET_GPR_U32(ctx, 31, 0x11AC08u);
    ctx->pc = 0x11C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C500u, 0x11AC00u, 0x11AC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AC08u;
label_11ac08:
    // 0x11ac08: 0x34058040  ori         $a1, $zero, 0x8040
    ctx->pc = 0x11ac08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32832);
    // 0x11ac0c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11ac0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x11ac10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ac10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac14: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11AC14u;
    SET_GPR_U32(ctx, 31, 0x11AC1Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11AC14u, 0x11AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AC1Cu;
label_11ac1c:
    // 0x11ac1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11ac1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ac20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac24: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11AC24u;
    SET_GPR_U32(ctx, 31, 0x11AC2Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11AC24u, 0x11AC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AC2Cu;
label_11ac2c:
    // 0x11ac2c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11ac2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11ac30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac34: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x11AC34u;
    SET_GPR_U32(ctx, 31, 0x11AC3Cu);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x11AC34u, 0x11AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AC3Cu;
label_11ac3c:
    // 0x11ac3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ac3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac40: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11AC40u;
    SET_GPR_U32(ctx, 31, 0x11AC48u);
    ctx->pc = 0x11AC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AC40u;
    // 0x11ac44: 0xafa2024c  sw          $v0, 0x24C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11AC40u, 0x11AC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AC48u;
label_11ac48:
    // 0x11ac48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11ac48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ac4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac50: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11AC50u;
    SET_GPR_U32(ctx, 31, 0x11AC58u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11AC50u, 0x11AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AC58u;
label_11ac58:
    // 0x11ac58: 0x8fa60250  lw          $a2, 0x250($sp)
    ctx->pc = 0x11ac58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x11ac5c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11ac5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac60: 0x18c00013  blez        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x11AC60u;
    {
        const bool branch_taken_0x11ac60 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x11AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AC60u;
        // 0x11ac64: 0x8fa20250  lw          $v0, 0x250($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ac60) {
            ctx->pc = 0x11ACB0u;
            goto label_11acb0;
        }
    }
    ctx->pc = 0x11AC68u;
    // 0x11ac68: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x11ac68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x11ac6c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11ac6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11ac70: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x11ac70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x11ac74: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11ac74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11ac78: 0x3a22821  addu        $a1, $sp, $v0
    ctx->pc = 0x11ac78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11ac7c: 0x8fa8024c  lw          $t0, 0x24C($sp)
    ctx->pc = 0x11ac7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x11ac80: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x11ac80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11ac84: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x11ac84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x11ac88: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x11ac88u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x11ac8c: 0x629007  srav        $s2, $v0, $v1
    ctx->pc = 0x11ac8cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x11ac90: 0x721804  sllv        $v1, $s2, $v1
    ctx->pc = 0x11ac90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 3) & 0x1F));
    // 0x11ac94: 0x1124021  addu        $t0, $t0, $s2
    ctx->pc = 0x11ac94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x11ac98: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11ac98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11ac9c: 0xafa8024c  sw          $t0, 0x24C($sp)
    ctx->pc = 0x11ac9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 8));
    // 0x11aca0: 0x82f007  srav        $fp, $v0, $a0
    ctx->pc = 0x11aca0u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x11aca4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x11ACA4u;
    {
        const bool branch_taken_0x11aca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ACA4u;
        // 0x11aca8: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aca4) {
            ctx->pc = 0x11ACE4u;
            goto label_11ace4;
        }
    }
    ctx->pc = 0x11ACACu;
    // 0x11acac: 0x0  nop
    ctx->pc = 0x11acacu;
    // NOP
label_11acb0:
    // 0x11acb0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11ACB0u;
    {
        const bool branch_taken_0x11acb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ACB0u;
        // 0x11acb4: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11acb0) {
            ctx->pc = 0x11ACC8u;
            goto label_11acc8;
        }
    }
    ctx->pc = 0x11ACB8u;
    // 0x11acb8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x11acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x11acbc: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x11acbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x11acc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11ACC0u;
    {
        const bool branch_taken_0x11acc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ACC0u;
        // 0x11acc4: 0x3f5c3  sra         $fp, $v1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 3), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11acc0) {
            ctx->pc = 0x11ACE4u;
            goto label_11ace4;
        }
    }
    ctx->pc = 0x11ACC8u;
label_11acc8:
    // 0x11acc8: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x11acc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x11accc: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11acccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11acd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11acd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11acd4: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x11ACD4u;
    SET_GPR_U32(ctx, 31, 0x11ACDCu);
    ctx->pc = 0x11ACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ACD4u;
    // 0x11acd8: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x11ACD4u, 0x11ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ACDCu;
label_11acdc:
    // 0x11acdc: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x11acdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11ace0: 0x2f00b  movn        $fp, $zero, $v0
    ctx->pc = 0x11ace0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
label_11ace4:
    // 0x11ace4: 0x1bc00041  blez        $fp, . + 4 + (0x41 << 2)
    ctx->pc = 0x11ACE4u;
    {
        const bool branch_taken_0x11ace4 = (GPR_S64(ctx, 30) <= 0);
        ctx->pc = 0x11ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ACE4u;
        // 0x11ace8: 0x8fa3024c  lw          $v1, 0x24C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ace4) {
            ctx->pc = 0x11ADECu;
            goto label_11adec;
        }
    }
    ctx->pc = 0x11ACECu;
    // 0x11acec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11acecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11acf0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11acf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11acf4: 0x1ac00013  blez        $s6, . + 4 + (0x13 << 2)
    ctx->pc = 0x11ACF4u;
    {
        const bool branch_taken_0x11acf4 = (GPR_S64(ctx, 22) <= 0);
        ctx->pc = 0x11ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ACF4u;
        // 0x11acf8: 0xafa3024c  sw          $v1, 0x24C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11acf4) {
            ctx->pc = 0x11AD44u;
            goto label_11ad44;
        }
    }
    ctx->pc = 0x11ACFCu;
    // 0x11acfc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x11acfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x11ad00: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x11ad00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x11ad04: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x11ad04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x11ad08: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x11ad08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ad0c: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x11ad0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_11ad10:
    // 0x11ad10: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AD10u;
    {
        const bool branch_taken_0x11ad10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD10u;
        // 0x11ad14: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad10) {
            ctx->pc = 0x11AD28u;
            goto label_11ad28;
        }
    }
    ctx->pc = 0x11AD18u;
    // 0x11ad18: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AD18u;
    {
        const bool branch_taken_0x11ad18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD18u;
        // 0x11ad1c: 0xb01023  subu        $v0, $a1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad18) {
            ctx->pc = 0x11AD30u;
            goto label_11ad30;
        }
    }
    ctx->pc = 0x11AD20u;
    // 0x11ad20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11AD20u;
    {
        const bool branch_taken_0x11ad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD20u;
        // 0x11ad24: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad20) {
            ctx->pc = 0x11AD2Cu;
            goto label_11ad2c;
        }
    }
    ctx->pc = 0x11AD28u;
label_11ad28:
    // 0x11ad28: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x11ad28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_11ad2c:
    // 0x11ad2c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x11ad2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_11ad30:
    // 0x11ad30: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x11ad30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x11ad34: 0x0  nop
    ctx->pc = 0x11ad34u;
    // NOP
    // 0x11ad38: 0x0  nop
    ctx->pc = 0x11ad38u;
    // NOP
    // 0x11ad3c: 0x1640fff4  bnez        $s2, . + 4 + (-0xC << 2)
    ctx->pc = 0x11AD3Cu;
    {
        const bool branch_taken_0x11ad3c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD3Cu;
        // 0x11ad40: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad3c) {
            ctx->pc = 0x11AD10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ad10;
        }
    }
    ctx->pc = 0x11AD44u;
label_11ad44:
    // 0x11ad44: 0x8fa40250  lw          $a0, 0x250($sp)
    ctx->pc = 0x11ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x11ad48: 0x18800015  blez        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x11AD48u;
    {
        const bool branch_taken_0x11ad48 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x11AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD48u;
        // 0x11ad4c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad48) {
            ctx->pc = 0x11ADA0u;
            goto label_11ada0;
        }
    }
    ctx->pc = 0x11AD50u;
    // 0x11ad50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11ad50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ad54: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11AD54u;
    {
        const bool branch_taken_0x11ad54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x11AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD54u;
        // 0x11ad58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad54) {
            ctx->pc = 0x11AD70u;
            goto label_11ad70;
        }
    }
    ctx->pc = 0x11AD5Cu;
    // 0x11ad5c: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11AD5Cu;
    {
        const bool branch_taken_0x11ad5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x11AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD5Cu;
        // 0x11ad60: 0x161880  sll         $v1, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad5c) {
            ctx->pc = 0x11AD80u;
            goto label_11ad80;
        }
    }
    ctx->pc = 0x11AD64u;
    // 0x11ad64: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x11AD64u;
    {
        const bool branch_taken_0x11ad64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ad64) {
            ctx->pc = 0x11ADA0u;
            goto label_11ada0;
        }
    }
    ctx->pc = 0x11AD6Cu;
    // 0x11ad6c: 0x0  nop
    ctx->pc = 0x11ad6cu;
    // NOP
label_11ad70:
    // 0x11ad70: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x11ad70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x11ad74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11AD74u;
    {
        const bool branch_taken_0x11ad74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD74u;
        // 0x11ad78: 0x3c04007f  lui         $a0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad74) {
            ctx->pc = 0x11AD84u;
            goto label_11ad84;
        }
    }
    ctx->pc = 0x11AD7Cu;
    // 0x11ad7c: 0x0  nop
    ctx->pc = 0x11ad7cu;
    // NOP
label_11ad80:
    // 0x11ad80: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x11ad80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
label_11ad84:
    // 0x11ad84: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x11ad84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x11ad88: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x11ad88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x11ad8c: 0x3a32821  addu        $a1, $sp, $v1
    ctx->pc = 0x11ad8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x11ad90: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x11ad90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11ad94: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x11ad94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x11ad98: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x11ad98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x11ad9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11ad9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11ada0:
    // 0x11ada0: 0x17c20012  bne         $fp, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x11ADA0u;
    {
        const bool branch_taken_0x11ada0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x11ada0) {
            ctx->pc = 0x11ADECu;
            goto label_11adec;
        }
    }
    ctx->pc = 0x11ADA8u;
    // 0x11ada8: 0x3410ffc0  ori         $s0, $zero, 0xFFC0
    ctx->pc = 0x11ada8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x11adac: 0x1083bc  dsll32      $s0, $s0, 14
    ctx->pc = 0x11adacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 14));
    // 0x11adb0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11adb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11adb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11adb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11adb8: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11ADB8u;
    SET_GPR_U32(ctx, 31, 0x11ADC0u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11ADB8u, 0x11ADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ADC0u;
label_11adc0:
    // 0x11adc0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11adc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11adc4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x11ADC4u;
    {
        const bool branch_taken_0x11adc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x11adc4) {
            ctx->pc = 0x11ADECu;
            goto label_11adec;
        }
    }
    ctx->pc = 0x11ADCCu;
    // 0x11adcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11adccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11add0: 0xc0471e8  jal         func_11C7A0
    ctx->pc = 0x11ADD0u;
    SET_GPR_U32(ctx, 31, 0x11ADD8u);
    ctx->pc = 0x11ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ADD0u;
    // 0x11add4: 0x8fa50250  lw          $a1, 0x250($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C7A0u, 0x11ADD0u, 0x11ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ADD8u;
label_11add8:
    // 0x11add8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11add8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11addc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11addcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ade0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11ADE0u;
    SET_GPR_U32(ctx, 31, 0x11ADE8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11ADE0u, 0x11ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ADE8u;
label_11ade8:
    // 0x11ade8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11ade8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11adec:
    // 0x11adec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11adecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11adf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11adf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11adf4: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x11ADF4u;
    SET_GPR_U32(ctx, 31, 0x11ADFCu);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x11ADF4u, 0x11ADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ADFCu;
label_11adfc:
    // 0x11adfc: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x11ADFCu;
    {
        const bool branch_taken_0x11adfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ADFCu;
        // 0x11ae00: 0x8fa50248  lw          $a1, 0x248($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11adfc) {
            ctx->pc = 0x11AF60u;
            goto label_11af60;
        }
    }
    ctx->pc = 0x11AE04u;
    // 0x11ae04: 0x26d2ffff  addiu       $s2, $s6, -0x1
    ctx->pc = 0x11ae04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x11ae08: 0x245102a  slt         $v0, $s2, $a1
    ctx->pc = 0x11ae08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x11ae0c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11AE0Cu;
    {
        const bool branch_taken_0x11ae0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE0Cu;
        // 0x11ae10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae0c) {
            ctx->pc = 0x11AE3Cu;
            goto label_11ae3c;
        }
    }
    ctx->pc = 0x11AE14u;
    // 0x11ae14: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x11ae14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x11ae18: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x11ae18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x11ae1c: 0x8fa60248  lw          $a2, 0x248($sp)
    ctx->pc = 0x11ae1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
label_11ae20:
    // 0x11ae20: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x11ae20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x11ae24: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11ae24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11ae28: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x11ae28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x11ae2c: 0x246102a  slt         $v0, $s2, $a2
    ctx->pc = 0x11ae2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11ae30: 0x0  nop
    ctx->pc = 0x11ae30u;
    // NOP
    // 0x11ae34: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11AE34u;
    {
        const bool branch_taken_0x11ae34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE34u;
        // 0x11ae38: 0x2038025  or          $s0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae34) {
            ctx->pc = 0x11AE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ae20;
        }
    }
    ctx->pc = 0x11AE3Cu;
label_11ae3c:
    // 0x11ae3c: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x11AE3Cu;
    {
        const bool branch_taken_0x11ae3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE3Cu;
        // 0x11ae40: 0x8fa80248  lw          $t0, 0x248($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae3c) {
            ctx->pc = 0x11AF60u;
            goto label_11af60;
        }
    }
    ctx->pc = 0x11AE44u;
    // 0x11ae44: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x11ae44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x11ae48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11ae48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11ae4c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x11ae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11ae50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x11ae50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11ae54: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x11AE54u;
    {
        const bool branch_taken_0x11ae54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE54u;
        // 0x11ae58: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae54) {
            ctx->pc = 0x11AE84u;
            goto label_11ae84;
        }
    }
    ctx->pc = 0x11AE5Cu;
    // 0x11ae5c: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x11ae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x11ae60: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x11ae60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x11ae64: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x11ae64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_11ae68:
    // 0x11ae68: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x11ae68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x11ae6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x11ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11ae70: 0x0  nop
    ctx->pc = 0x11ae70u;
    // NOP
    // 0x11ae74: 0x0  nop
    ctx->pc = 0x11ae74u;
    // NOP
    // 0x11ae78: 0x0  nop
    ctx->pc = 0x11ae78u;
    // NOP
    // 0x11ae7c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11AE7Cu;
    {
        const bool branch_taken_0x11ae7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE7Cu;
        // 0x11ae80: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae7c) {
            ctx->pc = 0x11AE68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ae68;
        }
    }
    ctx->pc = 0x11AE84u;
label_11ae84:
    // 0x11ae84: 0x2d5f021  addu        $fp, $s6, $s5
    ctx->pc = 0x11ae84u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x11ae88: 0x26d20001  addiu       $s2, $s6, 0x1
    ctx->pc = 0x11ae88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x11ae8c: 0x3d2102a  slt         $v0, $fp, $s2
    ctx->pc = 0x11ae8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x11ae90: 0x1440ff29  bnez        $v0, . + 4 + (-0xD7 << 2)
    ctx->pc = 0x11AE90u;
    {
        const bool branch_taken_0x11ae90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE90u;
        // 0x11ae94: 0x3c0b02d  daddu       $s6, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae90) {
            ctx->pc = 0x11AB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ab38;
        }
    }
    ctx->pc = 0x11AE98u;
    // 0x11ae98: 0x8fa30240  lw          $v1, 0x240($sp)
    ctx->pc = 0x11ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x11ae9c: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x11ae9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x11aea0: 0x8fa50244  lw          $a1, 0x244($sp)
    ctx->pc = 0x11aea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x11aea4: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x11aea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x11aea8: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x11aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x11aeac: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x11aeacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x11aeb0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11aeb4: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x11aeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x11aeb8: 0x48b021  addu        $s6, $v0, $t0
    ctx->pc = 0x11aeb8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x11aebc: 0x8fa2023c  lw          $v0, 0x23C($sp)
    ctx->pc = 0x11aebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
    // 0x11aec0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x11aec0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x11aec4: 0x66b821  addu        $s7, $v1, $a2
    ctx->pc = 0x11aec4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11aec8: 0x82a821  addu        $s5, $a0, $v0
    ctx->pc = 0x11aec8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11aecc: 0x0  nop
    ctx->pc = 0x11aeccu;
    // NOP
label_11aed0:
    // 0x11aed0: 0x8fa30240  lw          $v1, 0x240($sp)
    ctx->pc = 0x11aed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x11aed4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11aed4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aed8: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x11aed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x11aedc: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11AEDCu;
    SET_GPR_U32(ctx, 31, 0x11AEE4u);
    ctx->pc = 0x11AEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AEDCu;
    // 0x11aee0: 0x728021  addu        $s0, $v1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11AEDCu, 0x11AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AEE4u;
label_11aee4:
    // 0x11aee4: 0xfec20000  sd          $v0, 0x0($s6)
    ctx->pc = 0x11aee4u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 2));
    // 0x11aee8: 0x8fa40240  lw          $a0, 0x240($sp)
    ctx->pc = 0x11aee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x11aeec: 0x4820014  bltzl       $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11AEECu;
    {
        const bool branch_taken_0x11aeec = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x11aeec) {
            ctx->pc = 0x11AEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AEECu;
            // 0x11aef0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AF40u;
            goto label_11af40;
        }
    }
    ctx->pc = 0x11AEF4u;
    // 0x11aef4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x11aef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x11aef8: 0x24900001  addiu       $s0, $a0, 0x1
    ctx->pc = 0x11aef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11aefc: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x11aefcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x11af00: 0x8fb30230  lw          $s3, 0x230($sp)
    ctx->pc = 0x11af00u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x11af04: 0x458821  addu        $s1, $v0, $a1
    ctx->pc = 0x11af04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_11af08:
    // 0x11af08: 0xde640000  ld          $a0, 0x0($s3)
    ctx->pc = 0x11af08u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x11af0c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x11af0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x11af10: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x11af10u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11af14: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x11af14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x11af18: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11AF18u;
    SET_GPR_U32(ctx, 31, 0x11AF20u);
    ctx->pc = 0x11AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AF18u;
    // 0x11af1c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11AF18u, 0x11AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF20u;
label_11af20:
    // 0x11af20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11af20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11af24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af28: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11AF28u;
    SET_GPR_U32(ctx, 31, 0x11AF30u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11AF28u, 0x11AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF30u;
label_11af30:
    // 0x11af30: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11af30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af34: 0x1600fff4  bnez        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x11AF34u;
    {
        const bool branch_taken_0x11af34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x11af34) {
            ctx->pc = 0x11AF08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11af08;
        }
    }
    ctx->pc = 0x11AF3Cu;
    // 0x11af3c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x11af3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_11af40:
    // 0x11af40: 0xfef40000  sd          $s4, 0x0($s7)
    ctx->pc = 0x11af40u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 20));
    // 0x11af44: 0x3d2102a  slt         $v0, $fp, $s2
    ctx->pc = 0x11af44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x11af48: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x11af48u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x11af4c: 0x26f70008  addiu       $s7, $s7, 0x8
    ctx->pc = 0x11af4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x11af50: 0x1040ffdf  beqz        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x11AF50u;
    {
        const bool branch_taken_0x11af50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF50u;
        // 0x11af54: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af50) {
            ctx->pc = 0x11AED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11aed0;
        }
    }
    ctx->pc = 0x11AF58u;
    // 0x11af58: 0x1000fef7  b           . + 4 + (-0x109 << 2)
    ctx->pc = 0x11AF58u;
    {
        const bool branch_taken_0x11af58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF58u;
        // 0x11af5c: 0x3c0b02d  daddu       $s6, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af58) {
            ctx->pc = 0x11AB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ab38;
        }
    }
    ctx->pc = 0x11AF60u;
label_11af60:
    // 0x11af60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11af60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11af64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af68: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x11AF68u;
    SET_GPR_U32(ctx, 31, 0x11AF70u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x11AF68u, 0x11AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF70u;
label_11af70:
    // 0x11af70: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x11AF70u;
    {
        const bool branch_taken_0x11af70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF70u;
        // 0x11af74: 0x8fa20250  lw          $v0, 0x250($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af70) {
            ctx->pc = 0x11AFC8u;
            goto label_11afc8;
        }
    }
    ctx->pc = 0x11AF78u;
    // 0x11af78: 0x8fa60250  lw          $a2, 0x250($sp)
    ctx->pc = 0x11af78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x11af7c: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x11af7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x11af80: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x11af80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x11af84: 0x24c6ffe8  addiu       $a2, $a2, -0x18
    ctx->pc = 0x11af84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967272));
    // 0x11af88: 0x3a21021  addu        $v0, $sp, $v0
    ctx->pc = 0x11af88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11af8c: 0xafa60250  sw          $a2, 0x250($sp)
    ctx->pc = 0x11af8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 6));
    // 0x11af90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11af90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11af94: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x11AF94u;
    {
        const bool branch_taken_0x11af94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF94u;
        // 0x11af98: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af94) {
            ctx->pc = 0x11B088u;
            goto label_11b088;
        }
    }
    ctx->pc = 0x11AF9Cu;
    // 0x11af9c: 0x0  nop
    ctx->pc = 0x11af9cu;
    // NOP
label_11afa0:
    // 0x11afa0: 0x8fa80250  lw          $t0, 0x250($sp)
    ctx->pc = 0x11afa0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x11afa4: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x11afa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x11afa8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x11afa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11afac: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x11afacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x11afb0: 0x2508ffe8  addiu       $t0, $t0, -0x18
    ctx->pc = 0x11afb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967272));
    // 0x11afb4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11AFB4u;
    {
        const bool branch_taken_0x11afb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AFB4u;
        // 0x11afb8: 0xafa80250  sw          $t0, 0x250($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11afb4) {
            ctx->pc = 0x11AFA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11afa0;
        }
    }
    ctx->pc = 0x11AFBCu;
    // 0x11afbc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x11AFBCu;
    {
        const bool branch_taken_0x11afbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11afbc) {
            ctx->pc = 0x11B088u;
            goto label_11b088;
        }
    }
    ctx->pc = 0x11AFC4u;
    // 0x11afc4: 0x0  nop
    ctx->pc = 0x11afc4u;
    // NOP
label_11afc8:
    // 0x11afc8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11afc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11afcc: 0x341082e0  ori         $s0, $zero, 0x82E0
    ctx->pc = 0x11afccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33504);
    // 0x11afd0: 0x1083fc  dsll32      $s0, $s0, 15
    ctx->pc = 0x11afd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 15));
    // 0x11afd4: 0xc0471e8  jal         func_11C7A0
    ctx->pc = 0x11AFD4u;
    SET_GPR_U32(ctx, 31, 0x11AFDCu);
    ctx->pc = 0x11AFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AFD4u;
    // 0x11afd8: 0x22823  negu        $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C7A0u, 0x11AFD4u, 0x11AFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AFDCu;
label_11afdc:
    // 0x11afdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11afdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11afe0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11afe0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11afe4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11afe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11afe8: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x11AFE8u;
    SET_GPR_U32(ctx, 31, 0x11AFF0u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x11AFE8u, 0x11AFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AFF0u;
label_11aff0:
    // 0x11aff0: 0x440001f  bltz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x11AFF0u;
    {
        const bool branch_taken_0x11aff0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x11AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AFF0u;
        // 0x11aff4: 0x8fa30250  lw          $v1, 0x250($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aff0) {
            ctx->pc = 0x11B070u;
            goto label_11b070;
        }
    }
    ctx->pc = 0x11AFF8u;
    // 0x11aff8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11aff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11affc: 0x3405f9c0  ori         $a1, $zero, 0xF9C0
    ctx->pc = 0x11affcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63936);
    // 0x11b000: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11b000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11b004: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x11b004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x11b008: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B008u;
    SET_GPR_U32(ctx, 31, 0x11B010u);
    ctx->pc = 0x11B00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B008u;
    // 0x11b00c: 0xafa30250  sw          $v1, 0x250($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B008u, 0x11B010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B010u;
label_11b010:
    // 0x11b010: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11b010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b014: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x11B014u;
    SET_GPR_U32(ctx, 31, 0x11B01Cu);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x11B014u, 0x11B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B01Cu;
label_11b01c:
    // 0x11b01c: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11B01Cu;
    SET_GPR_U32(ctx, 31, 0x11B024u);
    ctx->pc = 0x11B020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B01Cu;
    // 0x11b020: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11B01Cu, 0x11B024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B024u;
label_11b024:
    // 0x11b024: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11b024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b028: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b028u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b02c: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x11b02cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x11b030: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b034: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B034u;
    SET_GPR_U32(ctx, 31, 0x11B03Cu);
    ctx->pc = 0x11B038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B034u;
    // 0x11b038: 0x3a28821  addu        $s1, $sp, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B034u, 0x11B03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B03Cu;
label_11b03c:
    // 0x11b03c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11b03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b040: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b044: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B044u;
    SET_GPR_U32(ctx, 31, 0x11B04Cu);
    ctx->pc = 0x11B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B044u;
    // 0x11b048: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B044u, 0x11B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B04Cu;
label_11b04c:
    // 0x11b04c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11b04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b050: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x11B050u;
    SET_GPR_U32(ctx, 31, 0x11B058u);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x11B050u, 0x11B058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B058u;
label_11b058:
    // 0x11b058: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x11b058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x11b05c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x11b05cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x11b060: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b064: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11B064u;
    {
        const bool branch_taken_0x11b064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B064u;
        // 0x11b068: 0x3a38021  addu        $s0, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b064) {
            ctx->pc = 0x11B07Cu;
            goto label_11b07c;
        }
    }
    ctx->pc = 0x11B06Cu;
    // 0x11b06c: 0x0  nop
    ctx->pc = 0x11b06cu;
    // NOP
label_11b070:
    // 0x11b070: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x11b070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x11b074: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11b074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b078: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x11b078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_11b07c:
    // 0x11b07c: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x11B07Cu;
    SET_GPR_U32(ctx, 31, 0x11B084u);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x11B07Cu, 0x11B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B084u;
label_11b084:
    // 0x11b084: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x11b084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_11b088:
    // 0x11b088: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x11b088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x11b08c: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x11b08cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x11b090: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x11b090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b094: 0xc0471e8  jal         func_11C7A0
    ctx->pc = 0x11B094u;
    SET_GPR_U32(ctx, 31, 0x11B09Cu);
    ctx->pc = 0x11B098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B094u;
    // 0x11b098: 0x8fa50250  lw          $a1, 0x250($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C7A0u, 0x11B094u, 0x11B09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B09Cu;
label_11b09c:
    // 0x11b09c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b09cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0a0: 0x6400017  bltz        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x11B0A0u;
    {
        const bool branch_taken_0x11b0a0 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x11B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B0A0u;
        // 0x11b0a4: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b0a0) {
            ctx->pc = 0x11B100u;
            goto label_11b100;
        }
    }
    ctx->pc = 0x11B0A8u;
    // 0x11b0a8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x11b0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x11b0ac: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x11b0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x11b0b0: 0x7d8021  addu        $s0, $v1, $sp
    ctx->pc = 0x11b0b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x11b0b4: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x11b0b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11b0b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x11b0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11b0bc: 0x0  nop
    ctx->pc = 0x11b0bcu;
    // NOP
label_11b0c0:
    // 0x11b0c0: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x11b0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x11b0c4: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11B0C4u;
    SET_GPR_U32(ctx, 31, 0x11B0CCu);
    ctx->pc = 0x11B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B0C4u;
    // 0x11b0c8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11B0C4u, 0x11B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0CCu;
label_11b0cc:
    // 0x11b0cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b0d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0d4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B0D4u;
    SET_GPR_U32(ctx, 31, 0x11B0DCu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B0D4u, 0x11B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0DCu;
label_11b0dc:
    // 0x11b0dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0e0: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x11b0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x11b0e4: 0x3405f9c0  ori         $a1, $zero, 0xF9C0
    ctx->pc = 0x11b0e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63936);
    // 0x11b0e8: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11b0e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11b0ec: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B0ECu;
    SET_GPR_U32(ctx, 31, 0x11B0F4u);
    ctx->pc = 0x11B0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B0ECu;
    // 0x11b0f0: 0x2631fff8  addiu       $s1, $s1, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B0ECu, 0x11B0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0F4u;
label_11b0f4:
    // 0x11b0f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b0f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0f8: 0x643fff1  bgezl       $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x11B0F8u;
    {
        const bool branch_taken_0x11b0f8 = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x11b0f8) {
            ctx->pc = 0x11B0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B0F8u;
            // 0x11b0fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b0c0;
        }
    }
    ctx->pc = 0x11B100u;
label_11b100:
    // 0x11b100: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x11b100u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b104: 0x640002e  bltz        $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x11B104u;
    {
        const bool branch_taken_0x11b104 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x11B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B104u;
        // 0x11b108: 0x8fa50238  lw          $a1, 0x238($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b104) {
            ctx->pc = 0x11B1C0u;
            goto label_11b1c0;
        }
    }
    ctx->pc = 0x11B10Cu;
    // 0x11b10c: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x11b10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x11b110: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x11b110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x11b114: 0x0  nop
    ctx->pc = 0x11b114u;
    // NOP
label_11b118:
    // 0x11b118: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11b118u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b11c: 0x4a00020  bltz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x11B11Cu;
    {
        const bool branch_taken_0x11b11c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x11B120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B11Cu;
        // 0x11b120: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b11c) {
            ctx->pc = 0x11B1A0u;
            goto label_11b1a0;
        }
    }
    ctx->pc = 0x11B124u;
    // 0x11b124: 0x2d29823  subu        $s3, $s6, $s2
    ctx->pc = 0x11b124u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x11b128: 0x660001e  bltz        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x11B128u;
    {
        const bool branch_taken_0x11b128 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x11B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B128u;
        // 0x11b12c: 0x260b82d  daddu       $s7, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b128) {
            ctx->pc = 0x11B1A4u;
            goto label_11b1a4;
        }
    }
    ctx->pc = 0x11B130u;
    // 0x11b130: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x11b130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x11b134: 0x3c08003a  lui         $t0, 0x3A
    ctx->pc = 0x11b134u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)58 << 16));
    // 0x11b138: 0x27a30190  addiu       $v1, $sp, 0x190
    ctx->pc = 0x11b138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x11b13c: 0x25117c90  addiu       $s1, $t0, 0x7C90
    ctx->pc = 0x11b13cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), 31888));
    // 0x11b140: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x11b140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11b144: 0x0  nop
    ctx->pc = 0x11b144u;
    // NOP
label_11b148:
    // 0x11b148: 0xde240000  ld          $a0, 0x0($s1)
    ctx->pc = 0x11b148u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11b14c: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x11b14cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11b150: 0xde050000  ld          $a1, 0x0($s0)
    ctx->pc = 0x11b150u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11b154: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x11b154u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x11b158: 0x7fa60260  sq          $a2, 0x260($sp)
    ctx->pc = 0x11b158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 6));
    // 0x11b15c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B15Cu;
    SET_GPR_U32(ctx, 31, 0x11B164u);
    ctx->pc = 0x11B160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B15Cu;
    // 0x11b160: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B15Cu, 0x11B164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B164u;
label_11b164:
    // 0x11b164: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b168: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b16c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B16Cu;
    SET_GPR_U32(ctx, 31, 0x11B174u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B16Cu, 0x11B174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B174u;
label_11b174:
    // 0x11b174: 0x2f5182a  slt         $v1, $s7, $s5
    ctx->pc = 0x11b174u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x11b178: 0x8fa40248  lw          $a0, 0x248($sp)
    ctx->pc = 0x11b178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x11b17c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b17cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b180: 0x95102a  slt         $v0, $a0, $s5
    ctx->pc = 0x11b180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x11b184: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B184u;
    {
        const bool branch_taken_0x11b184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B184u;
        // 0x11b188: 0x7ba60260  lq          $a2, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b184) {
            ctx->pc = 0x11B1A4u;
            goto label_11b1a4;
        }
    }
    ctx->pc = 0x11B18Cu;
    // 0x11b18c: 0x1060ffee  beqz        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x11B18Cu;
    {
        const bool branch_taken_0x11b18c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B18Cu;
        // 0x11b190: 0x1310c0  sll         $v0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b18c) {
            ctx->pc = 0x11B148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b148;
        }
    }
    ctx->pc = 0x11B194u;
    // 0x11b194: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11B194u;
    {
        const bool branch_taken_0x11b194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B194u;
        // 0x11b198: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b194) {
            ctx->pc = 0x11B1ACu;
            goto label_11b1ac;
        }
    }
    ctx->pc = 0x11B19Cu;
    // 0x11b19c: 0x0  nop
    ctx->pc = 0x11b19cu;
    // NOP
label_11b1a0:
    // 0x11b1a0: 0x2d29823  subu        $s3, $s6, $s2
    ctx->pc = 0x11b1a0u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
label_11b1a4:
    // 0x11b1a4: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x11b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x11b1a8: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x11b1a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_11b1ac:
    // 0x11b1ac: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x11b1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x11b1b0: 0xfc540000  sd          $s4, 0x0($v0)
    ctx->pc = 0x11b1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 20));
    // 0x11b1b4: 0x641ffd8  bgez        $s2, . + 4 + (-0x28 << 2)
    ctx->pc = 0x11B1B4u;
    {
        const bool branch_taken_0x11b1b4 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x11B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1B4u;
        // 0x11b1b8: 0x8fa50248  lw          $a1, 0x248($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1b4) {
            ctx->pc = 0x11B118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b118;
        }
    }
    ctx->pc = 0x11B1BCu;
    // 0x11b1bc: 0x8fa50238  lw          $a1, 0x238($sp)
    ctx->pc = 0x11b1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
label_11b1c0:
    // 0x11b1c0: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x11b1c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11b1c4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x11B1C4u;
    {
        const bool branch_taken_0x11b1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b1c4) {
            ctx->pc = 0x11B1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B1C4u;
            // 0x11b1c8: 0x8fa60238  lw          $a2, 0x238($sp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B1E8u;
            goto label_11b1e8;
        }
    }
    ctx->pc = 0x11B1CCu;
    // 0x11b1cc: 0x1ca00026  bgtz        $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x11B1CCu;
    {
        const bool branch_taken_0x11b1cc = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x11B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1CCu;
        // 0x11b1d0: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1cc) {
            ctx->pc = 0x11B268u;
            goto label_11b268;
        }
    }
    ctx->pc = 0x11B1D4u;
    // 0x11b1d4: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x11B1D4u;
    {
        const bool branch_taken_0x11b1d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1D4u;
        // 0x11b1d8: 0x8fa3024c  lw          $v1, 0x24C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1d4) {
            ctx->pc = 0x11B200u;
            goto label_11b200;
        }
    }
    ctx->pc = 0x11B1DCu;
    // 0x11b1dc: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x11B1DCu;
    {
        const bool branch_taken_0x11b1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1DCu;
        // 0x11b1e0: 0xdfb00270  ld          $s0, 0x270($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1dc) {
            ctx->pc = 0x11B4CCu;
            goto label_11b4cc;
        }
    }
    ctx->pc = 0x11B1E4u;
    // 0x11b1e4: 0x0  nop
    ctx->pc = 0x11b1e4u;
    // NOP
label_11b1e8:
    // 0x11b1e8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11b1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11b1ec: 0x10c20054  beq         $a2, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x11B1ECu;
    {
        const bool branch_taken_0x11b1ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x11B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1ECu;
        // 0x11b1f0: 0x8fa3024c  lw          $v1, 0x24C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1ec) {
            ctx->pc = 0x11B340u;
            goto label_11b340;
        }
    }
    ctx->pc = 0x11B1F4u;
    // 0x11b1f4: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x11B1F4u;
    {
        const bool branch_taken_0x11b1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1F4u;
        // 0x11b1f8: 0xdfb00270  ld          $s0, 0x270($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1f4) {
            ctx->pc = 0x11B4CCu;
            goto label_11b4cc;
        }
    }
    ctx->pc = 0x11B1FCu;
    // 0x11b1fc: 0x0  nop
    ctx->pc = 0x11b1fcu;
    // NOP
label_11b200:
    // 0x11b200: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11b200u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b204: 0x640000c  bltz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x11B204u;
    {
        const bool branch_taken_0x11b204 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x11B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B204u;
        // 0x11b208: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b204) {
            ctx->pc = 0x11B238u;
            goto label_11b238;
        }
    }
    ctx->pc = 0x11B20Cu;
    // 0x11b20c: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x11b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x11b210: 0x468021  addu        $s0, $v0, $a2
    ctx->pc = 0x11b210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x11b214: 0x0  nop
    ctx->pc = 0x11b214u;
    // NOP
label_11b218:
    // 0x11b218: 0xde050000  ld          $a1, 0x0($s0)
    ctx->pc = 0x11b218u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11b21c: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x11b21cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x11b220: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b224: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B224u;
    SET_GPR_U32(ctx, 31, 0x11B22Cu);
    ctx->pc = 0x11B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B224u;
    // 0x11b228: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B224u, 0x11B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B22Cu;
label_11b22c:
    // 0x11b22c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b22cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b230: 0x641fff9  bgez        $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11B230u;
    {
        const bool branch_taken_0x11b230 = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x11b230) {
            ctx->pc = 0x11B218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b218;
        }
    }
    ctx->pc = 0x11B238u;
label_11b238:
    // 0x11b238: 0x8fa80234  lw          $t0, 0x234($sp)
    ctx->pc = 0x11b238u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x11b23c: 0xfd140000  sd          $s4, 0x0($t0)
    ctx->pc = 0x11b23cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 20));
    // 0x11b240: 0x53c000a1  beql        $fp, $zero, . + 4 + (0xA1 << 2)
    ctx->pc = 0x11B240u;
    {
        const bool branch_taken_0x11b240 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b240) {
            ctx->pc = 0x11B244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B240u;
            // 0x11b244: 0x8fa3024c  lw          $v1, 0x24C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B4C8u;
            goto label_11b4c8;
        }
    }
    ctx->pc = 0x11B248u;
    // 0x11b248: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11b248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b24c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11b24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b250: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B250u;
    SET_GPR_U32(ctx, 31, 0x11B258u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B250u, 0x11B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B258u;
label_11b258:
    // 0x11b258: 0x8fa30234  lw          $v1, 0x234($sp)
    ctx->pc = 0x11b258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x11b25c: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x11b25cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x11b260: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x11B260u;
    {
        const bool branch_taken_0x11b260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B260u;
        // 0x11b264: 0x8fa3024c  lw          $v1, 0x24C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b260) {
            ctx->pc = 0x11B4C8u;
            goto label_11b4c8;
        }
    }
    ctx->pc = 0x11B268u;
label_11b268:
    // 0x11b268: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11b268u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b26c: 0x640000c  bltz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x11B26Cu;
    {
        const bool branch_taken_0x11b26c = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x11B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B26Cu;
        // 0x11b270: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b26c) {
            ctx->pc = 0x11B2A0u;
            goto label_11b2a0;
        }
    }
    ctx->pc = 0x11B274u;
    // 0x11b274: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x11b274u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x11b278: 0x468021  addu        $s0, $v0, $a2
    ctx->pc = 0x11b278u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x11b27c: 0x0  nop
    ctx->pc = 0x11b27cu;
    // NOP
label_11b280:
    // 0x11b280: 0xde050000  ld          $a1, 0x0($s0)
    ctx->pc = 0x11b280u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11b284: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x11b284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x11b288: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b28c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B28Cu;
    SET_GPR_U32(ctx, 31, 0x11B294u);
    ctx->pc = 0x11B290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B28Cu;
    // 0x11b290: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B28Cu, 0x11B294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B294u;
label_11b294:
    // 0x11b294: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b294u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b298: 0x641fff9  bgez        $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11B298u;
    {
        const bool branch_taken_0x11b298 = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x11b298) {
            ctx->pc = 0x11B280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b280;
        }
    }
    ctx->pc = 0x11B2A0u;
label_11b2a0:
    // 0x11b2a0: 0x8fa40234  lw          $a0, 0x234($sp)
    ctx->pc = 0x11b2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x11b2a4: 0xfc940000  sd          $s4, 0x0($a0)
    ctx->pc = 0x11b2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 20));
    // 0x11b2a8: 0x13c00007  beqz        $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B2A8u;
    {
        const bool branch_taken_0x11b2a8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b2a8) {
            ctx->pc = 0x11B2C8u;
            goto label_11b2c8;
        }
    }
    ctx->pc = 0x11B2B0u;
    // 0x11b2b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11b2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b2b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11b2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b2b8: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B2B8u;
    SET_GPR_U32(ctx, 31, 0x11B2C0u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B2B8u, 0x11B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B2C0u;
label_11b2c0:
    // 0x11b2c0: 0x8fa50234  lw          $a1, 0x234($sp)
    ctx->pc = 0x11b2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x11b2c4: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x11b2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
label_11b2c8:
    // 0x11b2c8: 0xdfa400f0  ld          $a0, 0xF0($sp)
    ctx->pc = 0x11b2c8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x11b2cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11b2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b2d0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B2D0u;
    SET_GPR_U32(ctx, 31, 0x11B2D8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B2D0u, 0x11B2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B2D8u;
label_11b2d8:
    // 0x11b2d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b2d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b2dc: 0x1ac0000c  blez        $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x11B2DCu;
    {
        const bool branch_taken_0x11b2dc = (GPR_S64(ctx, 22) <= 0);
        ctx->pc = 0x11B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B2DCu;
        // 0x11b2e0: 0x8fa60234  lw          $a2, 0x234($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b2dc) {
            ctx->pc = 0x11B310u;
            goto label_11b310;
        }
    }
    ctx->pc = 0x11B2E4u;
    // 0x11b2e4: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x11b2e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b2e8: 0x27b000f8  addiu       $s0, $sp, 0xF8
    ctx->pc = 0x11b2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x11b2ec: 0x0  nop
    ctx->pc = 0x11b2ecu;
    // NOP
label_11b2f0:
    // 0x11b2f0: 0xde050000  ld          $a1, 0x0($s0)
    ctx->pc = 0x11b2f0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11b2f4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x11b2f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x11b2f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b2fc: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B2FCu;
    SET_GPR_U32(ctx, 31, 0x11B304u);
    ctx->pc = 0x11B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B2FCu;
    // 0x11b300: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B2FCu, 0x11B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B304u;
label_11b304:
    // 0x11b304: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b304u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b308: 0x1640fff9  bnez        $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11B308u;
    {
        const bool branch_taken_0x11b308 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B308u;
        // 0x11b30c: 0x8fa60234  lw          $a2, 0x234($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b308) {
            ctx->pc = 0x11B2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b2f0;
        }
    }
    ctx->pc = 0x11B310u;
label_11b310:
    // 0x11b310: 0xfcd40008  sd          $s4, 0x8($a2)
    ctx->pc = 0x11b310u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 20));
    // 0x11b314: 0x53c0006c  beql        $fp, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x11B314u;
    {
        const bool branch_taken_0x11b314 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b314) {
            ctx->pc = 0x11B318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B314u;
            // 0x11b318: 0x8fa3024c  lw          $v1, 0x24C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B4C8u;
            goto label_11b4c8;
        }
    }
    ctx->pc = 0x11B31Cu;
    // 0x11b31c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11b31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11b320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b324: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B324u;
    SET_GPR_U32(ctx, 31, 0x11B32Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B324u, 0x11B32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B32Cu;
label_11b32c:
    // 0x11b32c: 0x8fa80234  lw          $t0, 0x234($sp)
    ctx->pc = 0x11b32cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x11b330: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x11b330u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x11b334: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x11B334u;
    {
        const bool branch_taken_0x11b334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B334u;
        // 0x11b338: 0x8fa3024c  lw          $v1, 0x24C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b334) {
            ctx->pc = 0x11B4C8u;
            goto label_11b4c8;
        }
    }
    ctx->pc = 0x11B33Cu;
    // 0x11b33c: 0x0  nop
    ctx->pc = 0x11b33cu;
    // NOP
label_11b340:
    // 0x11b340: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x11b340u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b344: 0x1a400019  blez        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x11B344u;
    {
        const bool branch_taken_0x11b344 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x11B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B344u;
        // 0x11b348: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b344) {
            ctx->pc = 0x11B3ACu;
            goto label_11b3ac;
        }
    }
    ctx->pc = 0x11B34Cu;
    // 0x11b34c: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x11b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x11b350: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x11b350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11b354: 0x247300e8  addiu       $s3, $v1, 0xE8
    ctx->pc = 0x11b354u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 232));
label_11b358:
    // 0x11b358: 0xde700000  ld          $s0, 0x0($s3)
    ctx->pc = 0x11b358u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x11b35c: 0xde710008  ld          $s1, 0x8($s3)
    ctx->pc = 0x11b35cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x11b360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b364: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11b364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b368: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B368u;
    SET_GPR_U32(ctx, 31, 0x11B370u);
    ctx->pc = 0x11B36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B368u;
    // 0x11b36c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B368u, 0x11B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B370u;
label_11b370:
    // 0x11b370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b374: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b374u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b378: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11b378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b37c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B37Cu;
    SET_GPR_U32(ctx, 31, 0x11B384u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B37Cu, 0x11B384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B384u;
label_11b384:
    // 0x11b384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11b384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b388: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b38c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B38Cu;
    SET_GPR_U32(ctx, 31, 0x11B394u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B38Cu, 0x11B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B394u;
label_11b394:
    // 0x11b394: 0xfe740000  sd          $s4, 0x0($s3)
    ctx->pc = 0x11b394u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 20));
    // 0x11b398: 0xfe620008  sd          $v0, 0x8($s3)
    ctx->pc = 0x11b398u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 2));
    // 0x11b39c: 0x1e40ffee  bgtz        $s2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x11B39Cu;
    {
        const bool branch_taken_0x11b39c = (GPR_S64(ctx, 18) > 0);
        ctx->pc = 0x11B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B39Cu;
        // 0x11b3a0: 0x2673fff8  addiu       $s3, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b39c) {
            ctx->pc = 0x11B358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b358;
        }
    }
    ctx->pc = 0x11B3A4u;
    // 0x11b3a4: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x11b3a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3a8: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x11b3a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
label_11b3ac:
    // 0x11b3ac: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x11B3ACu;
    {
        const bool branch_taken_0x11b3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b3ac) {
            ctx->pc = 0x11B3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B3ACu;
            // 0x11b3b0: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B414u;
            goto label_11b414;
        }
    }
    ctx->pc = 0x11B3B4u;
    // 0x11b3b4: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x11b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x11b3b8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x11b3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11b3bc: 0x247300e8  addiu       $s3, $v1, 0xE8
    ctx->pc = 0x11b3bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 232));
label_11b3c0:
    // 0x11b3c0: 0xde700000  ld          $s0, 0x0($s3)
    ctx->pc = 0x11b3c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x11b3c4: 0xde710008  ld          $s1, 0x8($s3)
    ctx->pc = 0x11b3c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x11b3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11b3ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3d0: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B3D0u;
    SET_GPR_U32(ctx, 31, 0x11B3D8u);
    ctx->pc = 0x11B3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B3D0u;
    // 0x11b3d4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B3D0u, 0x11B3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B3D8u;
label_11b3d8:
    // 0x11b3d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b3dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11b3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3e4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B3E4u;
    SET_GPR_U32(ctx, 31, 0x11B3ECu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B3E4u, 0x11B3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B3ECu;
label_11b3ec:
    // 0x11b3ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11b3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b3f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3f4: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B3F4u;
    SET_GPR_U32(ctx, 31, 0x11B3FCu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B3F4u, 0x11B3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B3FCu;
label_11b3fc:
    // 0x11b3fc: 0xfe740000  sd          $s4, 0x0($s3)
    ctx->pc = 0x11b3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 20));
    // 0x11b400: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x11b400u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11b404: 0xfe620008  sd          $v0, 0x8($s3)
    ctx->pc = 0x11b404u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 2));
    // 0x11b408: 0x1060ffed  beqz        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x11B408u;
    {
        const bool branch_taken_0x11b408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B408u;
        // 0x11b40c: 0x2673fff8  addiu       $s3, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b408) {
            ctx->pc = 0x11B3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b3c0;
        }
    }
    ctx->pc = 0x11B410u;
    // 0x11b410: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x11b410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_11b414:
    // 0x11b414: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11b414u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b418: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x11b418u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11b41c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11B41Cu;
    {
        const bool branch_taken_0x11b41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B41Cu;
        // 0x11b420: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b41c) {
            ctx->pc = 0x11B454u;
            goto label_11b454;
        }
    }
    ctx->pc = 0x11B424u;
    // 0x11b424: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x11b424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x11b428: 0x468021  addu        $s0, $v0, $a2
    ctx->pc = 0x11b428u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x11b42c: 0x0  nop
    ctx->pc = 0x11b42cu;
    // NOP
label_11b430:
    // 0x11b430: 0xde050000  ld          $a1, 0x0($s0)
    ctx->pc = 0x11b430u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11b434: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x11b434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x11b438: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b43c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B43Cu;
    SET_GPR_U32(ctx, 31, 0x11B444u);
    ctx->pc = 0x11B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B43Cu;
    // 0x11b440: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B43Cu, 0x11B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B444u;
label_11b444:
    // 0x11b444: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b444u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b448: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x11b448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11b44c: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x11B44Cu;
    {
        const bool branch_taken_0x11b44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b44c) {
            ctx->pc = 0x11B430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b430;
        }
    }
    ctx->pc = 0x11B454u;
label_11b454:
    // 0x11b454: 0x17c00008  bnez        $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x11B454u;
    {
        const bool branch_taken_0x11b454 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B454u;
        // 0x11b458: 0x8fa40234  lw          $a0, 0x234($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b454) {
            ctx->pc = 0x11B478u;
            goto label_11b478;
        }
    }
    ctx->pc = 0x11B45Cu;
    // 0x11b45c: 0xdfa200f0  ld          $v0, 0xF0($sp)
    ctx->pc = 0x11b45cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x11b460: 0xdfa300f8  ld          $v1, 0xF8($sp)
    ctx->pc = 0x11b460u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x11b464: 0xfc940010  sd          $s4, 0x10($a0)
    ctx->pc = 0x11b464u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 20));
    // 0x11b468: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x11b468u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x11b46c: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x11b46cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x11b470: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x11B470u;
    {
        const bool branch_taken_0x11b470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B470u;
        // 0x11b474: 0x8fa3024c  lw          $v1, 0x24C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b470) {
            ctx->pc = 0x11B4C8u;
            goto label_11b4c8;
        }
    }
    ctx->pc = 0x11B478u;
label_11b478:
    // 0x11b478: 0xdfa500f0  ld          $a1, 0xF0($sp)
    ctx->pc = 0x11b478u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x11b47c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11b47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b484: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B484u;
    SET_GPR_U32(ctx, 31, 0x11B48Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B484u, 0x11B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B48Cu;
label_11b48c:
    // 0x11b48c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b490: 0x8fa50234  lw          $a1, 0x234($sp)
    ctx->pc = 0x11b490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x11b494: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x11b494u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x11b498: 0xdfa500f8  ld          $a1, 0xF8($sp)
    ctx->pc = 0x11b498u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x11b49c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B49Cu;
    SET_GPR_U32(ctx, 31, 0x11B4A4u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B49Cu, 0x11B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B4A4u;
label_11b4a4:
    // 0x11b4a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b4a8: 0x8fa60234  lw          $a2, 0x234($sp)
    ctx->pc = 0x11b4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x11b4ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11b4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b4b0: 0xfcc20008  sd          $v0, 0x8($a2)
    ctx->pc = 0x11b4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 2));
    // 0x11b4b4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B4B4u;
    SET_GPR_U32(ctx, 31, 0x11B4BCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B4B4u, 0x11B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B4BCu;
label_11b4bc:
    // 0x11b4bc: 0x8fa80234  lw          $t0, 0x234($sp)
    ctx->pc = 0x11b4bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x11b4c0: 0xfd020010  sd          $v0, 0x10($t0)
    ctx->pc = 0x11b4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 2));
    // 0x11b4c4: 0x8fa3024c  lw          $v1, 0x24C($sp)
    ctx->pc = 0x11b4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
label_11b4c8:
    // 0x11b4c8: 0xdfb00270  ld          $s0, 0x270($sp)
    ctx->pc = 0x11b4c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_11b4cc:
    // 0x11b4cc: 0xdfb10278  ld          $s1, 0x278($sp)
    ctx->pc = 0x11b4ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 632)));
    // 0x11b4d0: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x11b4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x11b4d4: 0xdfb20280  ld          $s2, 0x280($sp)
    ctx->pc = 0x11b4d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x11b4d8: 0xdfb30288  ld          $s3, 0x288($sp)
    ctx->pc = 0x11b4d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 648)));
    // 0x11b4dc: 0xdfb40290  ld          $s4, 0x290($sp)
    ctx->pc = 0x11b4dcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x11b4e0: 0xdfb50298  ld          $s5, 0x298($sp)
    ctx->pc = 0x11b4e0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 664)));
    // 0x11b4e4: 0xdfb602a0  ld          $s6, 0x2A0($sp)
    ctx->pc = 0x11b4e4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x11b4e8: 0xdfb702a8  ld          $s7, 0x2A8($sp)
    ctx->pc = 0x11b4e8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 680)));
    // 0x11b4ec: 0xdfbe02b0  ld          $fp, 0x2B0($sp)
    ctx->pc = 0x11b4ecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x11b4f0: 0xdfbf02b8  ld          $ra, 0x2B8($sp)
    ctx->pc = 0x11b4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 696)));
    // 0x11b4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x11B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B4F4u;
        // 0x11b4f8: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B4FCu;
    // 0x11b4fc: 0x0  nop
    ctx->pc = 0x11b4fcu;
    // NOP
    ctx->pc = 0x11b500u;
}

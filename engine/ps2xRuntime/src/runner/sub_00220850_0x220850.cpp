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

// Function: sub_00220850
// Address: 0x220850 - 0x220c00
void sub_00220850_0x220850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220850_0x220850");
#endif

    switch (ctx->pc) {
        case 0x220890u: goto label_220890;
        case 0x2208a4u: goto label_2208a4;
        case 0x220a54u: goto label_220a54;
        case 0x220a60u: goto label_220a60;
        case 0x220a68u: goto label_220a68;
        case 0x220a74u: goto label_220a74;
        case 0x220a80u: goto label_220a80;
        case 0x220a8cu: goto label_220a8c;
        case 0x220a98u: goto label_220a98;
        case 0x220aa0u: goto label_220aa0;
        case 0x220aa8u: goto label_220aa8;
        case 0x220ab4u: goto label_220ab4;
        case 0x220ac0u: goto label_220ac0;
        case 0x220ac8u: goto label_220ac8;
        case 0x220b0cu: goto label_220b0c;
        case 0x220b14u: goto label_220b14;
        case 0x220b1cu: goto label_220b1c;
        case 0x220b24u: goto label_220b24;
        case 0x220b2cu: goto label_220b2c;
        case 0x220b58u: goto label_220b58;
        case 0x220b60u: goto label_220b60;
        case 0x220b64u: goto label_220b64;
        case 0x220b70u: goto label_220b70;
        case 0x220ba8u: goto label_220ba8;
        case 0x220bb0u: goto label_220bb0;
        case 0x220bbcu: goto label_220bbc;
        case 0x220bd8u: goto label_220bd8;
        default: break;
    }

    ctx->pc = 0x220850u;

    // 0x220850: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x220850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x220854: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x220854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x220858: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x220858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22085c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22085cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x220860: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x220860u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220864: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x220864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x220868: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x220868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22086c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x22086cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220870: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x220870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x220874: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x220874u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220878: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x220878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22087c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22087cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220880: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x220880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x220884: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x220884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220888: 0xc08a010  jal         func_228040
    ctx->pc = 0x220888u;
    SET_GPR_U32(ctx, 31, 0x220890u);
    ctx->pc = 0x22088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220888u;
    // 0x22088c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220888u, 0x220890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220890u;
label_220890:
    // 0x220890: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220894: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220894u;
    {
        const bool branch_taken_0x220894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220894) {
            ctx->pc = 0x220898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220894u;
            // 0x220898: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2208A4u;
            goto label_2208a4;
        }
    }
    ctx->pc = 0x22089Cu;
    // 0x22089c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22089Cu;
    {
        const bool branch_taken_0x22089c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2208A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22089Cu;
        // 0x2208a0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22089c) {
            ctx->pc = 0x2208B0u;
            goto label_2208b0;
        }
    }
    ctx->pc = 0x2208A4u;
label_2208a4:
    // 0x2208a4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2208A4u;
    {
        const bool branch_taken_0x2208a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2208a4) {
            ctx->pc = 0x2208A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2208A4u;
            // 0x2208a8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2208B0u;
            goto label_2208b0;
        }
    }
    ctx->pc = 0x2208ACu;
    // 0x2208ac: 0x24557980  addiu       $s5, $v0, 0x7980
    ctx->pc = 0x2208acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
label_2208b0:
    // 0x2208b0: 0x52a000c9  beql        $s5, $zero, . + 4 + (0xC9 << 2)
    ctx->pc = 0x2208B0u;
    {
        const bool branch_taken_0x2208b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2208b0) {
            ctx->pc = 0x2208B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2208B0u;
            // 0x2208b4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220BD8u;
            goto label_220bd8;
        }
    }
    ctx->pc = 0x2208B8u;
    // 0x2208b8: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2208b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2208bc: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x2208bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x2208c0: 0x1043007f  beq         $v0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x2208C0u;
    {
        const bool branch_taken_0x2208c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2208c0) {
            ctx->pc = 0x220AC0u;
            goto label_220ac0;
        }
    }
    ctx->pc = 0x2208C8u;
    // 0x2208c8: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x2208c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x2208cc: 0x1043007c  beq         $v0, $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x2208CCu;
    {
        const bool branch_taken_0x2208cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2208cc) {
            ctx->pc = 0x220AC0u;
            goto label_220ac0;
        }
    }
    ctx->pc = 0x2208D4u;
    // 0x2208d4: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x2208d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2208d8: 0x10430076  beq         $v0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x2208D8u;
    {
        const bool branch_taken_0x2208d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2208d8) {
            ctx->pc = 0x220AB4u;
            goto label_220ab4;
        }
    }
    ctx->pc = 0x2208E0u;
    // 0x2208e0: 0x24030036  addiu       $v1, $zero, 0x36
    ctx->pc = 0x2208e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x2208e4: 0x10430073  beq         $v0, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x2208E4u;
    {
        const bool branch_taken_0x2208e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2208e4) {
            ctx->pc = 0x220AB4u;
            goto label_220ab4;
        }
    }
    ctx->pc = 0x2208ECu;
    // 0x2208ec: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x2208ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2208f0: 0x1043006d  beq         $v0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x2208F0u;
    {
        const bool branch_taken_0x2208f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2208f0) {
            ctx->pc = 0x220AA8u;
            goto label_220aa8;
        }
    }
    ctx->pc = 0x2208F8u;
    // 0x2208f8: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x2208f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x2208fc: 0x1043006a  beq         $v0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x2208FCu;
    {
        const bool branch_taken_0x2208fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2208fc) {
            ctx->pc = 0x220AA8u;
            goto label_220aa8;
        }
    }
    ctx->pc = 0x220904u;
    // 0x220904: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x220904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x220908: 0x50430065  beql        $v0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x220908u;
    {
        const bool branch_taken_0x220908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220908) {
            ctx->pc = 0x22090Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220908u;
            // 0x22090c: 0x92a24617  lbu         $v0, 0x4617($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17943)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220AA0u;
            goto label_220aa0;
        }
    }
    ctx->pc = 0x220910u;
    // 0x220910: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x220910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x220914: 0x50430060  beql        $v0, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x220914u;
    {
        const bool branch_taken_0x220914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220914) {
            ctx->pc = 0x220918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220914u;
            // 0x220918: 0x92a24616  lbu         $v0, 0x4616($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17942)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220A98u;
            goto label_220a98;
        }
    }
    ctx->pc = 0x22091Cu;
    // 0x22091c: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x22091cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x220920: 0x1043005a  beq         $v0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x220920u;
    {
        const bool branch_taken_0x220920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220920) {
            ctx->pc = 0x220A8Cu;
            goto label_220a8c;
        }
    }
    ctx->pc = 0x220928u;
    // 0x220928: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x220928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x22092c: 0x10430057  beq         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x22092Cu;
    {
        const bool branch_taken_0x22092c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22092c) {
            ctx->pc = 0x220A8Cu;
            goto label_220a8c;
        }
    }
    ctx->pc = 0x220934u;
    // 0x220934: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x220934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x220938: 0x10430054  beq         $v0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x220938u;
    {
        const bool branch_taken_0x220938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220938) {
            ctx->pc = 0x220A8Cu;
            goto label_220a8c;
        }
    }
    ctx->pc = 0x220940u;
    // 0x220940: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x220940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x220944: 0x1043004e  beq         $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x220944u;
    {
        const bool branch_taken_0x220944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220944) {
            ctx->pc = 0x220A80u;
            goto label_220a80;
        }
    }
    ctx->pc = 0x22094Cu;
    // 0x22094c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x22094cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x220950: 0x1043004b  beq         $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x220950u;
    {
        const bool branch_taken_0x220950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220950) {
            ctx->pc = 0x220A80u;
            goto label_220a80;
        }
    }
    ctx->pc = 0x220958u;
    // 0x220958: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x220958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x22095c: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x22095Cu;
    {
        const bool branch_taken_0x22095c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22095c) {
            ctx->pc = 0x220A74u;
            goto label_220a74;
        }
    }
    ctx->pc = 0x220964u;
    // 0x220964: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x220964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x220968: 0x10430042  beq         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x220968u;
    {
        const bool branch_taken_0x220968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220968) {
            ctx->pc = 0x220A74u;
            goto label_220a74;
        }
    }
    ctx->pc = 0x220970u;
    // 0x220970: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x220970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x220974: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x220974u;
    {
        const bool branch_taken_0x220974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220974) {
            ctx->pc = 0x220A74u;
            goto label_220a74;
        }
    }
    ctx->pc = 0x22097Cu;
    // 0x22097c: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x22097cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x220980: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x220980u;
    {
        const bool branch_taken_0x220980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220980) {
            ctx->pc = 0x220A68u;
            goto label_220a68;
        }
    }
    ctx->pc = 0x220988u;
    // 0x220988: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x220988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x22098c: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x22098Cu;
    {
        const bool branch_taken_0x22098c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22098c) {
            ctx->pc = 0x220A68u;
            goto label_220a68;
        }
    }
    ctx->pc = 0x220994u;
    // 0x220994: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x220994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x220998: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x220998u;
    {
        const bool branch_taken_0x220998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220998) {
            ctx->pc = 0x220A68u;
            goto label_220a68;
        }
    }
    ctx->pc = 0x2209A0u;
    // 0x2209a0: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2209a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2209a4: 0x5043002e  beql        $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x2209A4u;
    {
        const bool branch_taken_0x2209a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2209a4) {
            ctx->pc = 0x2209A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2209A4u;
            // 0x2209a8: 0x92a2461b  lbu         $v0, 0x461B($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17947)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220A60u;
            goto label_220a60;
        }
    }
    ctx->pc = 0x2209ACu;
    // 0x2209ac: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x2209acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2209b0: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2209B0u;
    {
        const bool branch_taken_0x2209b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2209b0) {
            ctx->pc = 0x220A54u;
            goto label_220a54;
        }
    }
    ctx->pc = 0x2209B8u;
    // 0x2209b8: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x2209b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2209bc: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2209BCu;
    {
        const bool branch_taken_0x2209bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2209bc) {
            ctx->pc = 0x220A54u;
            goto label_220a54;
        }
    }
    ctx->pc = 0x2209C4u;
    // 0x2209c4: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x2209c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2209c8: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2209C8u;
    {
        const bool branch_taken_0x2209c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2209c8) {
            ctx->pc = 0x220A54u;
            goto label_220a54;
        }
    }
    ctx->pc = 0x2209D0u;
    // 0x2209d0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2209d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2209d4: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2209D4u;
    {
        const bool branch_taken_0x2209d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2209d4) {
            ctx->pc = 0x220A54u;
            goto label_220a54;
        }
    }
    ctx->pc = 0x2209DCu;
    // 0x2209dc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2209dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2209e0: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2209E0u;
    {
        const bool branch_taken_0x2209e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2209e0) {
            ctx->pc = 0x220A54u;
            goto label_220a54;
        }
    }
    ctx->pc = 0x2209E8u;
    // 0x2209e8: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2209e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2209ec: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2209ECu;
    {
        const bool branch_taken_0x2209ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2209ec) {
            ctx->pc = 0x220A54u;
            goto label_220a54;
        }
    }
    ctx->pc = 0x2209F4u;
    // 0x2209f4: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x2209f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2209f8: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2209F8u;
    {
        const bool branch_taken_0x2209f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2209f8) {
            ctx->pc = 0x220A54u;
            goto label_220a54;
        }
    }
    ctx->pc = 0x220A00u;
    // 0x220a00: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x220a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x220a04: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x220A04u;
    {
        const bool branch_taken_0x220a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220a04) {
            ctx->pc = 0x220A54u;
            goto label_220a54;
        }
    }
    ctx->pc = 0x220A0Cu;
    // 0x220a0c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x220a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x220a10: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x220A10u;
    {
        const bool branch_taken_0x220a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220a10) {
            ctx->pc = 0x220A48u;
            goto label_220a48;
        }
    }
    ctx->pc = 0x220A18u;
    // 0x220a18: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x220a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x220a1c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x220A1Cu;
    {
        const bool branch_taken_0x220a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220a1c) {
            ctx->pc = 0x220A48u;
            goto label_220a48;
        }
    }
    ctx->pc = 0x220A24u;
    // 0x220a24: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x220a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x220a28: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x220A28u;
    {
        const bool branch_taken_0x220a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220a28) {
            ctx->pc = 0x220A48u;
            goto label_220a48;
        }
    }
    ctx->pc = 0x220A30u;
    // 0x220a30: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x220a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x220a34: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x220A34u;
    {
        const bool branch_taken_0x220a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220a34) {
            ctx->pc = 0x220A48u;
            goto label_220a48;
        }
    }
    ctx->pc = 0x220A3Cu;
    // 0x220a3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220a40: 0x10430001  beq         $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x220A40u;
    {
        const bool branch_taken_0x220a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220a40) {
            ctx->pc = 0x220A48u;
            goto label_220a48;
        }
    }
    ctx->pc = 0x220A48u;
label_220a48:
    // 0x220a48: 0x92a24616  lbu         $v0, 0x4616($s5)
    ctx->pc = 0x220a48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17942)));
    // 0x220a4c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x220A4Cu;
    {
        const bool branch_taken_0x220a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A4Cu;
        // 0x220a50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a4c) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220A54u;
label_220a54:
    // 0x220a54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x220a54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220a58: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x220A58u;
    {
        const bool branch_taken_0x220a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A58u;
        // 0x220a5c: 0x64020005  daddiu      $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a58) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220A60u;
label_220a60:
    // 0x220a60: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x220A60u;
    {
        const bool branch_taken_0x220a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A60u;
        // 0x220a64: 0x64120005  daddiu      $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a60) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220A68u;
label_220a68:
    // 0x220a68: 0x92a2461c  lbu         $v0, 0x461C($s5)
    ctx->pc = 0x220a68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17948)));
    // 0x220a6c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x220A6Cu;
    {
        const bool branch_taken_0x220a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A6Cu;
        // 0x220a70: 0x64120009  daddiu      $s2, $zero, 0x9 (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a6c) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220A74u;
label_220a74:
    // 0x220a74: 0x92a24616  lbu         $v0, 0x4616($s5)
    ctx->pc = 0x220a74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17942)));
    // 0x220a78: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x220A78u;
    {
        const bool branch_taken_0x220a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A78u;
        // 0x220a7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a78) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220A80u;
label_220a80:
    // 0x220a80: 0x92a24617  lbu         $v0, 0x4617($s5)
    ctx->pc = 0x220a80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17943)));
    // 0x220a84: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x220A84u;
    {
        const bool branch_taken_0x220a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A84u;
        // 0x220a88: 0x64120002  daddiu      $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a84) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220A8Cu;
label_220a8c:
    // 0x220a8c: 0x92a24616  lbu         $v0, 0x4616($s5)
    ctx->pc = 0x220a8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17942)));
    // 0x220a90: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x220A90u;
    {
        const bool branch_taken_0x220a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A90u;
        // 0x220a94: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a90) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220A98u;
label_220a98:
    // 0x220a98: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x220A98u;
    {
        const bool branch_taken_0x220a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220A98u;
        // 0x220a9c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220a98) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220AA0u;
label_220aa0:
    // 0x220aa0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x220AA0u;
    {
        const bool branch_taken_0x220aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220AA0u;
        // 0x220aa4: 0x64120008  daddiu      $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220aa0) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220AA8u;
label_220aa8:
    // 0x220aa8: 0x92a24616  lbu         $v0, 0x4616($s5)
    ctx->pc = 0x220aa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17942)));
    // 0x220aac: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x220AACu;
    {
        const bool branch_taken_0x220aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220AACu;
        // 0x220ab0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220aac) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220AB4u;
label_220ab4:
    // 0x220ab4: 0x92a24616  lbu         $v0, 0x4616($s5)
    ctx->pc = 0x220ab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17942)));
    // 0x220ab8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x220AB8u;
    {
        const bool branch_taken_0x220ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220AB8u;
        // 0x220abc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220ab8) {
            ctx->pc = 0x220B3Cu;
            goto label_220b3c;
        }
    }
    ctx->pc = 0x220AC0u;
label_220ac0:
    // 0x220ac0: 0xc087804  jal         func_21E010
    ctx->pc = 0x220AC0u;
    SET_GPR_U32(ctx, 31, 0x220AC8u);
    ctx->pc = 0x21E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E010u, 0x220AC0u, 0x220AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220AC8u;
label_220ac8:
    // 0x220ac8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x220ac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220acc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x220accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x220ad0: 0x50820016  beql        $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x220AD0u;
    {
        const bool branch_taken_0x220ad0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x220ad0) {
            ctx->pc = 0x220AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220AD0u;
            // 0x220ad4: 0x64120002  daddiu      $s2, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220B2Cu;
            goto label_220b2c;
        }
    }
    ctx->pc = 0x220AD8u;
    // 0x220ad8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x220ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x220adc: 0x50820011  beql        $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x220ADCu;
    {
        const bool branch_taken_0x220adc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x220adc) {
            ctx->pc = 0x220AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220ADCu;
            // 0x220ae0: 0x64120001  daddiu      $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220B24u;
            goto label_220b24;
        }
    }
    ctx->pc = 0x220AE4u;
    // 0x220ae4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x220ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x220ae8: 0x5083000c  beql        $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x220AE8u;
    {
        const bool branch_taken_0x220ae8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x220ae8) {
            ctx->pc = 0x220AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220AE8u;
            // 0x220aec: 0x64120001  daddiu      $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220B1Cu;
            goto label_220b1c;
        }
    }
    ctx->pc = 0x220AF0u;
    // 0x220af0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x220af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220af4: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x220AF4u;
    {
        const bool branch_taken_0x220af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x220af4) {
            ctx->pc = 0x220AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220AF4u;
            // 0x220af8: 0x307100ff  andi        $s1, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220B14u;
            goto label_220b14;
        }
    }
    ctx->pc = 0x220AFCu;
    // 0x220afc: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x220AFCu;
    {
        const bool branch_taken_0x220afc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x220afc) {
            ctx->pc = 0x220B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220AFCu;
            // 0x220b00: 0x307200ff  andi        $s2, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220B0Cu;
            goto label_220b0c;
        }
    }
    ctx->pc = 0x220B04u;
    // 0x220b04: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x220B04u;
    {
        const bool branch_taken_0x220b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B04u;
        // 0x220b08: 0x322200ff  andi        $v0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b04) {
            ctx->pc = 0x220B34u;
            goto label_220b34;
        }
    }
    ctx->pc = 0x220B0Cu;
label_220b0c:
    // 0x220b0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x220B0Cu;
    {
        const bool branch_taken_0x220b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B0Cu;
        // 0x220b10: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b0c) {
            ctx->pc = 0x220B30u;
            goto label_220b30;
        }
    }
    ctx->pc = 0x220B14u;
label_220b14:
    // 0x220b14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x220B14u;
    {
        const bool branch_taken_0x220b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B14u;
        // 0x220b18: 0x6412000a  daddiu      $s2, $zero, 0xA (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b14) {
            ctx->pc = 0x220B30u;
            goto label_220b30;
        }
    }
    ctx->pc = 0x220B1Cu;
label_220b1c:
    // 0x220b1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x220B1Cu;
    {
        const bool branch_taken_0x220b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B1Cu;
        // 0x220b20: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b1c) {
            ctx->pc = 0x220B30u;
            goto label_220b30;
        }
    }
    ctx->pc = 0x220B24u;
label_220b24:
    // 0x220b24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x220B24u;
    {
        const bool branch_taken_0x220b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B24u;
        // 0x220b28: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b24) {
            ctx->pc = 0x220B30u;
            goto label_220b30;
        }
    }
    ctx->pc = 0x220B2Cu;
label_220b2c:
    // 0x220b2c: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x220b2cu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_220b30:
    // 0x220b30: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x220b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_220b34:
    // 0x220b34: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x220b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x220b38: 0x90424616  lbu         $v0, 0x4616($v0)
    ctx->pc = 0x220b38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17942)));
label_220b3c:
    // 0x220b3c: 0x325200ff  andi        $s2, $s2, 0xFF
    ctx->pc = 0x220b3cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x220b40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220b44: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x220b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x220b48: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x220b48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220b4c: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x220b4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x220b50: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220B50u;
    {
        const bool branch_taken_0x220b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x220B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B50u;
        // 0x220b54: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b50) {
            ctx->pc = 0x220B60u;
            goto label_220b60;
        }
    }
    ctx->pc = 0x220B58u;
label_220b58:
    // 0x220b58: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x220B58u;
    {
        const bool branch_taken_0x220b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B58u;
        // 0x220b5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b58) {
            ctx->pc = 0x220BD8u;
            goto label_220bd8;
        }
    }
    ctx->pc = 0x220B60u;
label_220b60:
    // 0x220b60: 0x32d500ff  andi        $s5, $s6, 0xFF
    ctx->pc = 0x220b60u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_220b64:
    // 0x220b64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x220b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220b68: 0xc08bd0c  jal         func_22F430
    ctx->pc = 0x220B68u;
    SET_GPR_U32(ctx, 31, 0x220B70u);
    ctx->pc = 0x220B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220B68u;
    // 0x220b6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F430u, 0x220B68u, 0x220B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220B70u;
label_220b70:
    // 0x220b70: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x220b70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220b74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x220b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x220b78: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x220B78u;
    {
        const bool branch_taken_0x220b78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x220b78) {
            ctx->pc = 0x220BBCu;
            goto label_220bbc;
        }
    }
    ctx->pc = 0x220B80u;
    // 0x220b80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x220b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x220b84: 0x52a20014  beql        $s5, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x220B84u;
    {
        const bool branch_taken_0x220b84 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x220b84) {
            ctx->pc = 0x220B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220B84u;
            // 0x220b88: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220BD8u;
            goto label_220bd8;
        }
    }
    ctx->pc = 0x220B8Cu;
    // 0x220b8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x220b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220b90: 0x52a20007  beql        $s5, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x220B90u;
    {
        const bool branch_taken_0x220b90 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x220b90) {
            ctx->pc = 0x220B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220B90u;
            // 0x220b94: 0x328200ff  andi        $v0, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220BB0u;
            goto label_220bb0;
        }
    }
    ctx->pc = 0x220B98u;
    // 0x220b98: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x220B98u;
    {
        const bool branch_taken_0x220b98 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x220b98) {
            ctx->pc = 0x220BA8u;
            goto label_220ba8;
        }
    }
    ctx->pc = 0x220BA0u;
    // 0x220ba0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x220BA0u;
    {
        const bool branch_taken_0x220ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BA0u;
        // 0x220ba4: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220ba0) {
            ctx->pc = 0x220BC0u;
            goto label_220bc0;
        }
    }
    ctx->pc = 0x220BA8u;
label_220ba8:
    // 0x220ba8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x220BA8u;
    {
        const bool branch_taken_0x220ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BA8u;
        // 0x220bac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220ba8) {
            ctx->pc = 0x220BD8u;
            goto label_220bd8;
        }
    }
    ctx->pc = 0x220BB0u;
label_220bb0:
    // 0x220bb0: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x220bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x220bb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x220BB4u;
    {
        const bool branch_taken_0x220bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BB4u;
        // 0x220bb8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220bb4) {
            ctx->pc = 0x220BD8u;
            goto label_220bd8;
        }
    }
    ctx->pc = 0x220BBCu;
label_220bbc:
    // 0x220bbc: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x220bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_220bc0:
    // 0x220bc0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x220bc0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220bc4: 0x291102a  slt         $v0, $s4, $s1
    ctx->pc = 0x220bc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x220bc8: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x220BC8u;
    {
        const bool branch_taken_0x220bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x220bc8) {
            ctx->pc = 0x220B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_220b64;
        }
    }
    ctx->pc = 0x220BD0u;
    // 0x220bd0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x220BD0u;
    {
        const bool branch_taken_0x220bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220bd0) {
            ctx->pc = 0x220B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_220b58;
        }
    }
    ctx->pc = 0x220BD8u;
label_220bd8:
    // 0x220bd8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x220bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x220bdc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x220bdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x220be0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x220be0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220be4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x220be4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x220be8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x220be8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220bec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x220becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220bf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x220bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220bf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x220BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BF8u;
        // 0x220bfc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220C00u;
}

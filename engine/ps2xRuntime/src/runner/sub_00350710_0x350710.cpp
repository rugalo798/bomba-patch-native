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

// Function: sub_00350710
// Address: 0x350710 - 0x350b10
void sub_00350710_0x350710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00350710_0x350710");
#endif

    switch (ctx->pc) {
        case 0x350774u: goto label_350774;
        case 0x3507a8u: goto label_3507a8;
        case 0x3507b0u: goto label_3507b0;
        case 0x350818u: goto label_350818;
        case 0x3508e8u: goto label_3508e8;
        case 0x3508f0u: goto label_3508f0;
        case 0x3508fcu: goto label_3508fc;
        case 0x35092cu: goto label_35092c;
        case 0x35093cu: goto label_35093c;
        case 0x35094cu: goto label_35094c;
        case 0x350958u: goto label_350958;
        case 0x350964u: goto label_350964;
        case 0x35096cu: goto label_35096c;
        case 0x350974u: goto label_350974;
        case 0x350980u: goto label_350980;
        case 0x350990u: goto label_350990;
        case 0x3509b8u: goto label_3509b8;
        case 0x3509c0u: goto label_3509c0;
        case 0x3509f0u: goto label_3509f0;
        case 0x3509fcu: goto label_3509fc;
        case 0x350a20u: goto label_350a20;
        case 0x350a2cu: goto label_350a2c;
        case 0x350a50u: goto label_350a50;
        case 0x350a58u: goto label_350a58;
        case 0x350a60u: goto label_350a60;
        case 0x350a68u: goto label_350a68;
        case 0x350aa8u: goto label_350aa8;
        case 0x350accu: goto label_350acc;
        case 0x350ad4u: goto label_350ad4;
        case 0x350adcu: goto label_350adc;
        default: break;
    }

    ctx->pc = 0x350710u;

    // 0x350710: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x350710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x350714: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x350714u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x350718: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x350718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x35071c: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x35071cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x350720: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x350720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x350724: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x350724u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x350728: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x350728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x35072c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x35072cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x350730: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x350730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x350734: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x350734u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x350738: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x350738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x35073c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x35073cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350740: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x350740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x350744: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x350744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350748: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x350748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x35074c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x35074cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350750: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x350750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x350754: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x350754u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350758: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x350758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35075c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x35075cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x350760: 0x858021  addu        $s0, $a0, $a1
    ctx->pc = 0x350760u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x350764: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x350764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350768: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x350768u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x35076c: 0x64050001  daddiu      $a1, $zero, 0x1
    ctx->pc = 0x35076cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x350770: 0x24c67ad0  addiu       $a2, $a2, 0x7AD0
    ctx->pc = 0x350770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31440));
label_350774:
    // 0x350774: 0x90e407ea  lbu         $a0, 0x7EA($a3)
    ctx->pc = 0x350774u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2026)));
    // 0x350778: 0x2484fff8  addiu       $a0, $a0, -0x8
    ctx->pc = 0x350778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x35077c: 0x2c810015  sltiu       $at, $a0, 0x15
    ctx->pc = 0x35077cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x350780: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x350780u;
    {
        const bool branch_taken_0x350780 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x350780) {
            ctx->pc = 0x3507B8u;
            goto label_3507b8;
        }
    }
    ctx->pc = 0x350788u;
    // 0x350788: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x350788u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x35078c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x35078cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x350790: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x350790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x350794: 0x800008  jr          $a0
    ctx->pc = 0x350794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3507A0u: goto label_3507a0;
            case 0x3507A8u: goto label_3507a8;
            case 0x3507B0u: goto label_3507b0;
            case 0x3507B8u: goto label_3507b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350794u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x35079Cu;
    // 0x35079c: 0x0  nop
    ctx->pc = 0x35079cu;
    // NOP
label_3507a0:
    // 0x3507a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3507A0u;
    {
        const bool branch_taken_0x3507a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3507A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3507A0u;
        // 0x3507a4: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3507a0) {
            ctx->pc = 0x3507B8u;
            goto label_3507b8;
        }
    }
    ctx->pc = 0x3507A8u;
label_3507a8:
    // 0x3507a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3507A8u;
    {
        const bool branch_taken_0x3507a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3507ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3507A8u;
        // 0x3507ac: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3507a8) {
            ctx->pc = 0x3507B8u;
            goto label_3507b8;
        }
    }
    ctx->pc = 0x3507B0u;
label_3507b0:
    // 0x3507b0: 0x25040001  addiu       $a0, $t0, 0x1
    ctx->pc = 0x3507b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3507b4: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x3507b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_3507b8:
    // 0x3507b8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3507b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3507bc: 0x2924000b  slti        $a0, $t1, 0xB
    ctx->pc = 0x3507bcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3507c0: 0x1480ffec  bnez        $a0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x3507C0u;
    {
        const bool branch_taken_0x3507c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3507C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3507C0u;
        // 0x3507c4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3507c0) {
            ctx->pc = 0x350774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350774;
        }
    }
    ctx->pc = 0x3507C8u;
    // 0x3507c8: 0x311200ff  andi        $s2, $t0, 0xFF
    ctx->pc = 0x3507c8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x3507cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3507ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3507d0: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x3507d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3507d4: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x3507d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3507d8: 0x2418001d  addiu       $t8, $zero, 0x1D
    ctx->pc = 0x3507d8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x3507dc: 0x240f0027  addiu       $t7, $zero, 0x27
    ctx->pc = 0x3507dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x3507e0: 0x240e0028  addiu       $t6, $zero, 0x28
    ctx->pc = 0x3507e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x3507e4: 0x240d0026  addiu       $t5, $zero, 0x26
    ctx->pc = 0x3507e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x3507e8: 0x240c0025  addiu       $t4, $zero, 0x25
    ctx->pc = 0x3507e8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3507ec: 0x240b0024  addiu       $t3, $zero, 0x24
    ctx->pc = 0x3507ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3507f0: 0x240a0015  addiu       $t2, $zero, 0x15
    ctx->pc = 0x3507f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x3507f4: 0x24160011  addiu       $s6, $zero, 0x11
    ctx->pc = 0x3507f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3507f8: 0x24170013  addiu       $s7, $zero, 0x13
    ctx->pc = 0x3507f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x3507fc: 0x241e000d  addiu       $fp, $zero, 0xD
    ctx->pc = 0x3507fcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x350800: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x350800u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x350804: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x350804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x350808: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x350808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x35080c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x35080cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x350810: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x350810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x350814: 0x2419001e  addiu       $t9, $zero, 0x1E
    ctx->pc = 0x350814u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_350818:
    // 0x350818: 0x929107ea  lbu         $s1, 0x7EA($s4)
    ctx->pc = 0x350818u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2026)));
    // 0x35081c: 0x123900ad  beq         $s1, $t9, . + 4 + (0xAD << 2)
    ctx->pc = 0x35081Cu;
    {
        const bool branch_taken_0x35081c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 25));
        if (branch_taken_0x35081c) {
            ctx->pc = 0x350AD4u;
            goto label_350ad4;
        }
    }
    ctx->pc = 0x350824u;
    // 0x350824: 0x123800ab  beq         $s1, $t8, . + 4 + (0xAB << 2)
    ctx->pc = 0x350824u;
    {
        const bool branch_taken_0x350824 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 24));
        if (branch_taken_0x350824) {
            ctx->pc = 0x350AD4u;
            goto label_350ad4;
        }
    }
    ctx->pc = 0x35082Cu;
    // 0x35082c: 0x122f00a9  beq         $s1, $t7, . + 4 + (0xA9 << 2)
    ctx->pc = 0x35082Cu;
    {
        const bool branch_taken_0x35082c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x35082c) {
            ctx->pc = 0x350AD4u;
            goto label_350ad4;
        }
    }
    ctx->pc = 0x350834u;
    // 0x350834: 0x122e00a7  beq         $s1, $t6, . + 4 + (0xA7 << 2)
    ctx->pc = 0x350834u;
    {
        const bool branch_taken_0x350834 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 14));
        if (branch_taken_0x350834) {
            ctx->pc = 0x350AD4u;
            goto label_350ad4;
        }
    }
    ctx->pc = 0x35083Cu;
    // 0x35083c: 0x122d00a5  beq         $s1, $t5, . + 4 + (0xA5 << 2)
    ctx->pc = 0x35083Cu;
    {
        const bool branch_taken_0x35083c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 13));
        if (branch_taken_0x35083c) {
            ctx->pc = 0x350AD4u;
            goto label_350ad4;
        }
    }
    ctx->pc = 0x350844u;
    // 0x350844: 0x122c00a3  beq         $s1, $t4, . + 4 + (0xA3 << 2)
    ctx->pc = 0x350844u;
    {
        const bool branch_taken_0x350844 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 12));
        if (branch_taken_0x350844) {
            ctx->pc = 0x350AD4u;
            goto label_350ad4;
        }
    }
    ctx->pc = 0x35084Cu;
    // 0x35084c: 0x122b00a1  beq         $s1, $t3, . + 4 + (0xA1 << 2)
    ctx->pc = 0x35084Cu;
    {
        const bool branch_taken_0x35084c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 11));
        if (branch_taken_0x35084c) {
            ctx->pc = 0x350AD4u;
            goto label_350ad4;
        }
    }
    ctx->pc = 0x350854u;
    // 0x350854: 0x122a0026  beq         $s1, $t2, . + 4 + (0x26 << 2)
    ctx->pc = 0x350854u;
    {
        const bool branch_taken_0x350854 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 10));
        if (branch_taken_0x350854) {
            ctx->pc = 0x3508F0u;
            goto label_3508f0;
        }
    }
    ctx->pc = 0x35085Cu;
    // 0x35085c: 0x12360024  beq         $s1, $s6, . + 4 + (0x24 << 2)
    ctx->pc = 0x35085Cu;
    {
        const bool branch_taken_0x35085c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 22));
        if (branch_taken_0x35085c) {
            ctx->pc = 0x3508F0u;
            goto label_3508f0;
        }
    }
    ctx->pc = 0x350864u;
    // 0x350864: 0x12370020  beq         $s1, $s7, . + 4 + (0x20 << 2)
    ctx->pc = 0x350864u;
    {
        const bool branch_taken_0x350864 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 23));
        if (branch_taken_0x350864) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x35086Cu;
    // 0x35086c: 0x123e001e  beq         $s1, $fp, . + 4 + (0x1E << 2)
    ctx->pc = 0x35086Cu;
    {
        const bool branch_taken_0x35086c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 30));
        if (branch_taken_0x35086c) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x350874u;
    // 0x350874: 0x2415000e  addiu       $s5, $zero, 0xE
    ctx->pc = 0x350874u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x350878: 0x1235001b  beq         $s1, $s5, . + 4 + (0x1B << 2)
    ctx->pc = 0x350878u;
    {
        const bool branch_taken_0x350878 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x350878) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x350880u;
    // 0x350880: 0x2415000c  addiu       $s5, $zero, 0xC
    ctx->pc = 0x350880u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x350884: 0x12350018  beq         $s1, $s5, . + 4 + (0x18 << 2)
    ctx->pc = 0x350884u;
    {
        const bool branch_taken_0x350884 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x350884) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x35088Cu;
    // 0x35088c: 0x2415000b  addiu       $s5, $zero, 0xB
    ctx->pc = 0x35088cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x350890: 0x12350015  beq         $s1, $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x350890u;
    {
        const bool branch_taken_0x350890 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x350890) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x350898u;
    // 0x350898: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x350898u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x35089c: 0x12350012  beq         $s1, $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x35089Cu;
    {
        const bool branch_taken_0x35089c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x35089c) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x3508A4u;
    // 0x3508a4: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x3508a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3508a8: 0x1235000f  beq         $s1, $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x3508A8u;
    {
        const bool branch_taken_0x3508a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x3508a8) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x3508B0u;
    // 0x3508b0: 0x24150007  addiu       $s5, $zero, 0x7
    ctx->pc = 0x3508b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3508b4: 0x1235000c  beq         $s1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x3508B4u;
    {
        const bool branch_taken_0x3508b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x3508b4) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x3508BCu;
    // 0x3508bc: 0x1229000a  beq         $s1, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x3508BCu;
    {
        const bool branch_taken_0x3508bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 9));
        if (branch_taken_0x3508bc) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x3508C4u;
    // 0x3508c4: 0x12280008  beq         $s1, $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3508C4u;
    {
        const bool branch_taken_0x3508c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 8));
        if (branch_taken_0x3508c4) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x3508CCu;
    // 0x3508cc: 0x12270006  beq         $s1, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x3508CCu;
    {
        const bool branch_taken_0x3508cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 7));
        if (branch_taken_0x3508cc) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x3508D4u;
    // 0x3508d4: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x3508d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3508d8: 0x12350003  beq         $s1, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x3508D8u;
    {
        const bool branch_taken_0x3508d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x3508d8) {
            ctx->pc = 0x3508E8u;
            goto label_3508e8;
        }
    }
    ctx->pc = 0x3508E0u;
    // 0x3508e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3508E0u;
    {
        const bool branch_taken_0x3508e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3508E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3508E0u;
        // 0x3508e4: 0xa2870800  sb          $a3, 0x800($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2048), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3508e0) {
            ctx->pc = 0x3508FCu;
            goto label_3508fc;
        }
    }
    ctx->pc = 0x3508E8u;
label_3508e8:
    // 0x3508e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3508E8u;
    {
        const bool branch_taken_0x3508e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3508ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3508E8u;
        // 0x3508ec: 0xa2800800  sb          $zero, 0x800($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2048), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3508e8) {
            ctx->pc = 0x3508FCu;
            goto label_3508fc;
        }
    }
    ctx->pc = 0x3508F0u;
label_3508f0:
    // 0x3508f0: 0x56490002  bnel        $s2, $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3508F0u;
    {
        const bool branch_taken_0x3508f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 9));
        if (branch_taken_0x3508f0) {
            ctx->pc = 0x3508F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3508F0u;
            // 0x3508f4: 0xa2800800  sb          $zero, 0x800($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 2048), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3508FCu;
            goto label_3508fc;
        }
    }
    ctx->pc = 0x3508F8u;
    // 0x3508f8: 0xa2870800  sb          $a3, 0x800($s4)
    ctx->pc = 0x3508f8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2048), (uint8_t)GPR_U32(ctx, 7));
label_3508fc:
    // 0x3508fc: 0xa28007f5  sb          $zero, 0x7F5($s4)
    ctx->pc = 0x3508fcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2037), (uint8_t)GPR_U32(ctx, 0));
    // 0x350900: 0x929107ea  lbu         $s1, 0x7EA($s4)
    ctx->pc = 0x350900u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2026)));
    // 0x350904: 0x2e210029  sltiu       $at, $s1, 0x29
    ctx->pc = 0x350904u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x350908: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x350908u;
    {
        const bool branch_taken_0x350908 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x350908) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x350910u;
    // 0x350910: 0x11a880  sll         $s5, $s1, 2
    ctx->pc = 0x350910u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x350914: 0x3c11003c  lui         $s1, 0x3C
    ctx->pc = 0x350914u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
    // 0x350918: 0x26317a20  addiu       $s1, $s1, 0x7A20
    ctx->pc = 0x350918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 31264));
    // 0x35091c: 0x2b18821  addu        $s1, $s5, $s1
    ctx->pc = 0x35091cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x350920: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x350920u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x350924: 0x2200008  jr          $s1
    ctx->pc = 0x350924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x35092Cu: goto label_35092c;
            case 0x35093Cu: goto label_35093c;
            case 0x35094Cu: goto label_35094c;
            case 0x350958u: goto label_350958;
            case 0x350964u: goto label_350964;
            case 0x35096Cu: goto label_35096c;
            case 0x350974u: goto label_350974;
            case 0x350980u: goto label_350980;
            case 0x350990u: goto label_350990;
            case 0x35099Cu: goto label_35099c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350924u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x35092Cu;
label_35092c:
    // 0x35092c: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x35092Cu;
    {
        const bool branch_taken_0x35092c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x35092c) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x350934u;
    // 0x350934: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x350934u;
    {
        const bool branch_taken_0x350934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350934u;
        // 0x350938: 0xa28607f5  sb          $a2, 0x7F5($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2037), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350934) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x35093Cu;
label_35093c:
    // 0x35093c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x35093Cu;
    {
        const bool branch_taken_0x35093c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35093c) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x350944u;
    // 0x350944: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x350944u;
    {
        const bool branch_taken_0x350944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350944u;
        // 0x350948: 0xa28607f5  sb          $a2, 0x7F5($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2037), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350944) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x35094Cu;
label_35094c:
    // 0x35094c: 0x24110090  addiu       $s1, $zero, 0x90
    ctx->pc = 0x35094cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x350950: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x350950u;
    {
        const bool branch_taken_0x350950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350950u;
        // 0x350954: 0xa29107f5  sb          $s1, 0x7F5($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2037), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350950) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x350958u;
label_350958:
    // 0x350958: 0x24110012  addiu       $s1, $zero, 0x12
    ctx->pc = 0x350958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x35095c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x35095Cu;
    {
        const bool branch_taken_0x35095c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35095Cu;
        // 0x350960: 0xa29107f5  sb          $s1, 0x7F5($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2037), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35095c) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x350964u;
label_350964:
    // 0x350964: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x350964u;
    {
        const bool branch_taken_0x350964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350964u;
        // 0x350968: 0xa28507f5  sb          $a1, 0x7F5($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2037), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350964) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x35096Cu;
label_35096c:
    // 0x35096c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x35096Cu;
    {
        const bool branch_taken_0x35096c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35096Cu;
        // 0x350970: 0xa28407f5  sb          $a0, 0x7F5($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2037), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35096c) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x350974u;
label_350974:
    // 0x350974: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x350974u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x350978: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x350978u;
    {
        const bool branch_taken_0x350978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350978u;
        // 0x35097c: 0xa29107f5  sb          $s1, 0x7F5($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2037), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350978) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x350980u;
label_350980:
    // 0x350980: 0x16490006  bne         $s2, $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x350980u;
    {
        const bool branch_taken_0x350980 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 9));
        if (branch_taken_0x350980) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x350988u;
    // 0x350988: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x350988u;
    {
        const bool branch_taken_0x350988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350988u;
        // 0x35098c: 0xa28507f5  sb          $a1, 0x7F5($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2037), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350988) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x350990u;
label_350990:
    // 0x350990: 0x16490002  bne         $s2, $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x350990u;
    {
        const bool branch_taken_0x350990 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 9));
        if (branch_taken_0x350990) {
            ctx->pc = 0x35099Cu;
            goto label_35099c;
        }
    }
    ctx->pc = 0x350998u;
    // 0x350998: 0xa28407f5  sb          $a0, 0x7F5($s4)
    ctx->pc = 0x350998u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2037), (uint8_t)GPR_U32(ctx, 4));
label_35099c:
    // 0x35099c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x35099cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3509a0: 0x2a71000b  slti        $s1, $s3, 0xB
    ctx->pc = 0x3509a0u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3509a4: 0x1620ff9c  bnez        $s1, . + 4 + (-0x64 << 2)
    ctx->pc = 0x3509A4u;
    {
        const bool branch_taken_0x3509a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3509A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3509A4u;
        // 0x3509a8: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3509a4) {
            ctx->pc = 0x350818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350818;
        }
    }
    ctx->pc = 0x3509ACu;
    // 0x3509ac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3509acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3509b0: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x3509b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3509b4: 0x26120002  addiu       $s2, $s0, 0x2
    ctx->pc = 0x3509b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_3509b8:
    // 0x3509b8: 0xc0a1e64  jal         func_287990
    ctx->pc = 0x3509B8u;
    SET_GPR_U32(ctx, 31, 0x3509C0u);
    ctx->pc = 0x3509BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3509B8u;
    // 0x3509bc: 0x926407ea  lbu         $a0, 0x7EA($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2026)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287990u, 0x3509B8u, 0x3509C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3509C0u;
label_3509c0:
    // 0x3509c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3509c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3509c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3509c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3509c8: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3509C8u;
    {
        const bool branch_taken_0x3509c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3509c8) {
            ctx->pc = 0x350A68u;
            goto label_350a68;
        }
    }
    ctx->pc = 0x3509D0u;
    // 0x3509d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3509d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3509d4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3509D4u;
    {
        const bool branch_taken_0x3509d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3509d4) {
            ctx->pc = 0x350A20u;
            goto label_350a20;
        }
    }
    ctx->pc = 0x3509DCu;
    // 0x3509dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3509dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3509e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3509E0u;
    {
        const bool branch_taken_0x3509e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3509e0) {
            ctx->pc = 0x3509F0u;
            goto label_3509f0;
        }
    }
    ctx->pc = 0x3509E8u;
    // 0x3509e8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3509E8u;
    {
        const bool branch_taken_0x3509e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3509e8) {
            ctx->pc = 0x350A78u;
            goto label_350a78;
        }
    }
    ctx->pc = 0x3509F0u;
label_3509f0:
    // 0x3509f0: 0x926407ea  lbu         $a0, 0x7EA($s3)
    ctx->pc = 0x3509f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2026)));
    // 0x3509f4: 0xc0a208c  jal         func_288230
    ctx->pc = 0x3509F4u;
    SET_GPR_U32(ctx, 31, 0x3509FCu);
    ctx->pc = 0x3509F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3509F4u;
    // 0x3509f8: 0x2414000f  addiu       $s4, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x3509F4u, 0x3509FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3509FCu;
label_3509fc:
    // 0x3509fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3509fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x350a00: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x350a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x350a04: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x350A04u;
    {
        const bool branch_taken_0x350a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x350a04) {
            ctx->pc = 0x350A18u;
            goto label_350a18;
        }
    }
    ctx->pc = 0x350A0Cu;
    // 0x350a0c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x350A0Cu;
    {
        const bool branch_taken_0x350a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350a0c) {
            ctx->pc = 0x350A80u;
            goto label_350a80;
        }
    }
    ctx->pc = 0x350A14u;
    // 0x350a14: 0x0  nop
    ctx->pc = 0x350a14u;
    // NOP
label_350a18:
    // 0x350a18: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x350A18u;
    {
        const bool branch_taken_0x350a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A18u;
        // 0x350a1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350a18) {
            ctx->pc = 0x350A80u;
            goto label_350a80;
        }
    }
    ctx->pc = 0x350A20u;
label_350a20:
    // 0x350a20: 0x926407ea  lbu         $a0, 0x7EA($s3)
    ctx->pc = 0x350a20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2026)));
    // 0x350a24: 0xc0a208c  jal         func_288230
    ctx->pc = 0x350A24u;
    SET_GPR_U32(ctx, 31, 0x350A2Cu);
    ctx->pc = 0x350A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350A24u;
    // 0x350a28: 0x24140022  addiu       $s4, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x350A24u, 0x350A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350A2Cu;
label_350a2c:
    // 0x350a2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x350a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x350a30: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x350a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x350a34: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x350A34u;
    {
        const bool branch_taken_0x350a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x350a34) {
            ctx->pc = 0x350A58u;
            goto label_350a58;
        }
    }
    ctx->pc = 0x350A3Cu;
    // 0x350a3c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x350a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x350a40: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x350A40u;
    {
        const bool branch_taken_0x350a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x350a40) {
            ctx->pc = 0x350A50u;
            goto label_350a50;
        }
    }
    ctx->pc = 0x350A48u;
    // 0x350a48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x350A48u;
    {
        const bool branch_taken_0x350a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350a48) {
            ctx->pc = 0x350A60u;
            goto label_350a60;
        }
    }
    ctx->pc = 0x350A50u;
label_350a50:
    // 0x350a50: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x350A50u;
    {
        const bool branch_taken_0x350a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A50u;
        // 0x350a54: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350a50) {
            ctx->pc = 0x350A80u;
            goto label_350a80;
        }
    }
    ctx->pc = 0x350A58u;
label_350a58:
    // 0x350a58: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x350A58u;
    {
        const bool branch_taken_0x350a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A58u;
        // 0x350a5c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350a58) {
            ctx->pc = 0x350A80u;
            goto label_350a80;
        }
    }
    ctx->pc = 0x350A60u;
label_350a60:
    // 0x350a60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x350A60u;
    {
        const bool branch_taken_0x350a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A60u;
        // 0x350a64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350a60) {
            ctx->pc = 0x350A80u;
            goto label_350a80;
        }
    }
    ctx->pc = 0x350A68u;
label_350a68:
    // 0x350a68: 0x2414002f  addiu       $s4, $zero, 0x2F
    ctx->pc = 0x350a68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x350a6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x350A6Cu;
    {
        const bool branch_taken_0x350a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A6Cu;
        // 0x350a70: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350a6c) {
            ctx->pc = 0x350A80u;
            goto label_350a80;
        }
    }
    ctx->pc = 0x350A74u;
    // 0x350a74: 0x0  nop
    ctx->pc = 0x350a74u;
    // NOP
label_350a78:
    // 0x350a78: 0x2414002f  addiu       $s4, $zero, 0x2F
    ctx->pc = 0x350a78u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x350a7c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x350a7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350a80:
    // 0x350a80: 0x924207d4  lbu         $v0, 0x7D4($s2)
    ctx->pc = 0x350a80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2004)));
    // 0x350a84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x350a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x350a88: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x350a88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x350a8c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x350A8Cu;
    {
        const bool branch_taken_0x350a8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x350a8c) {
            ctx->pc = 0x350AA8u;
            goto label_350aa8;
        }
    }
    ctx->pc = 0x350A94u;
    // 0x350a94: 0x924207d4  lbu         $v0, 0x7D4($s2)
    ctx->pc = 0x350a94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2004)));
    // 0x350a98: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x350a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x350a9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x350a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x350aa0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x350AA0u;
    {
        const bool branch_taken_0x350aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350AA0u;
        // 0x350aa4: 0xa24207d4  sb          $v0, 0x7D4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2004), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350aa0) {
            ctx->pc = 0x350AB0u;
            goto label_350ab0;
        }
    }
    ctx->pc = 0x350AA8u;
label_350aa8:
    // 0x350aa8: 0xa25407d4  sb          $s4, 0x7D4($s2)
    ctx->pc = 0x350aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2004), (uint8_t)GPR_U32(ctx, 20));
    // 0x350aac: 0x0  nop
    ctx->pc = 0x350aacu;
    // NOP
label_350ab0:
    // 0x350ab0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x350ab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x350ab4: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x350ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x350ab8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x350ab8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x350abc: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x350ABCu;
    {
        const bool branch_taken_0x350abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x350AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350ABCu;
        // 0x350ac0: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350abc) {
            ctx->pc = 0x3509B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3509b8;
        }
    }
    ctx->pc = 0x350AC4u;
    // 0x350ac4: 0xc0d4460  jal         func_351180
    ctx->pc = 0x350AC4u;
    SET_GPR_U32(ctx, 31, 0x350ACCu);
    ctx->pc = 0x350AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350AC4u;
    // 0x350ac8: 0x260407d6  addiu       $a0, $s0, 0x7D6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2006));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351180u, 0x350AC4u, 0x350ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350ACCu;
label_350acc:
    // 0x350acc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x350ACCu;
    {
        const bool branch_taken_0x350acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350ACCu;
        // 0x350ad0: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350acc) {
            ctx->pc = 0x350ADCu;
            goto label_350adc;
        }
    }
    ctx->pc = 0x350AD4u;
label_350ad4:
    // 0x350ad4: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x350AD4u;
    {
        const bool branch_taken_0x350ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350AD4u;
        // 0x350ad8: 0xa2880800  sb          $t0, 0x800($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 2048), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350ad4) {
            ctx->pc = 0x3508FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3508fc;
        }
    }
    ctx->pc = 0x350ADCu;
label_350adc:
    // 0x350adc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x350adcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x350ae0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x350ae0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x350ae4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x350ae4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x350ae8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x350ae8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x350aec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x350aecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x350af0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x350af0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x350af4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x350af4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x350af8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x350af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x350afc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x350afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x350b00: 0x3e00008  jr          $ra
    ctx->pc = 0x350B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B00u;
        // 0x350b04: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x350B08u;
    // 0x350b08: 0x0  nop
    ctx->pc = 0x350b08u;
    // NOP
    // 0x350b0c: 0x0  nop
    ctx->pc = 0x350b0cu;
    // NOP
    ctx->pc = 0x350b10u;
}

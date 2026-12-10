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

// Function: sub_00110700
// Address: 0x110700 - 0x1107a0
void sub_00110700_0x110700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110700_0x110700");
#endif

    switch (ctx->pc) {
        case 0x110738u: goto label_110738;
        case 0x110754u: goto label_110754;
        case 0x110768u: goto label_110768;
        default: break;
    }

    ctx->pc = 0x110700u;

    // 0x110700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x110700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x110704: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x110704u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x110708: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11070c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11070cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x110710: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x110710u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x110714: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110714u;
    {
        const bool branch_taken_0x110714 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x110718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110714u;
        // 0x110718: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110714) {
            ctx->pc = 0x11072Cu;
            goto label_11072c;
        }
    }
    ctx->pc = 0x11071Cu;
    // 0x11071c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x11071cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x110720: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x110720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x110724: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x110724u;
    {
        const bool branch_taken_0x110724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x110724) {
            ctx->pc = 0x110728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110724u;
            // 0x110728: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110738u;
            goto label_110738;
        }
    }
    ctx->pc = 0x11072Cu;
label_11072c:
    // 0x11072c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x11072cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x110730: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x110730u;
    {
        const bool branch_taken_0x110730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110730u;
        // 0x110734: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110730) {
            ctx->pc = 0x11078Cu;
            goto label_11078c;
        }
    }
    ctx->pc = 0x110738u;
label_110738:
    // 0x110738: 0x24515218  addiu       $s1, $v0, 0x5218
    ctx->pc = 0x110738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 21016));
    // 0x11073c: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x11073cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x110740: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110740u;
    {
        const bool branch_taken_0x110740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x110740) {
            ctx->pc = 0x110744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110740u;
            // 0x110744: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110754u;
            goto label_110754;
        }
    }
    ctx->pc = 0x110748u;
    // 0x110748: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x110748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x11074c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x11074Cu;
    {
        const bool branch_taken_0x11074c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11074Cu;
        // 0x110750: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11074c) {
            ctx->pc = 0x11078Cu;
            goto label_11078c;
        }
    }
    ctx->pc = 0x110754u;
label_110754:
    // 0x110754: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x110754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x110758: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x110758u;
    {
        const bool branch_taken_0x110758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110758) {
            ctx->pc = 0x110768u;
            goto label_110768;
        }
    }
    ctx->pc = 0x110760u;
    // 0x110760: 0xc0440a6  jal         func_110298
    ctx->pc = 0x110760u;
    SET_GPR_U32(ctx, 31, 0x110768u);
    ctx->pc = 0x110764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110760u;
    // 0x110764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110298u, 0x110760u, 0x110768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110768u;
label_110768:
    // 0x110768: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x110768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x11076c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11076cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110770: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x110770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x110774: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x110774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x110778: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x110778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11077c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x11077cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x110780: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x110780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x110784: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x110784u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x110788: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x110788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_11078c:
    // 0x11078c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11078cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110790: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110790u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110794: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110794u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110798: 0x3e00008  jr          $ra
    ctx->pc = 0x110798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110798u;
        // 0x11079c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1107A0u;
}

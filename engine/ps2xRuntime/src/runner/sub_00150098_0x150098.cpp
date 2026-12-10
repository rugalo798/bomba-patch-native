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

// Function: sub_00150098
// Address: 0x150098 - 0x1501b8
void sub_00150098_0x150098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150098_0x150098");
#endif

    switch (ctx->pc) {
        case 0x1500b0u: goto label_1500b0;
        case 0x1500b8u: goto label_1500b8;
        case 0x1500c0u: goto label_1500c0;
        case 0x1500f4u: goto label_1500f4;
        case 0x150110u: goto label_150110;
        case 0x15012cu: goto label_15012c;
        case 0x150148u: goto label_150148;
        case 0x150150u: goto label_150150;
        case 0x150158u: goto label_150158;
        case 0x150160u: goto label_150160;
        case 0x150178u: goto label_150178;
        case 0x150180u: goto label_150180;
        case 0x150198u: goto label_150198;
        case 0x1501a8u: goto label_1501a8;
        default: break;
    }

    ctx->pc = 0x150098u;

    // 0x150098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x150098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15009c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x15009cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1500a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1500a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1500a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1500a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1500a8: 0xc042248  jal         func_108920
    ctx->pc = 0x1500A8u;
    SET_GPR_U32(ctx, 31, 0x1500B0u);
    ctx->pc = 0x1500ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1500A8u;
    // 0x1500ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108920u, 0x1500A8u, 0x1500B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1500B0u;
label_1500b0:
    // 0x1500b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1500B0u;
    {
        const bool branch_taken_0x1500b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1500B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1500B0u;
        // 0x1500b4: 0x3c11004f  lui         $s1, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)79 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1500b0) {
            ctx->pc = 0x1500DCu;
            goto label_1500dc;
        }
    }
    ctx->pc = 0x1500B8u;
label_1500b8:
    // 0x1500b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1500b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1500bc: 0x0  nop
    ctx->pc = 0x1500bcu;
    // NOP
label_1500c0:
    // 0x1500c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1500c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1500c4: 0x0  nop
    ctx->pc = 0x1500c4u;
    // NOP
    // 0x1500c8: 0x0  nop
    ctx->pc = 0x1500c8u;
    // NOP
    // 0x1500cc: 0x0  nop
    ctx->pc = 0x1500ccu;
    // NOP
    // 0x1500d0: 0x0  nop
    ctx->pc = 0x1500d0u;
    // NOP
    // 0x1500d4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1500D4u;
    {
        const bool branch_taken_0x1500d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1500d4) {
            ctx->pc = 0x1500C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1500c0;
        }
    }
    ctx->pc = 0x1500DCu;
label_1500dc:
    // 0x1500dc: 0x2630d200  addiu       $s0, $s1, -0x2E00
    ctx->pc = 0x1500dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294955520));
    // 0x1500e0: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x1500e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x1500e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1500e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1500e8: 0x34a50900  ori         $a1, $a1, 0x900
    ctx->pc = 0x1500e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2304);
    // 0x1500ec: 0xc042432  jal         func_1090C8
    ctx->pc = 0x1500ECu;
    SET_GPR_U32(ctx, 31, 0x1500F4u);
    ctx->pc = 0x1500F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1500ECu;
    // 0x1500f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1090C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1090C8u, 0x1500ECu, 0x1500F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1500F4u;
label_1500f4:
    // 0x1500f4: 0x4400016  bltz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1500F4u;
    {
        const bool branch_taken_0x1500f4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1500F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1500F4u;
        // 0x1500f8: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1500f4) {
            ctx->pc = 0x150150u;
            goto label_150150;
        }
    }
    ctx->pc = 0x1500FCu;
    // 0x1500fc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x1500fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x150100: 0x1040ffed  beqz        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x150100u;
    {
        const bool branch_taken_0x150100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150100u;
        // 0x150104: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150100) {
            ctx->pc = 0x1500B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1500b8;
        }
    }
    ctx->pc = 0x150108u;
    // 0x150108: 0xc054116  jal         func_150458
    ctx->pc = 0x150108u;
    SET_GPR_U32(ctx, 31, 0x150110u);
    ctx->pc = 0x150458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150458u, 0x150108u, 0x150110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150110u;
label_150110:
    // 0x150110: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x150110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150114: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x150114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x150118: 0x101103  sra         $v0, $s0, 4
    ctx->pc = 0x150118u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 4));
    // 0x15011c: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x15011Cu;
    {
        const bool branch_taken_0x15011c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x150120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15011Cu;
        // 0x150120: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15011c) {
            ctx->pc = 0x150160u;
            goto label_150160;
        }
    }
    ctx->pc = 0x150124u;
    // 0x150124: 0xc042012  jal         func_108048
    ctx->pc = 0x150124u;
    SET_GPR_U32(ctx, 31, 0x15012Cu);
    ctx->pc = 0x150128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150124u;
    // 0x150128: 0x248493d0  addiu       $a0, $a0, -0x6C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x150124u, 0x15012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15012Cu;
label_15012c:
    // 0x15012c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15012cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x150130: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x150130u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x150134: 0x248493f8  addiu       $a0, $a0, -0x6C08
    ctx->pc = 0x150134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939640));
    // 0x150138: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x150138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15013c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x15013cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x150140: 0xc042012  jal         func_108048
    ctx->pc = 0x150140u;
    SET_GPR_U32(ctx, 31, 0x150148u);
    ctx->pc = 0x150144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150140u;
    // 0x150144: 0x103a03  sra         $a3, $s0, 8 (Delay Slot)
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x150140u, 0x150148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150148u;
label_150148:
    // 0x150148: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x150148u;
    {
        const bool branch_taken_0x150148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150148u;
        // 0x15014c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150148) {
            ctx->pc = 0x150184u;
            goto label_150184;
        }
    }
    ctx->pc = 0x150150u;
label_150150:
    // 0x150150: 0xc054004  jal         func_150010
    ctx->pc = 0x150150u;
    SET_GPR_U32(ctx, 31, 0x150158u);
    ctx->pc = 0x150154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150150u;
    // 0x150154: 0x248493b8  addiu       $a0, $a0, -0x6C48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150010u, 0x150150u, 0x150158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150158u;
label_150158:
    // 0x150158: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x150158u;
    {
        const bool branch_taken_0x150158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150158u;
        // 0x15015c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150158) {
            ctx->pc = 0x150184u;
            goto label_150184;
        }
    }
    ctx->pc = 0x150160u;
label_150160:
    // 0x150160: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x150160u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x150164: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x150164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150168: 0x2610d2c0  addiu       $s0, $s0, -0x2D40
    ctx->pc = 0x150168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955712));
    // 0x15016c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x15016cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x150170: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x150170u;
    SET_GPR_U32(ctx, 31, 0x150178u);
    ctx->pc = 0x150174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150170u;
    // 0x150174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x150170u, 0x150178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150178u;
label_150178:
    // 0x150178: 0xc05400e  jal         func_150038
    ctx->pc = 0x150178u;
    SET_GPR_U32(ctx, 31, 0x150180u);
    ctx->pc = 0x15017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150178u;
    // 0x15017c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150038u, 0x150178u, 0x150180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150180u;
label_150180:
    // 0x150180: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150184:
    // 0x150184: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x150184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x150188: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x150188u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15018c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15018cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x150190: 0x3e00008  jr          $ra
    ctx->pc = 0x150190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150190u;
        // 0x150194: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150198u;
label_150198:
    // 0x150198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x150198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15019c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15019cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1501a0: 0xc05400e  jal         func_150038
    ctx->pc = 0x1501A0u;
    SET_GPR_U32(ctx, 31, 0x1501A8u);
    ctx->pc = 0x1501A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1501A0u;
    // 0x1501a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150038u, 0x1501A0u, 0x1501A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1501A8u;
label_1501a8:
    // 0x1501a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1501a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1501ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1501ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1501B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501ACu;
        // 0x1501b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1501ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1501B4u;
    // 0x1501b4: 0x0  nop
    ctx->pc = 0x1501b4u;
    // NOP
    ctx->pc = 0x1501b8u;
}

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

// Function: sub_00168000
// Address: 0x168000 - 0x168150
void sub_00168000_0x168000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168000_0x168000");
#endif

    switch (ctx->pc) {
        case 0x168068u: goto label_168068;
        case 0x168070u: goto label_168070;
        case 0x168078u: goto label_168078;
        case 0x168084u: goto label_168084;
        case 0x16808cu: goto label_16808c;
        case 0x1680a0u: goto label_1680a0;
        case 0x1680a8u: goto label_1680a8;
        case 0x1680b4u: goto label_1680b4;
        case 0x1680e8u: goto label_1680e8;
        case 0x1680f0u: goto label_1680f0;
        default: break;
    }

    ctx->pc = 0x168000u;

    // 0x168000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x168000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x168004: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168008: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x168008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16800c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16800cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168010: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168014: 0x24637824  addiu       $v1, $v1, 0x7824
    ctx->pc = 0x168014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30756));
    // 0x168018: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x168018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16801c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16801cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168020: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x168020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x168024: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x168024u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x367824u));
    // 0x168028: 0x10800032  beqz        $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x168028u;
    {
        const bool branch_taken_0x168028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168028u;
        // 0x16802c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168028) {
            ctx->pc = 0x1680F4u;
            goto label_1680f4;
        }
    }
    ctx->pc = 0x168030u;
    // 0x168030: 0x82240002  lb          $a0, 0x2($s1)
    ctx->pc = 0x168030u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x168034: 0x54830030  bnel        $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x168034u;
    {
        const bool branch_taken_0x168034 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x168034) {
            ctx->pc = 0x168038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168034u;
            // 0x168038: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1680F8u;
            goto label_1680f8;
        }
    }
    ctx->pc = 0x16803Cu;
    // 0x16803c: 0x3c120036  lui         $s2, 0x36
    ctx->pc = 0x16803cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)54 << 16));
    // 0x168040: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x168040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168044: 0x2644782c  addiu       $a0, $s2, 0x782C
    ctx->pc = 0x168044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 30764));
    // 0x168048: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x16804c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x16804cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x36782Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x36782Cu, _value); } while (0);
    // 0x168050: 0x24427820  addiu       $v0, $v0, 0x7820
    ctx->pc = 0x168050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30752));
    // 0x168054: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x168054u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x367820u));
    // 0x168058: 0x1465000f  bne         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x168058u;
    {
        const bool branch_taken_0x168058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x168058) {
            ctx->pc = 0x168098u;
            goto label_168098;
        }
    }
    ctx->pc = 0x168060u;
    // 0x168060: 0xc05d27c  jal         func_1749F0
    ctx->pc = 0x168060u;
    SET_GPR_U32(ctx, 31, 0x168068u);
    ctx->pc = 0x1749F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749F0u, 0x168060u, 0x168068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168068u;
label_168068:
    // 0x168068: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168068u;
    SET_GPR_U32(ctx, 31, 0x168070u);
    ctx->pc = 0x16806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168068u;
    // 0x16806c: 0x24041400  addiu       $a0, $zero, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168068u, 0x168070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168070u;
label_168070:
    // 0x168070: 0xc045298  jal         func_114A60
    ctx->pc = 0x168070u;
    SET_GPR_U32(ctx, 31, 0x168078u);
    ctx->pc = 0x114A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114A60u, 0x168070u, 0x168078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168078u;
label_168078:
    // 0x168078: 0x24041401  addiu       $a0, $zero, 0x1401
    ctx->pc = 0x168078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5121));
    // 0x16807c: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16807Cu;
    SET_GPR_U32(ctx, 31, 0x168084u);
    ctx->pc = 0x168080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16807Cu;
    // 0x168080: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16807Cu, 0x168084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168084u;
label_168084:
    // 0x168084: 0xc05d29a  jal         func_174A68
    ctx->pc = 0x168084u;
    SET_GPR_U32(ctx, 31, 0x16808Cu);
    ctx->pc = 0x174A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174A68u, 0x168084u, 0x16808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16808Cu;
label_16808c:
    // 0x16808c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16808Cu;
    {
        const bool branch_taken_0x16808c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16808Cu;
        // 0x168090: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16808c) {
            ctx->pc = 0x1680B8u;
            goto label_1680b8;
        }
    }
    ctx->pc = 0x168094u;
    // 0x168094: 0x0  nop
    ctx->pc = 0x168094u;
    // NOP
label_168098:
    // 0x168098: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168098u;
    SET_GPR_U32(ctx, 31, 0x1680A0u);
    ctx->pc = 0x16809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168098u;
    // 0x16809c: 0x24041500  addiu       $a0, $zero, 0x1500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168098u, 0x1680A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1680A0u;
label_1680a0:
    // 0x1680a0: 0xc045298  jal         func_114A60
    ctx->pc = 0x1680A0u;
    SET_GPR_U32(ctx, 31, 0x1680A8u);
    ctx->pc = 0x114A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114A60u, 0x1680A0u, 0x1680A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1680A8u;
label_1680a8:
    // 0x1680a8: 0x24041501  addiu       $a0, $zero, 0x1501
    ctx->pc = 0x1680a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5377));
    // 0x1680ac: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1680ACu;
    SET_GPR_U32(ctx, 31, 0x1680B4u);
    ctx->pc = 0x1680B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1680ACu;
    // 0x1680b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1680ACu, 0x1680B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1680B4u;
label_1680b4:
    // 0x1680b4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1680b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1680b8:
    // 0x1680b8: 0x2643782c  addiu       $v1, $s2, 0x782C
    ctx->pc = 0x1680b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 30764));
    // 0x1680bc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1680bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1680c0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1680c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1680c4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1680C4u;
    {
        const bool branch_taken_0x1680c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1680C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1680C4u;
        // 0x1680c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1680c4) {
            ctx->pc = 0x1680F4u;
            goto label_1680f4;
        }
    }
    ctx->pc = 0x1680CCu;
    // 0x1680cc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1680ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1680d0: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1680D0u;
    {
        const bool branch_taken_0x1680d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1680D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1680D0u;
        // 0x1680d4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1680d0) {
            ctx->pc = 0x1680F0u;
            goto label_1680f0;
        }
    }
    ctx->pc = 0x1680D8u;
    // 0x1680d8: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x1680d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
    // 0x1680dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1680dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1680e0: 0xc042012  jal         func_108048
    ctx->pc = 0x1680E0u;
    SET_GPR_U32(ctx, 31, 0x1680E8u);
    ctx->pc = 0x1680E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1680E0u;
    // 0x1680e4: 0x2484c188  addiu       $a0, $a0, -0x3E78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x1680E0u, 0x1680E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1680E8u;
label_1680e8:
    // 0x1680e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1680E8u;
    {
        const bool branch_taken_0x1680e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1680ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1680E8u;
        // 0x1680ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1680e8) {
            ctx->pc = 0x1680F4u;
            goto label_1680f4;
        }
    }
    ctx->pc = 0x1680F0u;
label_1680f0:
    // 0x1680f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1680f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1680f4:
    // 0x1680f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1680f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1680f8:
    // 0x1680f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1680f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1680fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1680fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168100: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x168100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x168104: 0x3e00008  jr          $ra
    ctx->pc = 0x168104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168104u;
        // 0x168108: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16810Cu;
    // 0x16810c: 0x0  nop
    ctx->pc = 0x16810cu;
    // NOP
    // 0x168110: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168114: 0x3e00008  jr          $ra
    ctx->pc = 0x168114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168114u;
        // 0x168118: 0xa0447854  sb          $a0, 0x7854($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 30804), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16811Cu;
    // 0x16811c: 0x0  nop
    ctx->pc = 0x16811cu;
    // NOP
    // 0x168120: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168124: 0x3e00008  jr          $ra
    ctx->pc = 0x168124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168124u;
        // 0x168128: 0xac447850  sw          $a0, 0x7850($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30800), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16812Cu;
    // 0x16812c: 0x0  nop
    ctx->pc = 0x16812cu;
    // NOP
    // 0x168130: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168134: 0x3e00008  jr          $ra
    ctx->pc = 0x168134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168134u;
        // 0x168138: 0x90627854  lbu         $v0, 0x7854($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30804)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16813Cu;
    // 0x16813c: 0x0  nop
    ctx->pc = 0x16813cu;
    // NOP
    // 0x168140: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168144: 0x3e00008  jr          $ra
    ctx->pc = 0x168144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168144u;
        // 0x168148: 0x8c627850  lw          $v0, 0x7850($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30800)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16814Cu;
    // 0x16814c: 0x0  nop
    ctx->pc = 0x16814cu;
    // NOP
    ctx->pc = 0x168150u;
}

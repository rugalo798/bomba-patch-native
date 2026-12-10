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

// Function: sub_0010D800
// Address: 0x10d800 - 0x10db60
void sub_0010D800_0x10d800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D800_0x10d800");
#endif

    switch (ctx->pc) {
        case 0x10d810u: goto label_10d810;
        case 0x10d844u: goto label_10d844;
        case 0x10d870u: goto label_10d870;
        case 0x10d8a0u: goto label_10d8a0;
        case 0x10d8f4u: goto label_10d8f4;
        case 0x10d910u: goto label_10d910;
        case 0x10d930u: goto label_10d930;
        case 0x10d960u: goto label_10d960;
        case 0x10d980u: goto label_10d980;
        case 0x10d9a0u: goto label_10d9a0;
        case 0x10d9d0u: goto label_10d9d0;
        case 0x10d9f0u: goto label_10d9f0;
        case 0x10da10u: goto label_10da10;
        case 0x10da40u: goto label_10da40;
        case 0x10da60u: goto label_10da60;
        case 0x10da84u: goto label_10da84;
        case 0x10dabcu: goto label_10dabc;
        case 0x10dae0u: goto label_10dae0;
        case 0x10db04u: goto label_10db04;
        case 0x10db3cu: goto label_10db3c;
        default: break;
    }

    ctx->pc = 0x10d800u;

    // 0x10d800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10d800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10d804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10d804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10d808: 0xc0435e2  jal         func_10D788
    ctx->pc = 0x10D808u;
    SET_GPR_U32(ctx, 31, 0x10D810u);
    ctx->pc = 0x10D788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D788u, 0x10D808u, 0x10D810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D810u;
label_10d810:
    // 0x10d810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10d810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10d814: 0x3e00008  jr          $ra
    ctx->pc = 0x10D814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D814u;
        // 0x10d818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D81Cu;
    // 0x10d81c: 0x0  nop
    ctx->pc = 0x10d81cu;
    // NOP
    // 0x10d820: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10d820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10d824: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10d824u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10d828: 0x8c433c28  lw          $v1, 0x3C28($v0)
    ctx->pc = 0x10d828u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C28u));
    // 0x10d82c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x10d82cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d830: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10d830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10d834: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10D834u;
    {
        const bool branch_taken_0x10d834 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x10D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D834u;
        // 0x10d838: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d834) {
            ctx->pc = 0x10D844u;
            goto label_10d844;
        }
    }
    ctx->pc = 0x10D83Cu;
    // 0x10d83c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x10D83Cu;
    {
        const bool branch_taken_0x10d83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D83Cu;
        // 0x10d840: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d83c) {
            ctx->pc = 0x10D900u;
            goto label_10d900;
        }
    }
    ctx->pc = 0x10D844u;
label_10d844:
    // 0x10d844: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x10d844u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10d848: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x10d848u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
    // 0x10d84c: 0x24e3f0c0  addiu       $v1, $a3, -0xF40
    ctx->pc = 0x10d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963392));
    // 0x10d850: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x10d850u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3CF0C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3CF0C4u, _value); } while (0);
    // 0x10d854: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x10d854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10d858: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x10D858u;
    {
        const bool branch_taken_0x10d858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D858u;
        // 0x10d85c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d858) {
            ctx->pc = 0x10D8A0u;
            goto label_10d8a0;
        }
    }
    ctx->pc = 0x10D860u;
    // 0x10d860: 0x3c09003d  lui         $t1, 0x3D
    ctx->pc = 0x10d860u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)61 << 16));
    // 0x10d864: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10d864u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10d868: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x10d868u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x10d86c: 0x0  nop
    ctx->pc = 0x10d86cu;
    // NOP
label_10d870:
    // 0x10d870: 0x290200fc  slti        $v0, $t0, 0xFC
    ctx->pc = 0x10d870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x10d874: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10D874u;
    {
        const bool branch_taken_0x10d874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D874u;
        // 0x10d878: 0xc81021  addu        $v0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d874) {
            ctx->pc = 0x10D8A8u;
            goto label_10d8a8;
        }
    }
    ctx->pc = 0x10D87Cu;
    // 0x10d87c: 0x24e3f0c0  addiu       $v1, $a3, -0xF40
    ctx->pc = 0x10d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963392));
    // 0x10d880: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x10d880u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10d884: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x10d884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x10d888: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x10d888u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x10d88c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x10d88cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x10d890: 0x5480fff7  bnel        $a0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10D890u;
    {
        const bool branch_taken_0x10d890 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d890) {
            ctx->pc = 0x10D894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D890u;
            // 0x10d894: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d870;
        }
    }
    ctx->pc = 0x10D898u;
    // 0x10d898: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10D898u;
    {
        const bool branch_taken_0x10d898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D898u;
        // 0x10d89c: 0x240200fc  addiu       $v0, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d898) {
            ctx->pc = 0x10D8ACu;
            goto label_10d8ac;
        }
    }
    ctx->pc = 0x10D8A0u;
label_10d8a0:
    // 0x10d8a0: 0x3c09003d  lui         $t1, 0x3D
    ctx->pc = 0x10d8a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)61 << 16));
    // 0x10d8a4: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10d8a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
label_10d8a8:
    // 0x10d8a8: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x10d8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_10d8ac:
    // 0x10d8ac: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D8ACu;
    {
        const bool branch_taken_0x10d8ac = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x10d8ac) {
            ctx->pc = 0x10D8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D8ACu;
            // 0x10d8b0: 0xace5f0c0  sw          $a1, -0xF40($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 4294963392), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D8C4u;
            goto label_10d8c4;
        }
    }
    ctx->pc = 0x10D8B4u;
    // 0x10d8b4: 0x24e2f0c0  addiu       $v0, $a3, -0xF40
    ctx->pc = 0x10d8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963392));
    // 0x10d8b8: 0x240800fb  addiu       $t0, $zero, 0xFB
    ctx->pc = 0x10d8b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x10d8bc: 0xa04000ff  sb          $zero, 0xFF($v0)
    ctx->pc = 0x10d8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 255), (uint8_t)GPR_U32(ctx, 0));
    // 0x10d8c0: 0xace5f0c0  sw          $a1, -0xF40($a3)
    ctx->pc = 0x10d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294963392), GPR_U32(ctx, 5));
label_10d8c4:
    // 0x10d8c4: 0x24e2f0c0  addiu       $v0, $a3, -0xF40
    ctx->pc = 0x10d8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963392));
    // 0x10d8c8: 0x2524f000  addiu       $a0, $t1, -0x1000
    ctx->pc = 0x10d8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294963200));
    // 0x10d8cc: 0xa04000ff  sb          $zero, 0xFF($v0)
    ctx->pc = 0x10d8ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 255), (uint8_t)GPR_U32(ctx, 0));
    // 0x10d8d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x10d8d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d8d4: 0x25080005  addiu       $t0, $t0, 0x5
    ctx->pc = 0x10d8d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x10d8d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10d8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10d8dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x10d8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10d8e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d8e4: 0x2609f040  addiu       $t1, $s0, -0xFC0
    ctx->pc = 0x10d8e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963264));
    // 0x10d8e8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10d8e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d8ec: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10D8ECu;
    SET_GPR_U32(ctx, 31, 0x10D8F4u);
    ctx->pc = 0x10D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D8ECu;
    // 0x10d8f0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10D8ECu, 0x10D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D8F4u;
label_10d8f4:
    // 0x10d8f4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x10D8F4u;
    {
        const bool branch_taken_0x10d8f4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D8F4u;
        // 0x10d8f8: 0x8e02f040  lw          $v0, -0xFC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d8f4) {
            ctx->pc = 0x10D900u;
            goto label_10d900;
        }
    }
    ctx->pc = 0x10D8FCu;
    // 0x10d8fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10d900:
    // 0x10d900: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10d900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10d904: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10d904u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d908: 0x3e00008  jr          $ra
    ctx->pc = 0x10D908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D908u;
        // 0x10d90c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D910u;
label_10d910:
    // 0x10d910: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10d910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10d914: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10d914u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10d918: 0x8c433c28  lw          $v1, 0x3C28($v0)
    ctx->pc = 0x10d918u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C28u));
    // 0x10d91c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10d91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10d920: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10D920u;
    {
        const bool branch_taken_0x10d920 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x10D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D920u;
        // 0x10d924: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d920) {
            ctx->pc = 0x10D930u;
            goto label_10d930;
        }
    }
    ctx->pc = 0x10D928u;
    // 0x10d928: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x10D928u;
    {
        const bool branch_taken_0x10d928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D928u;
        // 0x10d92c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d928) {
            ctx->pc = 0x10D970u;
            goto label_10d970;
        }
    }
    ctx->pc = 0x10D930u;
label_10d930:
    // 0x10d930: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10d930u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10d934: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10d934u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10d938: 0x2484f000  addiu       $a0, $a0, -0x1000
    ctx->pc = 0x10d938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963200));
    // 0x10d93c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10d93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10d940: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x10d940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x10d944: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d948: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10d948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d94c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10d94cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d950: 0x2609f040  addiu       $t1, $s0, -0xFC0
    ctx->pc = 0x10d950u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963264));
    // 0x10d954: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10d954u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d958: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10D958u;
    SET_GPR_U32(ctx, 31, 0x10D960u);
    ctx->pc = 0x10D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D958u;
    // 0x10d95c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10D958u, 0x10D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D960u;
label_10d960:
    // 0x10d960: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10D960u;
    {
        const bool branch_taken_0x10d960 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10d960) {
            ctx->pc = 0x10D964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D960u;
            // 0x10d964: 0x8e02f040  lw          $v0, -0xFC0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D970u;
            goto label_10d970;
        }
    }
    ctx->pc = 0x10D968u;
    // 0x10d968: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10d968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10d96c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10d96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_10d970:
    // 0x10d970: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10d970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10d974: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10d974u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d978: 0x3e00008  jr          $ra
    ctx->pc = 0x10D978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D978u;
        // 0x10d97c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D980u;
label_10d980:
    // 0x10d980: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10d980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10d984: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10d984u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10d988: 0x8c433c28  lw          $v1, 0x3C28($v0)
    ctx->pc = 0x10d988u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C28u));
    // 0x10d98c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10d98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10d990: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10D990u;
    {
        const bool branch_taken_0x10d990 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x10D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D990u;
        // 0x10d994: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d990) {
            ctx->pc = 0x10D9A0u;
            goto label_10d9a0;
        }
    }
    ctx->pc = 0x10D998u;
    // 0x10d998: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x10D998u;
    {
        const bool branch_taken_0x10d998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D998u;
        // 0x10d99c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d998) {
            ctx->pc = 0x10D9E0u;
            goto label_10d9e0;
        }
    }
    ctx->pc = 0x10D9A0u;
label_10d9a0:
    // 0x10d9a0: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10d9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10d9a4: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10d9a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10d9a8: 0x2484f000  addiu       $a0, $a0, -0x1000
    ctx->pc = 0x10d9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963200));
    // 0x10d9ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10d9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10d9b0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x10d9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x10d9b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d9b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d9b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10d9b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d9bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10d9bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d9c0: 0x2609f040  addiu       $t1, $s0, -0xFC0
    ctx->pc = 0x10d9c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963264));
    // 0x10d9c4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10d9c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d9c8: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10D9C8u;
    SET_GPR_U32(ctx, 31, 0x10D9D0u);
    ctx->pc = 0x10D9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D9C8u;
    // 0x10d9cc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10D9C8u, 0x10D9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D9D0u;
label_10d9d0:
    // 0x10d9d0: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10D9D0u;
    {
        const bool branch_taken_0x10d9d0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10d9d0) {
            ctx->pc = 0x10D9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D9D0u;
            // 0x10d9d4: 0x8e02f040  lw          $v0, -0xFC0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D9E0u;
            goto label_10d9e0;
        }
    }
    ctx->pc = 0x10D9D8u;
    // 0x10d9d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10d9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10d9dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10d9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_10d9e0:
    // 0x10d9e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10d9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10d9e4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10d9e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x10D9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D9E8u;
        // 0x10d9ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D9F0u;
label_10d9f0:
    // 0x10d9f0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10d9f4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10d9f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10d9f8: 0x8c433c28  lw          $v1, 0x3C28($v0)
    ctx->pc = 0x10d9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C28u));
    // 0x10d9fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10d9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10da00: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10DA00u;
    {
        const bool branch_taken_0x10da00 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x10DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA00u;
        // 0x10da04: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10da00) {
            ctx->pc = 0x10DA10u;
            goto label_10da10;
        }
    }
    ctx->pc = 0x10DA08u;
    // 0x10da08: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x10DA08u;
    {
        const bool branch_taken_0x10da08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA08u;
        // 0x10da0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10da08) {
            ctx->pc = 0x10DA50u;
            goto label_10da50;
        }
    }
    ctx->pc = 0x10DA10u;
label_10da10:
    // 0x10da10: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10da10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10da14: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10da14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10da18: 0x2484f000  addiu       $a0, $a0, -0x1000
    ctx->pc = 0x10da18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963200));
    // 0x10da1c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10da1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10da20: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x10da20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10da24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10da24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10da28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10da2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da30: 0x2609f040  addiu       $t1, $s0, -0xFC0
    ctx->pc = 0x10da30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963264));
    // 0x10da34: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10da34u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10da38: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10DA38u;
    SET_GPR_U32(ctx, 31, 0x10DA40u);
    ctx->pc = 0x10DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DA38u;
    // 0x10da3c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10DA38u, 0x10DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DA40u;
label_10da40:
    // 0x10da40: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10DA40u;
    {
        const bool branch_taken_0x10da40 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10da40) {
            ctx->pc = 0x10DA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DA40u;
            // 0x10da44: 0x8e02f040  lw          $v0, -0xFC0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DA50u;
            goto label_10da50;
        }
    }
    ctx->pc = 0x10DA48u;
    // 0x10da48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10da48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10da4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10da4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_10da50:
    // 0x10da50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10da50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10da54: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10da54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10da58: 0x3e00008  jr          $ra
    ctx->pc = 0x10DA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA58u;
        // 0x10da5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10DA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10DA60u;
label_10da60:
    // 0x10da60: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10da60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10da64: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10da64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10da68: 0x8c623c28  lw          $v0, 0x3C28($v1)
    ctx->pc = 0x10da68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C28u));
    // 0x10da6c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10da6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10da70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10da74: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10DA74u;
    {
        const bool branch_taken_0x10da74 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA74u;
        // 0x10da78: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10da74) {
            ctx->pc = 0x10DA84u;
            goto label_10da84;
        }
    }
    ctx->pc = 0x10DA7Cu;
    // 0x10da7c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x10DA7Cu;
    {
        const bool branch_taken_0x10da7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA7Cu;
        // 0x10da80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10da7c) {
            ctx->pc = 0x10DACCu;
            goto label_10dacc;
        }
    }
    ctx->pc = 0x10DA84u;
label_10da84:
    // 0x10da84: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x10da84u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
    // 0x10da88: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10da88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10da8c: 0xace5f080  sw          $a1, -0xF80($a3)
    ctx->pc = 0x10da8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3CF080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3CF080u, _value); } while (0);
    // 0x10da90: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10da90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10da94: 0x2484f000  addiu       $a0, $a0, -0x1000
    ctx->pc = 0x10da94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963200));
    // 0x10da98: 0x24e7f080  addiu       $a3, $a3, -0xF80
    ctx->pc = 0x10da98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963328));
    // 0x10da9c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10da9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10daa0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x10daa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10daa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10daa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10daa8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x10daa8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10daac: 0x2609f040  addiu       $t1, $s0, -0xFC0
    ctx->pc = 0x10daacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963264));
    // 0x10dab0: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10dab0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10dab4: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10DAB4u;
    SET_GPR_U32(ctx, 31, 0x10DABCu);
    ctx->pc = 0x10DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DAB4u;
    // 0x10dab8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10DAB4u, 0x10DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DABCu;
label_10dabc:
    // 0x10dabc: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10DABCu;
    {
        const bool branch_taken_0x10dabc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10dabc) {
            ctx->pc = 0x10DAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DABCu;
            // 0x10dac0: 0x8e02f040  lw          $v0, -0xFC0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DACCu;
            goto label_10dacc;
        }
    }
    ctx->pc = 0x10DAC4u;
    // 0x10dac4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10dac8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10dac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_10dacc:
    // 0x10dacc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10daccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10dad0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10dad0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10dad4: 0x3e00008  jr          $ra
    ctx->pc = 0x10DAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DAD4u;
        // 0x10dad8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10DAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10DADCu;
    // 0x10dadc: 0x0  nop
    ctx->pc = 0x10dadcu;
    // NOP
label_10dae0:
    // 0x10dae0: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10dae4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10dae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10dae8: 0x8c623c28  lw          $v0, 0x3C28($v1)
    ctx->pc = 0x10dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C28u));
    // 0x10daec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10daecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10daf0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10daf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10daf4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10DAF4u;
    {
        const bool branch_taken_0x10daf4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DAF4u;
        // 0x10daf8: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10daf4) {
            ctx->pc = 0x10DB04u;
            goto label_10db04;
        }
    }
    ctx->pc = 0x10DAFCu;
    // 0x10dafc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x10DAFCu;
    {
        const bool branch_taken_0x10dafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DAFCu;
        // 0x10db00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dafc) {
            ctx->pc = 0x10DB4Cu;
            goto label_10db4c;
        }
    }
    ctx->pc = 0x10DB04u;
label_10db04:
    // 0x10db04: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x10db04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
    // 0x10db08: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10db08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10db0c: 0xace5f080  sw          $a1, -0xF80($a3)
    ctx->pc = 0x10db0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3CF080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3CF080u, _value); } while (0);
    // 0x10db10: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10db10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10db14: 0x2484f000  addiu       $a0, $a0, -0x1000
    ctx->pc = 0x10db14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963200));
    // 0x10db18: 0x24e7f080  addiu       $a3, $a3, -0xF80
    ctx->pc = 0x10db18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963328));
    // 0x10db1c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10db1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10db20: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x10db20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x10db24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10db24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10db28: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x10db28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10db2c: 0x2609f040  addiu       $t1, $s0, -0xFC0
    ctx->pc = 0x10db2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963264));
    // 0x10db30: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10db30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10db34: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10DB34u;
    SET_GPR_U32(ctx, 31, 0x10DB3Cu);
    ctx->pc = 0x10DB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DB34u;
    // 0x10db38: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10DB34u, 0x10DB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DB3Cu;
label_10db3c:
    // 0x10db3c: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10DB3Cu;
    {
        const bool branch_taken_0x10db3c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10db3c) {
            ctx->pc = 0x10DB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DB3Cu;
            // 0x10db40: 0x8e02f040  lw          $v0, -0xFC0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DB4Cu;
            goto label_10db4c;
        }
    }
    ctx->pc = 0x10DB44u;
    // 0x10db44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10db44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10db48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10db48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_10db4c:
    // 0x10db4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10db4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10db50: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10db50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10db54: 0x3e00008  jr          $ra
    ctx->pc = 0x10DB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DB54u;
        // 0x10db58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10DB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10DB5Cu;
    // 0x10db5c: 0x0  nop
    ctx->pc = 0x10db5cu;
    // NOP
    ctx->pc = 0x10db60u;
}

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

// Function: sub_001BD3E0
// Address: 0x1bd3e0 - 0x1bd550
void sub_001BD3E0_0x1bd3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD3E0_0x1bd3e0");
#endif

    switch (ctx->pc) {
        case 0x1bd414u: goto label_1bd414;
        case 0x1bd43cu: goto label_1bd43c;
        case 0x1bd458u: goto label_1bd458;
        case 0x1bd484u: goto label_1bd484;
        case 0x1bd488u: goto label_1bd488;
        case 0x1bd498u: goto label_1bd498;
        case 0x1bd4d8u: goto label_1bd4d8;
        case 0x1bd4f0u: goto label_1bd4f0;
        case 0x1bd4f8u: goto label_1bd4f8;
        default: break;
    }

    ctx->pc = 0x1bd3e0u;

label_1bd3e0:
    // 0x1bd3e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bd3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bd3e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bd3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bd3e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bd3e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd3ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bd3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bd3f0: 0x128040  sll         $s0, $s2, 1
    ctx->pc = 0x1bd3f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1bd3f4: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x1bd3f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1bd3f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bd3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bd3fc: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x1bd3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1bd400: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1bd400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1bd404: 0x2128023  subu        $s0, $s0, $s2
    ctx->pc = 0x1bd404u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1bd408: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x1bd408u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1bd40c: 0xc06f91c  jal         func_1BE470
    ctx->pc = 0x1BD40Cu;
    SET_GPR_U32(ctx, 31, 0x1BD414u);
    ctx->pc = 0x1BD410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD40Cu;
    // 0x1bd410: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE470u, 0x1BD40Cu, 0x1BD414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD414u;
label_1bd414:
    // 0x1bd414: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bd414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd418: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bd418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd41c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bd41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd420: 0x2623000c  addiu       $v1, $s1, 0xC
    ctx->pc = 0x1bd420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1bd424: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD424u;
    {
        const bool branch_taken_0x1bd424 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD424u;
        // 0x1bd428: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd424) {
            ctx->pc = 0x1BD440u;
            goto label_1bd440;
        }
    }
    ctx->pc = 0x1BD42Cu;
    // 0x1bd42c: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x1bd42cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x1bd430: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1bd430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1bd434: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1BD434u;
    SET_GPR_U32(ctx, 31, 0x1BD43Cu);
    ctx->pc = 0x1BD438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD434u;
    // 0x1bd438: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1BD434u, 0x1BD43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD43Cu;
label_1bd43c:
    // 0x1bd43c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1bd43cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bd440:
    // 0x1bd440: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bd440u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd444: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bd444u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bd448: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bd448u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd44c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1bd44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bd450: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD450u;
        // 0x1bd454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD458u;
label_1bd458:
    // 0x1bd458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bd458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bd45c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bd45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bd460: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bd460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd464: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bd464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bd468: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bd468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bd46c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1bd46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1bd470: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x1bd470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x1bd474: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BD474u;
    {
        const bool branch_taken_0x1bd474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD474u;
        // 0x1bd478: 0x263001d8  addiu       $s0, $s1, 0x1D8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd474) {
            ctx->pc = 0x1BD484u;
            goto label_1bd484;
        }
    }
    ctx->pc = 0x1BD47Cu;
    // 0x1bd47c: 0xc06f564  jal         func_1BD590
    ctx->pc = 0x1BD47Cu;
    SET_GPR_U32(ctx, 31, 0x1BD484u);
    ctx->pc = 0x1BD590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD590u, 0x1BD47Cu, 0x1BD484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD484u;
label_1bd484:
    // 0x1bd484: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x1bd484u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1bd488:
    // 0x1bd488: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1bd488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bd48c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1bd48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bd490: 0x460000a  bltz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1BD490u;
    {
        const bool branch_taken_0x1bd490 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1BD494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD490u;
        // 0x1bd494: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd490) {
            ctx->pc = 0x1BD4BCu;
            goto label_1bd4bc;
        }
    }
    ctx->pc = 0x1BD498u;
label_1bd498:
    // 0x1bd498: 0x8482000c  lh          $v0, 0xC($a0)
    ctx->pc = 0x1bd498u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bd49c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BD49Cu;
    {
        const bool branch_taken_0x1bd49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD49Cu;
        // 0x1bd4a0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd49c) {
            ctx->pc = 0x1BD4F8u;
            goto label_1bd4f8;
        }
    }
    ctx->pc = 0x1BD4A4u;
    // 0x1bd4a4: 0x0  nop
    ctx->pc = 0x1bd4a4u;
    // NOP
    // 0x1bd4a8: 0x0  nop
    ctx->pc = 0x1bd4a8u;
    // NOP
    // 0x1bd4ac: 0x0  nop
    ctx->pc = 0x1bd4acu;
    // NOP
    // 0x1bd4b0: 0x0  nop
    ctx->pc = 0x1bd4b0u;
    // NOP
    // 0x1bd4b4: 0x461fff8  bgez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BD4B4u;
    {
        const bool branch_taken_0x1bd4b4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1BD4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4B4u;
        // 0x1bd4b8: 0x24840058  addiu       $a0, $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4b4) {
            ctx->pc = 0x1BD498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd498;
        }
    }
    ctx->pc = 0x1BD4BCu;
label_1bd4bc:
    // 0x1bd4bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1bd4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bd4c0: 0x0  nop
    ctx->pc = 0x1bd4c0u;
    // NOP
    // 0x1bd4c4: 0x5480fff0  bnel        $a0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1BD4C4u;
    {
        const bool branch_taken_0x1bd4c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd4c4) {
            ctx->pc = 0x1BD4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD4C4u;
            // 0x1bd4c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd488;
        }
    }
    ctx->pc = 0x1BD4CCu;
    // 0x1bd4cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bd4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd4d0: 0xc06f4f8  jal         func_1BD3E0
    ctx->pc = 0x1BD4D0u;
    SET_GPR_U32(ctx, 31, 0x1BD4D8u);
    ctx->pc = 0x1BD4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD4D0u;
    // 0x1bd4d4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD3E0u;
    goto label_1bd3e0;
    ctx->pc = 0x1BD4D8u;
label_1bd4d8:
    // 0x1bd4d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bd4d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd4dc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1bd4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1bd4e0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BD4E0u;
    {
        const bool branch_taken_0x1bd4e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4E0u;
        // 0x1bd4e4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4e0) {
            ctx->pc = 0x1BD4F0u;
            goto label_1bd4f0;
        }
    }
    ctx->pc = 0x1BD4E8u;
    // 0x1bd4e8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1BD4E8u;
    {
        const bool branch_taken_0x1bd4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4E8u;
        // 0x1bd4ec: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4e8) {
            ctx->pc = 0x1BD538u;
            goto label_1bd538;
        }
    }
    ctx->pc = 0x1BD4F0u;
label_1bd4f0:
    // 0x1bd4f0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1BD4F0u;
    {
        const bool branch_taken_0x1bd4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4F0u;
        // 0x1bd4f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4f0) {
            ctx->pc = 0x1BD488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd488;
        }
    }
    ctx->pc = 0x1BD4F8u;
label_1bd4f8:
    // 0x1bd4f8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bd4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bd4fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bd4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd500: 0xa483000e  sh          $v1, 0xE($a0)
    ctx->pc = 0x1bd500u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bd504: 0xac910054  sw          $s1, 0x54($a0)
    ctx->pc = 0x1bd504u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 17));
    // 0x1bd508: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1bd508u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1bd50c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1bd50cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1bd510: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1bd510u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1bd514: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1bd514u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1bd518: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1bd518u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1bd51c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1bd51cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1bd520: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x1bd520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x1bd524: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x1bd524u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x1bd528: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x1bd528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x1bd52c: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x1bd52cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x1bd530: 0xa482000c  sh          $v0, 0xC($a0)
    ctx->pc = 0x1bd530u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bd534: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1bd534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bd538:
    // 0x1bd538: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bd538u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd53c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bd53cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bd540: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bd540u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd544: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1bd544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bd548: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD548u;
        // 0x1bd54c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD550u;
}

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

// Function: sub_002266B0
// Address: 0x2266b0 - 0x2267f0
void sub_002266B0_0x2266b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002266B0_0x2266b0");
#endif

    switch (ctx->pc) {
        case 0x226708u: goto label_226708;
        case 0x2267a8u: goto label_2267a8;
        case 0x2267b0u: goto label_2267b0;
        case 0x2267bcu: goto label_2267bc;
        case 0x2267c4u: goto label_2267c4;
        case 0x2267e0u: goto label_2267e0;
        case 0x2267e8u: goto label_2267e8;
        default: break;
    }

    ctx->pc = 0x2266b0u;

    // 0x2266b0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2266b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2266b4: 0x2c42003a  sltiu       $v0, $v0, 0x3A
    ctx->pc = 0x2266b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x2266b8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2266B8u;
    {
        const bool branch_taken_0x2266b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2266BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2266B8u;
        // 0x2266bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2266b8) {
            ctx->pc = 0x2266C4u;
            goto label_2266c4;
        }
    }
    ctx->pc = 0x2266C0u;
    // 0x2266c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2266c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2266c4:
    // 0x2266c4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2266c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2266c8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2266c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2266cc: 0x24428f60  addiu       $v0, $v0, -0x70A0
    ctx->pc = 0x2266ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938464));
    // 0x2266d0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2266d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2266d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2266d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2266d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2266d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2266dc: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2266DCu;
    {
        const bool branch_taken_0x2266dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2266dc) {
            ctx->pc = 0x22672Cu;
            goto label_22672c;
        }
    }
    ctx->pc = 0x2266E4u;
    // 0x2266e4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2266e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2266e8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x2266e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2266ec: 0x24638f61  addiu       $v1, $v1, -0x709F
    ctx->pc = 0x2266ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938465));
    // 0x2266f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2266f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2266f4: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x2266f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2266f8: 0x50c20003  beql        $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2266F8u;
    {
        const bool branch_taken_0x2266f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2266f8) {
            ctx->pc = 0x2266FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2266F8u;
            // 0x2266fc: 0x30a200ff  andi        $v0, $a1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x226708u;
            goto label_226708;
        }
    }
    ctx->pc = 0x226700u;
    // 0x226700: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x226700u;
    {
        const bool branch_taken_0x226700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226700u;
        // 0x226704: 0x30c200ff  andi        $v0, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226700) {
            ctx->pc = 0x226730u;
            goto label_226730;
        }
    }
    ctx->pc = 0x226708u;
label_226708:
    // 0x226708: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x226708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22670c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22670Cu;
    {
        const bool branch_taken_0x22670c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22670c) {
            ctx->pc = 0x226718u;
            goto label_226718;
        }
    }
    ctx->pc = 0x226714u;
    // 0x226714: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x226714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_226718:
    // 0x226718: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x226718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x22671c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x22671cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x226720: 0x24428fd8  addiu       $v0, $v0, -0x7028
    ctx->pc = 0x226720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938584));
    // 0x226724: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226728: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x226728u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22672c:
    // 0x22672c: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x22672cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_226730:
    // 0x226730: 0x3e00008  jr          $ra
    ctx->pc = 0x226730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226738u;
    // 0x226738: 0x0  nop
    ctx->pc = 0x226738u;
    // NOP
    // 0x22673c: 0x0  nop
    ctx->pc = 0x22673cu;
    // NOP
    // 0x226740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x226744: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x226744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x226748: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x226748u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22674c: 0x24638e70  addiu       $v1, $v1, -0x7190
    ctx->pc = 0x22674cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938224));
    // 0x226750: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x226750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x226754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x226758: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x226758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22675c: 0x28c3001c  slti        $v1, $a2, 0x1C
    ctx->pc = 0x22675cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x226760: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x226760u;
    {
        const bool branch_taken_0x226760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x226764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226760u;
        // 0x226764: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226760) {
            ctx->pc = 0x2267B0u;
            goto label_2267b0;
        }
    }
    ctx->pc = 0x226768u;
    // 0x226768: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x226768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x22676c: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x22676Cu;
    {
        const bool branch_taken_0x22676c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22676c) {
            ctx->pc = 0x2267C4u;
            goto label_2267c4;
        }
    }
    ctx->pc = 0x226774u;
    // 0x226774: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x226774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x226778: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x226778u;
    {
        const bool branch_taken_0x226778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226778) {
            ctx->pc = 0x2267C4u;
            goto label_2267c4;
        }
    }
    ctx->pc = 0x226780u;
    // 0x226780: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x226780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x226784: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x226784u;
    {
        const bool branch_taken_0x226784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226784) {
            ctx->pc = 0x2267C4u;
            goto label_2267c4;
        }
    }
    ctx->pc = 0x22678Cu;
    // 0x22678c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x22678cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x226790: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x226790u;
    {
        const bool branch_taken_0x226790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226790) {
            ctx->pc = 0x2267C4u;
            goto label_2267c4;
        }
    }
    ctx->pc = 0x226798u;
    // 0x226798: 0x2483ffde  addiu       $v1, $a0, -0x22
    ctx->pc = 0x226798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967262));
    // 0x22679c: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x22679cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2267a0: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2267A0u;
    {
        const bool branch_taken_0x2267a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2267a0) {
            ctx->pc = 0x2267C4u;
            goto label_2267c4;
        }
    }
    ctx->pc = 0x2267A8u;
label_2267a8:
    // 0x2267a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2267A8u;
    {
        const bool branch_taken_0x2267a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2267ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267A8u;
        // 0x2267ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2267a8) {
            ctx->pc = 0x2267E8u;
            goto label_2267e8;
        }
    }
    ctx->pc = 0x2267B0u;
label_2267b0:
    // 0x2267b0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2267b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2267b4: 0xc086274  jal         func_2189D0
    ctx->pc = 0x2267B4u;
    SET_GPR_U32(ctx, 31, 0x2267BCu);
    ctx->pc = 0x2267B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2267B4u;
    // 0x2267b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2189D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2189D0u, 0x2267B4u, 0x2267BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2267BCu;
label_2267bc:
    // 0x2267bc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2267BCu;
    {
        const bool branch_taken_0x2267bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2267C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267BCu;
        // 0x2267c0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2267bc) {
            ctx->pc = 0x2267A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2267a8;
        }
    }
    ctx->pc = 0x2267C4u;
label_2267c4:
    // 0x2267c4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2267c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2267c8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2267c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2267cc: 0x24428f58  addiu       $v0, $v0, -0x70A8
    ctx->pc = 0x2267ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938456));
    // 0x2267d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2267d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2267d4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x2267d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2267d8: 0xc086274  jal         func_2189D0
    ctx->pc = 0x2267D8u;
    SET_GPR_U32(ctx, 31, 0x2267E0u);
    ctx->pc = 0x2267DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2267D8u;
    // 0x2267dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2189D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2189D0u, 0x2267D8u, 0x2267E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2267E0u;
label_2267e0:
    // 0x2267e0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2267E0u;
    {
        const bool branch_taken_0x2267e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2267E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267E0u;
        // 0x2267e4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2267e0) {
            ctx->pc = 0x2267A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2267a8;
        }
    }
    ctx->pc = 0x2267E8u;
label_2267e8:
    // 0x2267e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2267E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2267ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267E8u;
        // 0x2267ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2267E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2267F0u;
}

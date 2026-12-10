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

// Function: sub_0021DE70
// Address: 0x21de70 - 0x21e010
void sub_0021DE70_0x21de70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021DE70_0x21de70");
#endif

    switch (ctx->pc) {
        case 0x21de84u: goto label_21de84;
        case 0x21dec8u: goto label_21dec8;
        case 0x21def0u: goto label_21def0;
        case 0x21df3cu: goto label_21df3c;
        case 0x21dfd8u: goto label_21dfd8;
        case 0x21dfecu: goto label_21dfec;
        case 0x21dff8u: goto label_21dff8;
        case 0x21e000u: goto label_21e000;
        default: break;
    }

    ctx->pc = 0x21de70u;

    // 0x21de70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21de70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21de74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21de74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21de78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21de78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21de7c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DE7Cu;
    SET_GPR_U32(ctx, 31, 0x21DE84u);
    ctx->pc = 0x21DE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DE7Cu;
    // 0x21de80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DE7Cu, 0x21DE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE84u;
label_21de84:
    // 0x21de84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21de84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21de88: 0x50430010  beql        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21DE88u;
    {
        const bool branch_taken_0x21de88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21de88) {
            ctx->pc = 0x21DE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DE88u;
            // 0x21de8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DECCu;
            goto label_21decc;
        }
    }
    ctx->pc = 0x21DE90u;
    // 0x21de90: 0x8f8483ac  lw          $a0, -0x7C54($gp)
    ctx->pc = 0x21de90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x21de94: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x21DE94u;
    {
        const bool branch_taken_0x21de94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21de94) {
            ctx->pc = 0x21DEC8u;
            goto label_21dec8;
        }
    }
    ctx->pc = 0x21DE9Cu;
    // 0x21de9c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21de9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21dea0: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21dea0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21dea4: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x21DEA4u;
    {
        const bool branch_taken_0x21dea4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dea4) {
            ctx->pc = 0x21DEC8u;
            goto label_21dec8;
        }
    }
    ctx->pc = 0x21DEACu;
    // 0x21deac: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21deacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21deb0: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21deb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21deb4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21deb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21deb8: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21deb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21debc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21debcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21dec0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21DEC0u;
    {
        const bool branch_taken_0x21dec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DEC0u;
        // 0x21dec4: 0x411021  addu        $v0, $v0, $at (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dec0) {
            ctx->pc = 0x21DECCu;
            goto label_21decc;
        }
    }
    ctx->pc = 0x21DEC8u;
label_21dec8:
    // 0x21dec8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21dec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21decc:
    // 0x21decc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21deccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ded0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ded0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ded4: 0x3e00008  jr          $ra
    ctx->pc = 0x21DED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DED4u;
        // 0x21ded8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DEDCu;
    // 0x21dedc: 0x0  nop
    ctx->pc = 0x21dedcu;
    // NOP
    // 0x21dee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21dee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21dee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21dee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21dee8: 0xc089954  jal         func_226550
    ctx->pc = 0x21DEE8u;
    SET_GPR_U32(ctx, 31, 0x21DEF0u);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21DEE8u, 0x21DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DEF0u;
label_21def0:
    // 0x21def0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x21DEF0u;
    {
        const bool branch_taken_0x21def0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21def0) {
            ctx->pc = 0x21DEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DEF0u;
            // 0x21def4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DF08u;
            goto label_21df08;
        }
    }
    ctx->pc = 0x21DEF8u;
    // 0x21def8: 0x90420580  lbu         $v0, 0x580($v0)
    ctx->pc = 0x21def8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1408)));
    // 0x21defc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x21defcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21df00: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21df00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x21df04: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x21df04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_21df08:
    // 0x21df08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21df08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21df0c: 0x3e00008  jr          $ra
    ctx->pc = 0x21DF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF0Cu;
        // 0x21df10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DF14u;
    // 0x21df14: 0x0  nop
    ctx->pc = 0x21df14u;
    // NOP
    // 0x21df18: 0x0  nop
    ctx->pc = 0x21df18u;
    // NOP
    // 0x21df1c: 0x0  nop
    ctx->pc = 0x21df1cu;
    // NOP
    // 0x21df20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21df20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21df24: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x21df24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21df28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21df28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21df2c: 0x2442fff7  addiu       $v0, $v0, -0x9
    ctx->pc = 0x21df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967287));
    // 0x21df30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21df30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21df34: 0xc089954  jal         func_226550
    ctx->pc = 0x21DF34u;
    SET_GPR_U32(ctx, 31, 0x21DF3Cu);
    ctx->pc = 0x21DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DF34u;
    // 0x21df38: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21DF34u, 0x21DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DF3Cu;
label_21df3c:
    // 0x21df3c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x21DF3Cu;
    {
        const bool branch_taken_0x21df3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21df3c) {
            ctx->pc = 0x21DF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DF3Cu;
            // 0x21df40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DF6Cu;
            goto label_21df6c;
        }
    }
    ctx->pc = 0x21DF44u;
    // 0x21df44: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21df44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21df48: 0x28810005  slti        $at, $a0, 0x5
    ctx->pc = 0x21df48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21df4c: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x21DF4Cu;
    {
        const bool branch_taken_0x21df4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21df4c) {
            ctx->pc = 0x21DF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DF4Cu;
            // 0x21df50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DF6Cu;
            goto label_21df6c;
        }
    }
    ctx->pc = 0x21DF54u;
    // 0x21df54: 0x90430580  lbu         $v1, 0x580($v0)
    ctx->pc = 0x21df54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1408)));
    // 0x21df58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21df58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21df5c: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x21df5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x21df60: 0x821004  sllv        $v0, $v0, $a0
    ctx->pc = 0x21df60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x21df64: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x21df64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x21df68: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x21df68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_21df6c:
    // 0x21df6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21df6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21df70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21df70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21df74: 0x3e00008  jr          $ra
    ctx->pc = 0x21DF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF74u;
        // 0x21df78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DF7Cu;
    // 0x21df7c: 0x0  nop
    ctx->pc = 0x21df7cu;
    // NOP
    // 0x21df80: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x21df80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x21df84: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x21df84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x21df88: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x21df88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x21df8c: 0x244200ce  addiu       $v0, $v0, 0xCE
    ctx->pc = 0x21df8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 206));
    // 0x21df90: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21df90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21df94: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x21df94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21df98: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21df98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21df9c: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x21df9cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x21dfa0: 0x3064000f  andi        $a0, $v1, 0xF
    ctx->pc = 0x21dfa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x21dfa4: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21DFA4u;
    {
        const bool branch_taken_0x21dfa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21dfa4) {
            ctx->pc = 0x21E004u;
            goto label_21e004;
        }
    }
    ctx->pc = 0x21DFACu;
    // 0x21dfac: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x21dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21dfb0: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x21DFB0u;
    {
        const bool branch_taken_0x21dfb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21dfb0) {
            ctx->pc = 0x21DFF8u;
            goto label_21dff8;
        }
    }
    ctx->pc = 0x21DFB8u;
    // 0x21dfb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dfbc: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21DFBCu;
    {
        const bool branch_taken_0x21dfbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21dfbc) {
            ctx->pc = 0x21E004u;
            goto label_21e004;
        }
    }
    ctx->pc = 0x21DFC4u;
    // 0x21dfc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21dfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21dfc8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DFC8u;
    {
        const bool branch_taken_0x21dfc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21dfc8) {
            ctx->pc = 0x21DFD8u;
            goto label_21dfd8;
        }
    }
    ctx->pc = 0x21DFD0u;
    // 0x21dfd0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21DFD0u;
    {
        const bool branch_taken_0x21dfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFD0u;
        // 0x21dfd4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfd0) {
            ctx->pc = 0x21E004u;
            goto label_21e004;
        }
    }
    ctx->pc = 0x21DFD8u;
label_21dfd8:
    // 0x21dfd8: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x21dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x21dfdc: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DFDCu;
    {
        const bool branch_taken_0x21dfdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x21dfdc) {
            ctx->pc = 0x21DFECu;
            goto label_21dfec;
        }
    }
    ctx->pc = 0x21DFE4u;
    // 0x21dfe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21DFE4u;
    {
        const bool branch_taken_0x21dfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFE4u;
        // 0x21dfe8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfe4) {
            ctx->pc = 0x21DFF0u;
            goto label_21dff0;
        }
    }
    ctx->pc = 0x21DFECu;
label_21dfec:
    // 0x21dfec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21dfecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21dff0:
    // 0x21dff0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21DFF0u;
    {
        const bool branch_taken_0x21dff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dff0) {
            ctx->pc = 0x21E004u;
            goto label_21e004;
        }
    }
    ctx->pc = 0x21DFF8u;
label_21dff8:
    // 0x21dff8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21DFF8u;
    {
        const bool branch_taken_0x21dff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFF8u;
        // 0x21dffc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dff8) {
            ctx->pc = 0x21E004u;
            goto label_21e004;
        }
    }
    ctx->pc = 0x21E000u;
label_21e000:
    // 0x21e000: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21e000u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_21e004:
    // 0x21e004: 0x3e00008  jr          $ra
    ctx->pc = 0x21E004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E00Cu;
    // 0x21e00c: 0x0  nop
    ctx->pc = 0x21e00cu;
    // NOP
    ctx->pc = 0x21e010u;
}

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

// Function: sub_0015FF08
// Address: 0x15ff08 - 0x160020
void sub_0015FF08_0x15ff08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FF08_0x15ff08");
#endif

    switch (ctx->pc) {
        case 0x15ff30u: goto label_15ff30;
        case 0x15ff48u: goto label_15ff48;
        case 0x15ff58u: goto label_15ff58;
        case 0x15ff70u: goto label_15ff70;
        case 0x15ff78u: goto label_15ff78;
        case 0x15ff88u: goto label_15ff88;
        case 0x15ff90u: goto label_15ff90;
        case 0x15ffa4u: goto label_15ffa4;
        case 0x15ffb8u: goto label_15ffb8;
        case 0x15ffd8u: goto label_15ffd8;
        case 0x15fff8u: goto label_15fff8;
        case 0x160000u: goto label_160000;
        case 0x160008u: goto label_160008;
        default: break;
    }

    ctx->pc = 0x15ff08u;

    // 0x15ff08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15ff08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15ff0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15ff0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15ff10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15ff14: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x15ff14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x15ff18: 0x2610fef0  addiu       $s0, $s0, -0x110
    ctx->pc = 0x15ff18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967024));
    // 0x15ff1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15ff1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15ff20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15ff20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15ff24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15ff28: 0xc059c6c  jal         func_1671B0
    ctx->pc = 0x15FF28u;
    SET_GPR_U32(ctx, 31, 0x15FF30u);
    ctx->pc = 0x15FF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF28u;
    // 0x15ff2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1671B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1671B0u, 0x15FF28u, 0x15FF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF30u;
label_15ff30:
    // 0x15ff30: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15ff30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15ff34: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x15ff34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x15ff38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15ff38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff3c: 0x2484a998  addiu       $a0, $a0, -0x5668
    ctx->pc = 0x15ff3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945176));
    // 0x15ff40: 0xc0596ca  jal         func_165B28
    ctx->pc = 0x15FF40u;
    SET_GPR_U32(ctx, 31, 0x15FF48u);
    ctx->pc = 0x15FF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF40u;
    // 0x15ff44: 0x24a5e1d8  addiu       $a1, $a1, -0x1E28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165B28u, 0x15FF40u, 0x15FF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF48u;
label_15ff48:
    // 0x15ff48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ff48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15ff4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff50: 0xc059c6c  jal         func_1671B0
    ctx->pc = 0x15FF50u;
    SET_GPR_U32(ctx, 31, 0x15FF58u);
    ctx->pc = 0x15FF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF50u;
    // 0x15ff54: 0x3c10003b  lui         $s0, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)59 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1671B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1671B0u, 0x15FF50u, 0x15FF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF58u;
label_15ff58:
    // 0x15ff58: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x15ff58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x15ff5c: 0x2610a9a0  addiu       $s0, $s0, -0x5660
    ctx->pc = 0x15ff5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945184));
    // 0x15ff60: 0x24a5b778  addiu       $a1, $a1, -0x4888
    ctx->pc = 0x15ff60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948728));
    // 0x15ff64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ff64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff68: 0xc0596ca  jal         func_165B28
    ctx->pc = 0x15FF68u;
    SET_GPR_U32(ctx, 31, 0x15FF70u);
    ctx->pc = 0x15FF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF68u;
    // 0x15ff6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165B28u, 0x15FF68u, 0x15FF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF70u;
label_15ff70:
    // 0x15ff70: 0xc059798  jal         func_165E60
    ctx->pc = 0x15FF70u;
    SET_GPR_U32(ctx, 31, 0x15FF78u);
    ctx->pc = 0x15FF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF70u;
    // 0x15ff74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165E60u, 0x15FF70u, 0x15FF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF78u;
label_15ff78:
    // 0x15ff78: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x15FF78u;
    {
        const bool branch_taken_0x15ff78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FF78u;
        // 0x15ff7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ff78) {
            ctx->pc = 0x15FFF0u;
            goto label_15fff0;
        }
    }
    ctx->pc = 0x15FF80u;
    // 0x15ff80: 0xc05b43c  jal         func_16D0F0
    ctx->pc = 0x15FF80u;
    SET_GPR_U32(ctx, 31, 0x15FF88u);
    ctx->pc = 0x15FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF80u;
    // 0x15ff84: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D0F0u, 0x15FF80u, 0x15FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF88u;
label_15ff88:
    // 0x15ff88: 0xc05b448  jal         func_16D120
    ctx->pc = 0x15FF88u;
    SET_GPR_U32(ctx, 31, 0x15FF90u);
    ctx->pc = 0x15FF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF88u;
    // 0x15ff8c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D120u, 0x15FF88u, 0x15FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF90u;
label_15ff90:
    // 0x15ff90: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x15ff90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x15ff94: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15FF94u;
    {
        const bool branch_taken_0x15ff94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FF94u;
        // 0x15ff98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ff94) {
            ctx->pc = 0x15FFB0u;
            goto label_15ffb0;
        }
    }
    ctx->pc = 0x15FF9Cu;
    // 0x15ff9c: 0xc05adc6  jal         func_16B718
    ctx->pc = 0x15FF9Cu;
    SET_GPR_U32(ctx, 31, 0x15FFA4u);
    ctx->pc = 0x15FFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF9Cu;
    // 0x15ffa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B718u, 0x15FF9Cu, 0x15FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFA4u;
label_15ffa4:
    // 0x15ffa4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15FFA4u;
    {
        const bool branch_taken_0x15ffa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FFA4u;
        // 0x15ffa8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ffa4) {
            ctx->pc = 0x15FFBCu;
            goto label_15ffbc;
        }
    }
    ctx->pc = 0x15FFACu;
    // 0x15ffac: 0x0  nop
    ctx->pc = 0x15ffacu;
    // NOP
label_15ffb0:
    // 0x15ffb0: 0xc05adc6  jal         func_16B718
    ctx->pc = 0x15FFB0u;
    SET_GPR_U32(ctx, 31, 0x15FFB8u);
    ctx->pc = 0x16B718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B718u, 0x15FFB0u, 0x15FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFB8u;
label_15ffb8:
    // 0x15ffb8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x15ffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_15ffbc:
    // 0x15ffbc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15FFBCu;
    {
        const bool branch_taken_0x15ffbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FFBCu;
        // 0x15ffc0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ffbc) {
            ctx->pc = 0x15FFD8u;
            goto label_15ffd8;
        }
    }
    ctx->pc = 0x15FFC4u;
    // 0x15ffc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15ffc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ffc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15ffc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ffcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15ffccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ffd0: 0x805add2  j           func_16B748
    ctx->pc = 0x15FFD0u;
    ctx->pc = 0x15FFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FFD0u;
    // 0x15ffd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B748u, 0x15FFD0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15FFD8u;
label_15ffd8:
    // 0x15ffd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ffdc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15ffdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ffe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15ffe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ffe4: 0x805add2  j           func_16B748
    ctx->pc = 0x15FFE4u;
    ctx->pc = 0x15FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FFE4u;
    // 0x15ffe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B748u, 0x15FFE4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15FFECu;
    // 0x15ffec: 0x0  nop
    ctx->pc = 0x15ffecu;
    // NOP
label_15fff0:
    // 0x15fff0: 0xc05b43c  jal         func_16D0F0
    ctx->pc = 0x15FFF0u;
    SET_GPR_U32(ctx, 31, 0x15FFF8u);
    ctx->pc = 0x16D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D0F0u, 0x15FFF0u, 0x15FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFF8u;
label_15fff8:
    // 0x15fff8: 0xc05b448  jal         func_16D120
    ctx->pc = 0x15FFF8u;
    SET_GPR_U32(ctx, 31, 0x160000u);
    ctx->pc = 0x15FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FFF8u;
    // 0x15fffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D120u, 0x15FFF8u, 0x160000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160000u;
label_160000:
    // 0x160000: 0xc05adc6  jal         func_16B718
    ctx->pc = 0x160000u;
    SET_GPR_U32(ctx, 31, 0x160008u);
    ctx->pc = 0x160004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160000u;
    // 0x160004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B718u, 0x160000u, 0x160008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160008u;
label_160008:
    // 0x160008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16000c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16000cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160010: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160010u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160014: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160018: 0x805add2  j           func_16B748
    ctx->pc = 0x160018u;
    ctx->pc = 0x16001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160018u;
    // 0x16001c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B748u, 0x160018u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x160020u;
}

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

// Function: sub_00221AB0
// Address: 0x221ab0 - 0x222380
void sub_00221AB0_0x221ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221AB0_0x221ab0");
#endif

    switch (ctx->pc) {
        case 0x221ac0u: goto label_221ac0;
        case 0x221ac8u: goto label_221ac8;
        case 0x221adcu: goto label_221adc;
        case 0x221af4u: goto label_221af4;
        case 0x221b08u: goto label_221b08;
        case 0x221b40u: goto label_221b40;
        case 0x221b48u: goto label_221b48;
        case 0x221b5cu: goto label_221b5c;
        case 0x221b6cu: goto label_221b6c;
        case 0x221b80u: goto label_221b80;
        case 0x221be4u: goto label_221be4;
        case 0x221bf8u: goto label_221bf8;
        case 0x221c0cu: goto label_221c0c;
        case 0x221c14u: goto label_221c14;
        case 0x221c28u: goto label_221c28;
        case 0x221c40u: goto label_221c40;
        case 0x221c5cu: goto label_221c5c;
        case 0x221c64u: goto label_221c64;
        case 0x221c80u: goto label_221c80;
        case 0x221c98u: goto label_221c98;
        case 0x221ca8u: goto label_221ca8;
        case 0x221cb0u: goto label_221cb0;
        case 0x221cb8u: goto label_221cb8;
        case 0x221cc0u: goto label_221cc0;
        case 0x221cc8u: goto label_221cc8;
        case 0x221cd0u: goto label_221cd0;
        case 0x221ce0u: goto label_221ce0;
        case 0x221cf4u: goto label_221cf4;
        case 0x221d08u: goto label_221d08;
        case 0x221d20u: goto label_221d20;
        case 0x221d28u: goto label_221d28;
        case 0x221d60u: goto label_221d60;
        case 0x221d68u: goto label_221d68;
        case 0x221d98u: goto label_221d98;
        case 0x221da0u: goto label_221da0;
        case 0x221dd8u: goto label_221dd8;
        case 0x221ef8u: goto label_221ef8;
        case 0x221f00u: goto label_221f00;
        case 0x221f08u: goto label_221f08;
        case 0x221f10u: goto label_221f10;
        case 0x221f18u: goto label_221f18;
        case 0x221f20u: goto label_221f20;
        case 0x221f28u: goto label_221f28;
        case 0x221fa0u: goto label_221fa0;
        case 0x221fc8u: goto label_221fc8;
        case 0x221ff4u: goto label_221ff4;
        case 0x221ffcu: goto label_221ffc;
        case 0x222010u: goto label_222010;
        case 0x222030u: goto label_222030;
        case 0x222040u: goto label_222040;
        case 0x222050u: goto label_222050;
        case 0x222088u: goto label_222088;
        case 0x2220c0u: goto label_2220c0;
        case 0x2220c8u: goto label_2220c8;
        case 0x2220e0u: goto label_2220e0;
        case 0x2220f8u: goto label_2220f8;
        case 0x222100u: goto label_222100;
        case 0x222130u: goto label_222130;
        case 0x222138u: goto label_222138;
        case 0x222170u: goto label_222170;
        case 0x222178u: goto label_222178;
        case 0x222190u: goto label_222190;
        case 0x2221a8u: goto label_2221a8;
        case 0x222208u: goto label_222208;
        case 0x222238u: goto label_222238;
        case 0x222240u: goto label_222240;
        case 0x222280u: goto label_222280;
        case 0x2222d0u: goto label_2222d0;
        case 0x2222d8u: goto label_2222d8;
        case 0x2222e0u: goto label_2222e0;
        case 0x2222e8u: goto label_2222e8;
        case 0x2222f0u: goto label_2222f0;
        case 0x2222f8u: goto label_2222f8;
        case 0x222300u: goto label_222300;
        case 0x222308u: goto label_222308;
        case 0x222310u: goto label_222310;
        case 0x222318u: goto label_222318;
        case 0x222320u: goto label_222320;
        case 0x222328u: goto label_222328;
        case 0x222330u: goto label_222330;
        case 0x222338u: goto label_222338;
        case 0x222340u: goto label_222340;
        default: break;
    }

    ctx->pc = 0x221ab0u;

    // 0x221ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221ab4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x221ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x221ab8: 0xc088200  jal         func_220800
    ctx->pc = 0x221AB8u;
    SET_GPR_U32(ctx, 31, 0x221AC0u);
    ctx->pc = 0x221ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221AB8u;
    // 0x221abc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x221AB8u, 0x221AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221AC0u;
label_221ac0:
    // 0x221ac0: 0xc08a010  jal         func_228040
    ctx->pc = 0x221AC0u;
    SET_GPR_U32(ctx, 31, 0x221AC8u);
    ctx->pc = 0x221AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221AC0u;
    // 0x221ac4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221AC0u, 0x221AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221AC8u;
label_221ac8:
    // 0x221ac8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221acc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221ACCu;
    {
        const bool branch_taken_0x221acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221acc) {
            ctx->pc = 0x221ADCu;
            goto label_221adc;
        }
    }
    ctx->pc = 0x221AD4u;
    // 0x221ad4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x221AD4u;
    {
        const bool branch_taken_0x221ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221AD4u;
        // 0x221ad8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221ad4) {
            ctx->pc = 0x221AECu;
            goto label_221aec;
        }
    }
    ctx->pc = 0x221ADCu;
label_221adc:
    // 0x221adc: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x221ADCu;
    {
        const bool branch_taken_0x221adc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221adc) {
            ctx->pc = 0x221AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221ADCu;
            // 0x221ae0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221AECu;
            goto label_221aec;
        }
    }
    ctx->pc = 0x221AE4u;
    // 0x221ae4: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x221ae4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x221ae8: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x221ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_221aec:
    // 0x221aec: 0xc08a010  jal         func_228040
    ctx->pc = 0x221AECu;
    SET_GPR_U32(ctx, 31, 0x221AF4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221AECu, 0x221AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221AF4u;
label_221af4:
    // 0x221af4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221af8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221AF8u;
    {
        const bool branch_taken_0x221af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221af8) {
            ctx->pc = 0x221B08u;
            goto label_221b08;
        }
    }
    ctx->pc = 0x221B00u;
    // 0x221b00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x221B00u;
    {
        const bool branch_taken_0x221b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B00u;
        // 0x221b04: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221b00) {
            ctx->pc = 0x221B14u;
            goto label_221b14;
        }
    }
    ctx->pc = 0x221B08u;
label_221b08:
    // 0x221b08: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x221B08u;
    {
        const bool branch_taken_0x221b08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x221b08) {
            ctx->pc = 0x221B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221B08u;
            // 0x221b0c: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221B14u;
            goto label_221b14;
        }
    }
    ctx->pc = 0x221B10u;
    // 0x221b10: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x221b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_221b14:
    // 0x221b14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x221b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221b18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x221B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B1Cu;
        // 0x221b20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221B24u;
    // 0x221b24: 0x0  nop
    ctx->pc = 0x221b24u;
    // NOP
    // 0x221b28: 0x0  nop
    ctx->pc = 0x221b28u;
    // NOP
    // 0x221b2c: 0x0  nop
    ctx->pc = 0x221b2cu;
    // NOP
    // 0x221b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221b34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x221b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x221b38: 0xc088200  jal         func_220800
    ctx->pc = 0x221B38u;
    SET_GPR_U32(ctx, 31, 0x221B40u);
    ctx->pc = 0x221B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221B38u;
    // 0x221b3c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x221B38u, 0x221B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221B40u;
label_221b40:
    // 0x221b40: 0xc08a010  jal         func_228040
    ctx->pc = 0x221B40u;
    SET_GPR_U32(ctx, 31, 0x221B48u);
    ctx->pc = 0x221B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221B40u;
    // 0x221b44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221B40u, 0x221B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221B48u;
label_221b48:
    // 0x221b48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221b4c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221B4Cu;
    {
        const bool branch_taken_0x221b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221b4c) {
            ctx->pc = 0x221B5Cu;
            goto label_221b5c;
        }
    }
    ctx->pc = 0x221B54u;
    // 0x221b54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x221B54u;
    {
        const bool branch_taken_0x221b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B54u;
        // 0x221b58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221b54) {
            ctx->pc = 0x221B70u;
            goto label_221b70;
        }
    }
    ctx->pc = 0x221B5Cu;
label_221b5c:
    // 0x221b5c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x221B5Cu;
    {
        const bool branch_taken_0x221b5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x221b5c) {
            ctx->pc = 0x221B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221B5Cu;
            // 0x221b60: 0x3401a680  ori         $at, $zero, 0xA680 (Delay Slot)
            SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
            ctx->in_delay_slot = false;
            ctx->pc = 0x221B6Cu;
            goto label_221b6c;
        }
    }
    ctx->pc = 0x221B64u;
    // 0x221b64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x221B64u;
    {
        const bool branch_taken_0x221b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B64u;
        // 0x221b68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221b64) {
            ctx->pc = 0x221B70u;
            goto label_221b70;
        }
    }
    ctx->pc = 0x221B6Cu;
label_221b6c:
    // 0x221b6c: 0x2011021  addu        $v0, $s0, $at
    ctx->pc = 0x221b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_221b70:
    // 0x221b70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x221b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221b74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221b78: 0x3e00008  jr          $ra
    ctx->pc = 0x221B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B78u;
        // 0x221b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221B80u;
label_221b80:
    // 0x221b80: 0x80886e8  j           func_221BA0
    ctx->pc = 0x221B80u;
    ctx->pc = 0x221B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221B80u;
    // 0x221b84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221BA0u;
    goto label_221ba0;
    ctx->pc = 0x221B88u;
    // 0x221b88: 0x0  nop
    ctx->pc = 0x221b88u;
    // NOP
    // 0x221b8c: 0x0  nop
    ctx->pc = 0x221b8cu;
    // NOP
    // 0x221b90: 0x80886e8  j           func_221BA0
    ctx->pc = 0x221B90u;
    ctx->pc = 0x221B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221B90u;
    // 0x221b94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221BA0u;
    goto label_221ba0;
    ctx->pc = 0x221B98u;
    // 0x221b98: 0x0  nop
    ctx->pc = 0x221b98u;
    // NOP
    // 0x221b9c: 0x0  nop
    ctx->pc = 0x221b9cu;
    // NOP
label_221ba0:
    // 0x221ba0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x221ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x221ba4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x221ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x221ba8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x221ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x221bac: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x221bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x221bb0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x221bb0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221bb4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x221bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x221bb8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x221bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x221bbc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x221bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x221bc0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x221bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x221bc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x221bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x221bc8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x221bc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221bcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x221bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x221bd0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x221bd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221bd4: 0xa3a500bf  sb          $a1, 0xBF($sp)
    ctx->pc = 0x221bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 191), (uint8_t)GPR_U32(ctx, 5));
    // 0x221bd8: 0xa3a600be  sb          $a2, 0xBE($sp)
    ctx->pc = 0x221bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 190), (uint8_t)GPR_U32(ctx, 6));
    // 0x221bdc: 0xc08a010  jal         func_228040
    ctx->pc = 0x221BDCu;
    SET_GPR_U32(ctx, 31, 0x221BE4u);
    ctx->pc = 0x221BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221BDCu;
    // 0x221be0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221BDCu, 0x221BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221BE4u;
label_221be4:
    // 0x221be4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221be8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221BE8u;
    {
        const bool branch_taken_0x221be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221be8) {
            ctx->pc = 0x221BF8u;
            goto label_221bf8;
        }
    }
    ctx->pc = 0x221BF0u;
    // 0x221bf0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x221BF0u;
    {
        const bool branch_taken_0x221bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221BF0u;
        // 0x221bf4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221bf0) {
            ctx->pc = 0x221C0Cu;
            goto label_221c0c;
        }
    }
    ctx->pc = 0x221BF8u;
label_221bf8:
    // 0x221bf8: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x221bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x221bfc: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x221BFCu;
    {
        const bool branch_taken_0x221bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221bfc) {
            ctx->pc = 0x221CA8u;
            goto label_221ca8;
        }
    }
    ctx->pc = 0x221C04u;
    // 0x221c04: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x221c04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x221c08: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x221c08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_221c0c:
    // 0x221c0c: 0xc08a010  jal         func_228040
    ctx->pc = 0x221C0Cu;
    SET_GPR_U32(ctx, 31, 0x221C14u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221C0Cu, 0x221C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221C14u;
label_221c14:
    // 0x221c14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221c18: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221C18u;
    {
        const bool branch_taken_0x221c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221c18) {
            ctx->pc = 0x221C28u;
            goto label_221c28;
        }
    }
    ctx->pc = 0x221C20u;
    // 0x221c20: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x221C20u;
    {
        const bool branch_taken_0x221c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221C20u;
        // 0x221c24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221c20) {
            ctx->pc = 0x221C5Cu;
            goto label_221c5c;
        }
    }
    ctx->pc = 0x221C28u;
label_221c28:
    // 0x221c28: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x221c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x221c2c: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x221c2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x221c30: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x221C30u;
    {
        const bool branch_taken_0x221c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221c30) {
            ctx->pc = 0x221C40u;
            goto label_221c40;
        }
    }
    ctx->pc = 0x221C38u;
    // 0x221c38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x221C38u;
    {
        const bool branch_taken_0x221c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221C38u;
        // 0x221c3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221c38) {
            ctx->pc = 0x221C5Cu;
            goto label_221c5c;
        }
    }
    ctx->pc = 0x221C40u;
label_221c40:
    // 0x221c40: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x221C40u;
    {
        const bool branch_taken_0x221c40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221c40) {
            ctx->pc = 0x221CB0u;
            goto label_221cb0;
        }
    }
    ctx->pc = 0x221C48u;
    // 0x221c48: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x221c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x221c4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x221c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x221c50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x221c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x221c54: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x221c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x221c58: 0x24500a3e  addiu       $s0, $v0, 0xA3E
    ctx->pc = 0x221c58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_221c5c:
    // 0x221c5c: 0xc08a010  jal         func_228040
    ctx->pc = 0x221C5Cu;
    SET_GPR_U32(ctx, 31, 0x221C64u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221C5Cu, 0x221C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221C64u;
label_221c64:
    // 0x221c64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221c68: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x221C68u;
    {
        const bool branch_taken_0x221c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221c68) {
            ctx->pc = 0x221CB8u;
            goto label_221cb8;
        }
    }
    ctx->pc = 0x221C70u;
    // 0x221c70: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x221C70u;
    {
        const bool branch_taken_0x221c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221c70) {
            ctx->pc = 0x221CC0u;
            goto label_221cc0;
        }
    }
    ctx->pc = 0x221C78u;
    // 0x221c78: 0xc08c2b0  jal         func_230AC0
    ctx->pc = 0x221C78u;
    SET_GPR_U32(ctx, 31, 0x221C80u);
    ctx->pc = 0x221C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221C78u;
    // 0x221c7c: 0x92040009  lbu         $a0, 0x9($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230AC0u, 0x221C78u, 0x221C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221C80u;
label_221c80:
    // 0x221c80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x221c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221c84: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x221c84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221c88: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x221c88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x221c8c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x221C8Cu;
    {
        const bool branch_taken_0x221c8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x221C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221C8Cu;
        // 0x221c90: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221c8c) {
            ctx->pc = 0x221CC8u;
            goto label_221cc8;
        }
    }
    ctx->pc = 0x221C94u;
    // 0x221c94: 0x93a200be  lbu         $v0, 0xBE($sp)
    ctx->pc = 0x221c94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 190)));
label_221c98:
    // 0x221c98: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x221c98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221c9c: 0x242980b  movn        $s3, $s2, $v0
    ctx->pc = 0x221c9cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 18));
    // 0x221ca0: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x221CA0u;
    {
        const bool branch_taken_0x221ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221CA0u;
        // 0x221ca4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221ca0) {
            ctx->pc = 0x221F28u;
            goto label_221f28;
        }
    }
    ctx->pc = 0x221CA8u;
label_221ca8:
    // 0x221ca8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x221CA8u;
    {
        const bool branch_taken_0x221ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221CA8u;
        // 0x221cac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221ca8) {
            ctx->pc = 0x221C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221c0c;
        }
    }
    ctx->pc = 0x221CB0u;
label_221cb0:
    // 0x221cb0: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x221CB0u;
    {
        const bool branch_taken_0x221cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221CB0u;
        // 0x221cb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221cb0) {
            ctx->pc = 0x221C5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221c5c;
        }
    }
    ctx->pc = 0x221CB8u;
label_221cb8:
    // 0x221cb8: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x221CB8u;
    {
        const bool branch_taken_0x221cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221CB8u;
        // 0x221cbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221cb8) {
            ctx->pc = 0x221F28u;
            goto label_221f28;
        }
    }
    ctx->pc = 0x221CC0u;
label_221cc0:
    // 0x221cc0: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x221CC0u;
    {
        const bool branch_taken_0x221cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221CC0u;
        // 0x221cc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221cc0) {
            ctx->pc = 0x221F28u;
            goto label_221f28;
        }
    }
    ctx->pc = 0x221CC8u;
label_221cc8:
    // 0x221cc8: 0x93a200bf  lbu         $v0, 0xBF($sp)
    ctx->pc = 0x221cc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x221ccc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x221cccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_221cd0:
    // 0x221cd0: 0x93a500bf  lbu         $a1, 0xBF($sp)
    ctx->pc = 0x221cd0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x221cd4: 0x328600ff  andi        $a2, $s4, 0xFF
    ctx->pc = 0x221cd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x221cd8: 0xc0888e0  jal         func_222380
    ctx->pc = 0x221CD8u;
    SET_GPR_U32(ctx, 31, 0x221CE0u);
    ctx->pc = 0x221CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221CD8u;
    // 0x221cdc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222380u, 0x221CD8u, 0x221CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221CE0u;
label_221ce0:
    // 0x221ce0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x221ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ce4: 0x1200007c  beqz        $s0, . + 4 + (0x7C << 2)
    ctx->pc = 0x221CE4u;
    {
        const bool branch_taken_0x221ce4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221ce4) {
            ctx->pc = 0x221ED8u;
            goto label_221ed8;
        }
    }
    ctx->pc = 0x221CECu;
    // 0x221cec: 0xc08a010  jal         func_228040
    ctx->pc = 0x221CECu;
    SET_GPR_U32(ctx, 31, 0x221CF4u);
    ctx->pc = 0x221CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221CECu;
    // 0x221cf0: 0x92150005  lbu         $s5, 0x5($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221CECu, 0x221CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221CF4u;
label_221cf4:
    // 0x221cf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221cf8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221CF8u;
    {
        const bool branch_taken_0x221cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221cf8) {
            ctx->pc = 0x221D08u;
            goto label_221d08;
        }
    }
    ctx->pc = 0x221D00u;
    // 0x221d00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x221D00u;
    {
        const bool branch_taken_0x221d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221D00u;
        // 0x221d04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221d00) {
            ctx->pc = 0x221D20u;
            goto label_221d20;
        }
    }
    ctx->pc = 0x221D08u;
label_221d08:
    // 0x221d08: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x221d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x221d0c: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x221D0Cu;
    {
        const bool branch_taken_0x221d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221d0c) {
            ctx->pc = 0x221EF8u;
            goto label_221ef8;
        }
    }
    ctx->pc = 0x221D14u;
    // 0x221d14: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x221d14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x221d18: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x221d18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x221d1c: 0x0  nop
    ctx->pc = 0x221d1cu;
    // NOP
label_221d20:
    // 0x221d20: 0xc08a010  jal         func_228040
    ctx->pc = 0x221D20u;
    SET_GPR_U32(ctx, 31, 0x221D28u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221D20u, 0x221D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221D28u;
label_221d28:
    // 0x221d28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221d2c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x221D2Cu;
    {
        const bool branch_taken_0x221d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221d2c) {
            ctx->pc = 0x221D40u;
            goto label_221d40;
        }
    }
    ctx->pc = 0x221D34u;
    // 0x221d34: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x221D34u;
    {
        const bool branch_taken_0x221d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221D34u;
        // 0x221d38: 0x641500ff  daddiu      $s5, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 21, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x221d34) {
            ctx->pc = 0x221D60u;
            goto label_221d60;
        }
    }
    ctx->pc = 0x221D3Cu;
    // 0x221d3c: 0x0  nop
    ctx->pc = 0x221d3cu;
    // NOP
label_221d40:
    // 0x221d40: 0x1220006f  beqz        $s1, . + 4 + (0x6F << 2)
    ctx->pc = 0x221D40u;
    {
        const bool branch_taken_0x221d40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x221d40) {
            ctx->pc = 0x221F00u;
            goto label_221f00;
        }
    }
    ctx->pc = 0x221D48u;
    // 0x221d48: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x221d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x221d4c: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x221d4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x221d50: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x221D50u;
    {
        const bool branch_taken_0x221d50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x221d50) {
            ctx->pc = 0x221F08u;
            goto label_221f08;
        }
    }
    ctx->pc = 0x221D58u;
    // 0x221d58: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x221d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x221d5c: 0x905500c4  lbu         $s5, 0xC4($v0)
    ctx->pc = 0x221d5cu;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_221d60:
    // 0x221d60: 0xc08a010  jal         func_228040
    ctx->pc = 0x221D60u;
    SET_GPR_U32(ctx, 31, 0x221D68u);
    ctx->pc = 0x221D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221D60u;
    // 0x221d64: 0x92170006  lbu         $s7, 0x6($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221D60u, 0x221D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221D68u;
label_221d68:
    // 0x221d68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221d6c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x221D6Cu;
    {
        const bool branch_taken_0x221d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221d6c) {
            ctx->pc = 0x221D80u;
            goto label_221d80;
        }
    }
    ctx->pc = 0x221D74u;
    // 0x221d74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x221D74u;
    {
        const bool branch_taken_0x221d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221D74u;
        // 0x221d78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221d74) {
            ctx->pc = 0x221D98u;
            goto label_221d98;
        }
    }
    ctx->pc = 0x221D7Cu;
    // 0x221d7c: 0x0  nop
    ctx->pc = 0x221d7cu;
    // NOP
label_221d80:
    // 0x221d80: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x221d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x221d84: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x221D84u;
    {
        const bool branch_taken_0x221d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221d84) {
            ctx->pc = 0x221F10u;
            goto label_221f10;
        }
    }
    ctx->pc = 0x221D8Cu;
    // 0x221d8c: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x221d8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x221d90: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x221d90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x221d94: 0x0  nop
    ctx->pc = 0x221d94u;
    // NOP
label_221d98:
    // 0x221d98: 0xc08a010  jal         func_228040
    ctx->pc = 0x221D98u;
    SET_GPR_U32(ctx, 31, 0x221DA0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221D98u, 0x221DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221DA0u;
label_221da0:
    // 0x221da0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221da4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x221DA4u;
    {
        const bool branch_taken_0x221da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221da4) {
            ctx->pc = 0x221DB8u;
            goto label_221db8;
        }
    }
    ctx->pc = 0x221DACu;
    // 0x221dac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x221DACu;
    {
        const bool branch_taken_0x221dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221DACu;
        // 0x221db0: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x221dac) {
            ctx->pc = 0x221DD8u;
            goto label_221dd8;
        }
    }
    ctx->pc = 0x221DB4u;
    // 0x221db4: 0x0  nop
    ctx->pc = 0x221db4u;
    // NOP
label_221db8:
    // 0x221db8: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x221DB8u;
    {
        const bool branch_taken_0x221db8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x221db8) {
            ctx->pc = 0x221F18u;
            goto label_221f18;
        }
    }
    ctx->pc = 0x221DC0u;
    // 0x221dc0: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x221dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x221dc4: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x221dc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x221dc8: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x221DC8u;
    {
        const bool branch_taken_0x221dc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x221dc8) {
            ctx->pc = 0x221F20u;
            goto label_221f20;
        }
    }
    ctx->pc = 0x221DD0u;
    // 0x221dd0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x221dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x221dd4: 0x904200c4  lbu         $v0, 0xC4($v0)
    ctx->pc = 0x221dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_221dd8:
    // 0x221dd8: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x221dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x221ddc: 0x16c3001e  bne         $s6, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x221DDCu;
    {
        const bool branch_taken_0x221ddc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        if (branch_taken_0x221ddc) {
            ctx->pc = 0x221E58u;
            goto label_221e58;
        }
    }
    ctx->pc = 0x221DE4u;
    // 0x221de4: 0x92090007  lbu         $t1, 0x7($s0)
    ctx->pc = 0x221de4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x221de8: 0x92070008  lbu         $a3, 0x8($s0)
    ctx->pc = 0x221de8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x221dec: 0x9206000b  lbu         $a2, 0xB($s0)
    ctx->pc = 0x221decu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x221df0: 0x9205000c  lbu         $a1, 0xC($s0)
    ctx->pc = 0x221df0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x221df4: 0x9204000d  lbu         $a0, 0xD($s0)
    ctx->pc = 0x221df4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x221df8: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x221df8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x221dfc: 0x92080009  lbu         $t0, 0x9($s0)
    ctx->pc = 0x221dfcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x221e00: 0x1274821  addu        $t1, $t1, $a3
    ctx->pc = 0x221e00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x221e04: 0xc94821  addu        $t1, $a2, $t1
    ctx->pc = 0x221e04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x221e08: 0x9207000a  lbu         $a3, 0xA($s0)
    ctx->pc = 0x221e08u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x221e0c: 0xa94821  addu        $t1, $a1, $t1
    ctx->pc = 0x221e0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x221e10: 0x92060010  lbu         $a2, 0x10($s0)
    ctx->pc = 0x221e10u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x221e14: 0x894821  addu        $t1, $a0, $t1
    ctx->pc = 0x221e14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x221e18: 0x92050011  lbu         $a1, 0x11($s0)
    ctx->pc = 0x221e18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x221e1c: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x221e1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x221e20: 0x92040012  lbu         $a0, 0x12($s0)
    ctx->pc = 0x221e20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x221e24: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x221e24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x221e28: 0x3129ffff  andi        $t1, $t1, 0xFFFF
    ctx->pc = 0x221e28u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x221e2c: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x221e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x221e30: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x221e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x221e34: 0x2694021  addu        $t0, $s3, $t1
    ctx->pc = 0x221e34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 9)));
    // 0x221e38: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x221e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x221e3c: 0x3113ffff  andi        $s3, $t0, 0xFFFF
    ctx->pc = 0x221e3cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x221e40: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x221e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x221e44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x221e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x221e48: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x221e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x221e4c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x221e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x221e50: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x221e50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x221e54: 0x0  nop
    ctx->pc = 0x221e54u;
    // NOP
label_221e58:
    // 0x221e58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x221e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221e5c: 0x16c2001e  bne         $s6, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x221E5Cu;
    {
        const bool branch_taken_0x221e5c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x221e5c) {
            ctx->pc = 0x221ED8u;
            goto label_221ed8;
        }
    }
    ctx->pc = 0x221E64u;
    // 0x221e64: 0x92080009  lbu         $t0, 0x9($s0)
    ctx->pc = 0x221e64u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x221e68: 0x9206000a  lbu         $a2, 0xA($s0)
    ctx->pc = 0x221e68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x221e6c: 0x92050010  lbu         $a1, 0x10($s0)
    ctx->pc = 0x221e6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x221e70: 0x92040011  lbu         $a0, 0x11($s0)
    ctx->pc = 0x221e70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x221e74: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x221e74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x221e78: 0x92020013  lbu         $v0, 0x13($s0)
    ctx->pc = 0x221e78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x221e7c: 0x92070007  lbu         $a3, 0x7($s0)
    ctx->pc = 0x221e7cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x221e80: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x221e80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x221e84: 0xa84021  addu        $t0, $a1, $t0
    ctx->pc = 0x221e84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x221e88: 0x92060008  lbu         $a2, 0x8($s0)
    ctx->pc = 0x221e88u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x221e8c: 0x884021  addu        $t0, $a0, $t0
    ctx->pc = 0x221e8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x221e90: 0x9205000b  lbu         $a1, 0xB($s0)
    ctx->pc = 0x221e90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x221e94: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x221e94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x221e98: 0x9204000c  lbu         $a0, 0xC($s0)
    ctx->pc = 0x221e98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x221e9c: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x221e9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x221ea0: 0x9203000d  lbu         $v1, 0xD($s0)
    ctx->pc = 0x221ea0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x221ea4: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x221ea4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x221ea8: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x221ea8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x221eac: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x221eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x221eb0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x221eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x221eb4: 0x2683821  addu        $a3, $s3, $t0
    ctx->pc = 0x221eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 8)));
    // 0x221eb8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x221eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x221ebc: 0x30f3ffff  andi        $s3, $a3, 0xFFFF
    ctx->pc = 0x221ebcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x221ec0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x221ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x221ec4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x221ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x221ec8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x221ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x221ecc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x221eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x221ed0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x221ed0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x221ed4: 0x0  nop
    ctx->pc = 0x221ed4u;
    // NOP
label_221ed8:
    // 0x221ed8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x221ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x221edc: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x221edcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x221ee0: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x221ee0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x221ee4: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x221ee4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x221ee8: 0x1020ff79  beqz        $at, . + 4 + (-0x87 << 2)
    ctx->pc = 0x221EE8u;
    {
        const bool branch_taken_0x221ee8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x221ee8) {
            ctx->pc = 0x221CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221cd0;
        }
    }
    ctx->pc = 0x221EF0u;
    // 0x221ef0: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x221EF0u;
    {
        const bool branch_taken_0x221ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221EF0u;
        // 0x221ef4: 0x93a200be  lbu         $v0, 0xBE($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 190)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221ef0) {
            ctx->pc = 0x221C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221c98;
        }
    }
    ctx->pc = 0x221EF8u;
label_221ef8:
    // 0x221ef8: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x221EF8u;
    {
        const bool branch_taken_0x221ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221EF8u;
        // 0x221efc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221ef8) {
            ctx->pc = 0x221D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221d20;
        }
    }
    ctx->pc = 0x221F00u;
label_221f00:
    // 0x221f00: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x221F00u;
    {
        const bool branch_taken_0x221f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F00u;
        // 0x221f04: 0x641500ff  daddiu      $s5, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 21, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f00) {
            ctx->pc = 0x221D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221d60;
        }
    }
    ctx->pc = 0x221F08u;
label_221f08:
    // 0x221f08: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x221F08u;
    {
        const bool branch_taken_0x221f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F08u;
        // 0x221f0c: 0x641500ff  daddiu      $s5, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 21, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f08) {
            ctx->pc = 0x221D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221d60;
        }
    }
    ctx->pc = 0x221F10u;
label_221f10:
    // 0x221f10: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x221F10u;
    {
        const bool branch_taken_0x221f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F10u;
        // 0x221f14: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f10) {
            ctx->pc = 0x221D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221d98;
        }
    }
    ctx->pc = 0x221F18u;
label_221f18:
    // 0x221f18: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x221F18u;
    {
        const bool branch_taken_0x221f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F18u;
        // 0x221f1c: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f18) {
            ctx->pc = 0x221DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221dd8;
        }
    }
    ctx->pc = 0x221F20u;
label_221f20:
    // 0x221f20: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x221F20u;
    {
        const bool branch_taken_0x221f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F20u;
        // 0x221f24: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f20) {
            ctx->pc = 0x221DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221dd8;
        }
    }
    ctx->pc = 0x221F28u;
label_221f28:
    // 0x221f28: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x221f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x221f2c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x221f2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x221f30: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x221f30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x221f34: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x221f34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x221f38: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x221f38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x221f3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x221f3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x221f40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x221f40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x221f44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x221f44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221f48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x221f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221f4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221f50: 0x3e00008  jr          $ra
    ctx->pc = 0x221F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F50u;
        // 0x221f54: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221F58u;
    // 0x221f58: 0x0  nop
    ctx->pc = 0x221f58u;
    // NOP
    // 0x221f5c: 0x0  nop
    ctx->pc = 0x221f5cu;
    // NOP
    // 0x221f60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x221f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x221f64: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x221f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x221f68: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x221f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x221f6c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x221f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x221f70: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x221f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x221f74: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x221f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x221f78: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x221f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x221f7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x221f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x221f80: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x221f80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221f84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x221f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x221f88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x221f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x221f8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x221f8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221f90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x221f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x221f94: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x221f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221f98: 0xc08a010  jal         func_228040
    ctx->pc = 0x221F98u;
    SET_GPR_U32(ctx, 31, 0x221FA0u);
    ctx->pc = 0x221F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221F98u;
    // 0x221f9c: 0x3250ffff  andi        $s0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221F98u, 0x221FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221FA0u;
label_221fa0:
    // 0x221fa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221fa4: 0x504300e7  beql        $v0, $v1, . + 4 + (0xE7 << 2)
    ctx->pc = 0x221FA4u;
    {
        const bool branch_taken_0x221fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221fa4) {
            ctx->pc = 0x221FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221FA4u;
            // 0x221fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222344u;
            goto label_222344;
        }
    }
    ctx->pc = 0x221FACu;
    // 0x221fac: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x221facu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221fb0: 0x2662fedb  addiu       $v0, $s3, -0x125
    ctx->pc = 0x221fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967003));
    // 0x221fb4: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x221fb4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x221fb8: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x221FB8u;
    {
        const bool branch_taken_0x221fb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x221fb8) {
            ctx->pc = 0x221FD4u;
            goto label_221fd4;
        }
    }
    ctx->pc = 0x221FC0u;
    // 0x221fc0: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x221FC0u;
    SET_GPR_U32(ctx, 31, 0x221FC8u);
    ctx->pc = 0x221FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221FC0u;
    // 0x221fc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x221FC0u, 0x221FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221FC8u;
label_221fc8:
    // 0x221fc8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x221FC8u;
    {
        const bool branch_taken_0x221fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221fc8) {
            ctx->pc = 0x221FD4u;
            goto label_221fd4;
        }
    }
    ctx->pc = 0x221FD0u;
    // 0x221fd0: 0x94500170  lhu         $s0, 0x170($v0)
    ctx->pc = 0x221fd0u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 368)));
label_221fd4:
    // 0x221fd4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x221fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x221fd8: 0x329700ff  andi        $s7, $s4, 0xFF
    ctx->pc = 0x221fd8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x221fdc: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x221fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x221fe0: 0x3215ffff  andi        $s5, $s0, 0xFFFF
    ctx->pc = 0x221fe0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x221fe4: 0x171040  sll         $v0, $s7, 1
    ctx->pc = 0x221fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x221fe8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x221fe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221fec: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x221fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x221ff0: 0x2f080  sll         $fp, $v0, 2
    ctx->pc = 0x221ff0u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_221ff4:
    // 0x221ff4: 0xc08a010  jal         func_228040
    ctx->pc = 0x221FF4u;
    SET_GPR_U32(ctx, 31, 0x221FFCu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221FF4u, 0x221FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221FFCu;
label_221ffc:
    // 0x221ffc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222000: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222000u;
    {
        const bool branch_taken_0x222000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222000) {
            ctx->pc = 0x222010u;
            goto label_222010;
        }
    }
    ctx->pc = 0x222008u;
    // 0x222008: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x222008u;
    {
        const bool branch_taken_0x222008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222008u;
        // 0x22200c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222008) {
            ctx->pc = 0x222028u;
            goto label_222028;
        }
    }
    ctx->pc = 0x222010u;
label_222010:
    // 0x222010: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x222010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x222014: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x222014u;
    {
        const bool branch_taken_0x222014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222014) {
            ctx->pc = 0x222018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222014u;
            // 0x222018: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222028u;
            goto label_222028;
        }
    }
    ctx->pc = 0x22201Cu;
    // 0x22201c: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x22201cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222020: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x222020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x222024: 0x0  nop
    ctx->pc = 0x222024u;
    // NOP
label_222028:
    // 0x222028: 0xc08a010  jal         func_228040
    ctx->pc = 0x222028u;
    SET_GPR_U32(ctx, 31, 0x222030u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222028u, 0x222030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222030u;
label_222030:
    // 0x222030: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222034: 0x14430072  bne         $v0, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x222034u;
    {
        const bool branch_taken_0x222034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222034) {
            ctx->pc = 0x222200u;
            goto label_222200;
        }
    }
    ctx->pc = 0x22203Cu;
    // 0x22203c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22203cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222040:
    // 0x222040: 0x122000ab  beqz        $s1, . + 4 + (0xAB << 2)
    ctx->pc = 0x222040u;
    {
        const bool branch_taken_0x222040 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x222040) {
            ctx->pc = 0x2222F0u;
            goto label_2222f0;
        }
    }
    ctx->pc = 0x222048u;
    // 0x222048: 0xc08a010  jal         func_228040
    ctx->pc = 0x222048u;
    SET_GPR_U32(ctx, 31, 0x222050u);
    ctx->pc = 0x22204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222048u;
    // 0x22204c: 0x92340005  lbu         $s4, 0x5($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222048u, 0x222050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222050u;
label_222050:
    // 0x222050: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222054: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x222054u;
    {
        const bool branch_taken_0x222054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222054) {
            ctx->pc = 0x222068u;
            goto label_222068;
        }
    }
    ctx->pc = 0x22205Cu;
    // 0x22205c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22205Cu;
    {
        const bool branch_taken_0x22205c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22205Cu;
        // 0x222060: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22205c) {
            ctx->pc = 0x222080u;
            goto label_222080;
        }
    }
    ctx->pc = 0x222064u;
    // 0x222064: 0x0  nop
    ctx->pc = 0x222064u;
    // NOP
label_222068:
    // 0x222068: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x222068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x22206c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x22206Cu;
    {
        const bool branch_taken_0x22206c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22206c) {
            ctx->pc = 0x222070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22206Cu;
            // 0x222070: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222080u;
            goto label_222080;
        }
    }
    ctx->pc = 0x222074u;
    // 0x222074: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222074u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222078: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x222078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x22207c: 0x0  nop
    ctx->pc = 0x22207cu;
    // NOP
label_222080:
    // 0x222080: 0xc08a010  jal         func_228040
    ctx->pc = 0x222080u;
    SET_GPR_U32(ctx, 31, 0x222088u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222080u, 0x222088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222088u;
label_222088:
    // 0x222088: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22208c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22208Cu;
    {
        const bool branch_taken_0x22208c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22208c) {
            ctx->pc = 0x2220A0u;
            goto label_2220a0;
        }
    }
    ctx->pc = 0x222094u;
    // 0x222094: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x222094u;
    {
        const bool branch_taken_0x222094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222094u;
        // 0x222098: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222094) {
            ctx->pc = 0x2220C0u;
            goto label_2220c0;
        }
    }
    ctx->pc = 0x22209Cu;
    // 0x22209c: 0x0  nop
    ctx->pc = 0x22209cu;
    // NOP
label_2220a0:
    // 0x2220a0: 0x12000095  beqz        $s0, . + 4 + (0x95 << 2)
    ctx->pc = 0x2220A0u;
    {
        const bool branch_taken_0x2220a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2220a0) {
            ctx->pc = 0x2222F8u;
            goto label_2222f8;
        }
    }
    ctx->pc = 0x2220A8u;
    // 0x2220a8: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2220a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2220ac: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x2220acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x2220b0: 0x10200093  beqz        $at, . + 4 + (0x93 << 2)
    ctx->pc = 0x2220B0u;
    {
        const bool branch_taken_0x2220b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2220b0) {
            ctx->pc = 0x222300u;
            goto label_222300;
        }
    }
    ctx->pc = 0x2220B8u;
    // 0x2220b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2220b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2220bc: 0x905000c4  lbu         $s0, 0xC4($v0)
    ctx->pc = 0x2220bcu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_2220c0:
    // 0x2220c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2220C0u;
    SET_GPR_U32(ctx, 31, 0x2220C8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2220C0u, 0x2220C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2220C8u;
label_2220c8:
    // 0x2220c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2220c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2220cc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2220CCu;
    {
        const bool branch_taken_0x2220cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2220cc) {
            ctx->pc = 0x2220E0u;
            goto label_2220e0;
        }
    }
    ctx->pc = 0x2220D4u;
    // 0x2220d4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2220d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2220d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2220D8u;
    {
        const bool branch_taken_0x2220d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2220DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2220D8u;
        // 0x2220dc: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2220d8) {
            ctx->pc = 0x2220F8u;
            goto label_2220f8;
        }
    }
    ctx->pc = 0x2220E0u;
label_2220e0:
    // 0x2220e0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2220e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2220e4: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x2220e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2220e8: 0x14400087  bnez        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x2220E8u;
    {
        const bool branch_taken_0x2220e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2220e8) {
            ctx->pc = 0x222308u;
            goto label_222308;
        }
    }
    ctx->pc = 0x2220F0u;
    // 0x2220f0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2220f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2220f4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2220f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2220f8:
    // 0x2220f8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2220F8u;
    SET_GPR_U32(ctx, 31, 0x222100u);
    ctx->pc = 0x2220FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2220F8u;
    // 0x2220fc: 0x92360006  lbu         $s6, 0x6($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2220F8u, 0x222100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222100u;
label_222100:
    // 0x222100: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222104: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x222104u;
    {
        const bool branch_taken_0x222104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222104) {
            ctx->pc = 0x222118u;
            goto label_222118;
        }
    }
    ctx->pc = 0x22210Cu;
    // 0x22210c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22210Cu;
    {
        const bool branch_taken_0x22210c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22210Cu;
        // 0x222110: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22210c) {
            ctx->pc = 0x222130u;
            goto label_222130;
        }
    }
    ctx->pc = 0x222114u;
    // 0x222114: 0x0  nop
    ctx->pc = 0x222114u;
    // NOP
label_222118:
    // 0x222118: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x222118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x22211c: 0x1040007e  beqz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x22211Cu;
    {
        const bool branch_taken_0x22211c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22211c) {
            ctx->pc = 0x222318u;
            goto label_222318;
        }
    }
    ctx->pc = 0x222124u;
    // 0x222124: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222124u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222128: 0x41a021  addu        $s4, $v0, $at
    ctx->pc = 0x222128u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x22212c: 0x0  nop
    ctx->pc = 0x22212cu;
    // NOP
label_222130:
    // 0x222130: 0xc08a010  jal         func_228040
    ctx->pc = 0x222130u;
    SET_GPR_U32(ctx, 31, 0x222138u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222130u, 0x222138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222138u;
label_222138:
    // 0x222138: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22213c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22213Cu;
    {
        const bool branch_taken_0x22213c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22213c) {
            ctx->pc = 0x222150u;
            goto label_222150;
        }
    }
    ctx->pc = 0x222144u;
    // 0x222144: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x222144u;
    {
        const bool branch_taken_0x222144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222144u;
        // 0x222148: 0x641400ff  daddiu      $s4, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222144) {
            ctx->pc = 0x222170u;
            goto label_222170;
        }
    }
    ctx->pc = 0x22214Cu;
    // 0x22214c: 0x0  nop
    ctx->pc = 0x22214cu;
    // NOP
label_222150:
    // 0x222150: 0x12800073  beqz        $s4, . + 4 + (0x73 << 2)
    ctx->pc = 0x222150u;
    {
        const bool branch_taken_0x222150 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x222150) {
            ctx->pc = 0x222320u;
            goto label_222320;
        }
    }
    ctx->pc = 0x222158u;
    // 0x222158: 0x32c200ff  andi        $v0, $s6, 0xFF
    ctx->pc = 0x222158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x22215c: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x22215cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x222160: 0x10200071  beqz        $at, . + 4 + (0x71 << 2)
    ctx->pc = 0x222160u;
    {
        const bool branch_taken_0x222160 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x222160) {
            ctx->pc = 0x222328u;
            goto label_222328;
        }
    }
    ctx->pc = 0x222168u;
    // 0x222168: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x222168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x22216c: 0x905400c4  lbu         $s4, 0xC4($v0)
    ctx->pc = 0x22216cu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_222170:
    // 0x222170: 0xc08a010  jal         func_228040
    ctx->pc = 0x222170u;
    SET_GPR_U32(ctx, 31, 0x222178u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222170u, 0x222178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222178u;
label_222178:
    // 0x222178: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22217c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22217Cu;
    {
        const bool branch_taken_0x22217c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22217c) {
            ctx->pc = 0x222190u;
            goto label_222190;
        }
    }
    ctx->pc = 0x222184u;
    // 0x222184: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x222184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x222188: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x222188u;
    {
        const bool branch_taken_0x222188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222188u;
        // 0x22218c: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222188) {
            ctx->pc = 0x2221A8u;
            goto label_2221a8;
        }
    }
    ctx->pc = 0x222190u;
label_222190:
    // 0x222190: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x222190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x222194: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x222194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x222198: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x222198u;
    {
        const bool branch_taken_0x222198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222198) {
            ctx->pc = 0x222330u;
            goto label_222330;
        }
    }
    ctx->pc = 0x2221A0u;
    // 0x2221a0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2221a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2221a4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2221a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2221a8:
    // 0x2221a8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2221a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2221ac: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2221acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2221b0: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2221B0u;
    {
        const bool branch_taken_0x2221b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2221b0) {
            ctx->pc = 0x2221E0u;
            goto label_2221e0;
        }
    }
    ctx->pc = 0x2221B8u;
    // 0x2221b8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x2221b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2221bc: 0x12630060  beq         $s3, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x2221BCu;
    {
        const bool branch_taken_0x2221bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2221bc) {
            ctx->pc = 0x222340u;
            goto label_222340;
        }
    }
    ctx->pc = 0x2221C4u;
    // 0x2221c4: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x2221c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2221c8: 0x1262005d  beq         $s3, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x2221C8u;
    {
        const bool branch_taken_0x2221c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2221c8) {
            ctx->pc = 0x222340u;
            goto label_222340;
        }
    }
    ctx->pc = 0x2221D0u;
    // 0x2221d0: 0x12a3005b  beq         $s5, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x2221D0u;
    {
        const bool branch_taken_0x2221d0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x2221d0) {
            ctx->pc = 0x222340u;
            goto label_222340;
        }
    }
    ctx->pc = 0x2221D8u;
    // 0x2221d8: 0x12a20059  beq         $s5, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2221D8u;
    {
        const bool branch_taken_0x2221d8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x2221d8) {
            ctx->pc = 0x222340u;
            goto label_222340;
        }
    }
    ctx->pc = 0x2221E0u;
label_2221e0:
    // 0x2221e0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2221e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2221e4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2221e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2221e8: 0x2a420061  slti        $v0, $s2, 0x61
    ctx->pc = 0x2221e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x2221ec: 0x1440ff81  bnez        $v0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x2221ECu;
    {
        const bool branch_taken_0x2221ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2221ec) {
            ctx->pc = 0x221FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221ff4;
        }
    }
    ctx->pc = 0x2221F4u;
    // 0x2221f4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2221F4u;
    {
        const bool branch_taken_0x2221f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2221F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2221F4u;
        // 0x2221f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2221f4) {
            ctx->pc = 0x222344u;
            goto label_222344;
        }
    }
    ctx->pc = 0x2221FCu;
    // 0x2221fc: 0x0  nop
    ctx->pc = 0x2221fcu;
    // NOP
label_222200:
    // 0x222200: 0xc08a010  jal         func_228040
    ctx->pc = 0x222200u;
    SET_GPR_U32(ctx, 31, 0x222208u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222200u, 0x222208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222208u;
label_222208:
    // 0x222208: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22220c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22220Cu;
    {
        const bool branch_taken_0x22220c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22220c) {
            ctx->pc = 0x222220u;
            goto label_222220;
        }
    }
    ctx->pc = 0x222214u;
    // 0x222214: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222214u;
    {
        const bool branch_taken_0x222214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222214u;
        // 0x222218: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222214) {
            ctx->pc = 0x222238u;
            goto label_222238;
        }
    }
    ctx->pc = 0x22221Cu;
    // 0x22221c: 0x0  nop
    ctx->pc = 0x22221cu;
    // NOP
label_222220:
    // 0x222220: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x222220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x222224: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x222224u;
    {
        const bool branch_taken_0x222224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222224) {
            ctx->pc = 0x2222C8u;
            goto label_2222c8;
        }
    }
    ctx->pc = 0x22222Cu;
    // 0x22222c: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x22222cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222230: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x222230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x222234: 0x0  nop
    ctx->pc = 0x222234u;
    // NOP
label_222238:
    // 0x222238: 0xc08a010  jal         func_228040
    ctx->pc = 0x222238u;
    SET_GPR_U32(ctx, 31, 0x222240u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222238u, 0x222240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222240u;
label_222240:
    // 0x222240: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222244: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x222244u;
    {
        const bool branch_taken_0x222244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222244) {
            ctx->pc = 0x222258u;
            goto label_222258;
        }
    }
    ctx->pc = 0x22224Cu;
    // 0x22224c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22224Cu;
    {
        const bool branch_taken_0x22224c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22224Cu;
        // 0x222250: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22224c) {
            ctx->pc = 0x222280u;
            goto label_222280;
        }
    }
    ctx->pc = 0x222254u;
    // 0x222254: 0x0  nop
    ctx->pc = 0x222254u;
    // NOP
label_222258:
    // 0x222258: 0x2ae20007  slti        $v0, $s7, 0x7
    ctx->pc = 0x222258u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x22225c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22225Cu;
    {
        const bool branch_taken_0x22225c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22225c) {
            ctx->pc = 0x222270u;
            goto label_222270;
        }
    }
    ctx->pc = 0x222264u;
    // 0x222264: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x222264u;
    {
        const bool branch_taken_0x222264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222264u;
        // 0x222268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222264) {
            ctx->pc = 0x222280u;
            goto label_222280;
        }
    }
    ctx->pc = 0x22226Cu;
    // 0x22226c: 0x0  nop
    ctx->pc = 0x22226cu;
    // NOP
label_222270:
    // 0x222270: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x222270u;
    {
        const bool branch_taken_0x222270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x222270) {
            ctx->pc = 0x2222D0u;
            goto label_2222d0;
        }
    }
    ctx->pc = 0x222278u;
    // 0x222278: 0x21e1021  addu        $v0, $s0, $fp
    ctx->pc = 0x222278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x22227c: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x22227cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_222280:
    // 0x222280: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x222280u;
    {
        const bool branch_taken_0x222280 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x222280) {
            ctx->pc = 0x2222D8u;
            goto label_2222d8;
        }
    }
    ctx->pc = 0x222288u;
    // 0x222288: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x222288u;
    {
        const bool branch_taken_0x222288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222288) {
            ctx->pc = 0x2222E0u;
            goto label_2222e0;
        }
    }
    ctx->pc = 0x222290u;
    // 0x222290: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x222290u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x222294: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x222294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x222298: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x222298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22229c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22229cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2222a0: 0x28610061  slti        $at, $v1, 0x61
    ctx->pc = 0x2222a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x2222a4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2222A4u;
    {
        const bool branch_taken_0x2222a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2222a4) {
            ctx->pc = 0x2222E8u;
            goto label_2222e8;
        }
    }
    ctx->pc = 0x2222ACu;
    // 0x2222ac: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2222acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2222b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2222b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2222b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2222b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2222b8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2222b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2222bc: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x2222BCu;
    {
        const bool branch_taken_0x2222bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2222C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2222BCu;
        // 0x2222c0: 0x24510126  addiu       $s1, $v0, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2222bc) {
            ctx->pc = 0x222040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222040;
        }
    }
    ctx->pc = 0x2222C4u;
    // 0x2222c4: 0x0  nop
    ctx->pc = 0x2222c4u;
    // NOP
label_2222c8:
    // 0x2222c8: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x2222C8u;
    {
        const bool branch_taken_0x2222c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2222CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2222C8u;
        // 0x2222cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2222c8) {
            ctx->pc = 0x222238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222238;
        }
    }
    ctx->pc = 0x2222D0u;
label_2222d0:
    // 0x2222d0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2222D0u;
    {
        const bool branch_taken_0x2222d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2222D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2222D0u;
        // 0x2222d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2222d0) {
            ctx->pc = 0x222280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222280;
        }
    }
    ctx->pc = 0x2222D8u;
label_2222d8:
    // 0x2222d8: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x2222D8u;
    {
        const bool branch_taken_0x2222d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2222DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2222D8u;
        // 0x2222dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2222d8) {
            ctx->pc = 0x222040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222040;
        }
    }
    ctx->pc = 0x2222E0u;
label_2222e0:
    // 0x2222e0: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x2222E0u;
    {
        const bool branch_taken_0x2222e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2222E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2222E0u;
        // 0x2222e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2222e0) {
            ctx->pc = 0x222040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222040;
        }
    }
    ctx->pc = 0x2222E8u;
label_2222e8:
    // 0x2222e8: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x2222E8u;
    {
        const bool branch_taken_0x2222e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2222ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2222E8u;
        // 0x2222ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2222e8) {
            ctx->pc = 0x222040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222040;
        }
    }
    ctx->pc = 0x2222F0u;
label_2222f0:
    // 0x2222f0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2222F0u;
    {
        const bool branch_taken_0x2222f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2222F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2222F0u;
        // 0x2222f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2222f0) {
            ctx->pc = 0x222344u;
            goto label_222344;
        }
    }
    ctx->pc = 0x2222F8u;
label_2222f8:
    // 0x2222f8: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x2222F8u;
    {
        const bool branch_taken_0x2222f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2222FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2222F8u;
        // 0x2222fc: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2222f8) {
            ctx->pc = 0x2220C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2220c0;
        }
    }
    ctx->pc = 0x222300u;
label_222300:
    // 0x222300: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x222300u;
    {
        const bool branch_taken_0x222300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222300u;
        // 0x222304: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222300) {
            ctx->pc = 0x2220C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2220c0;
        }
    }
    ctx->pc = 0x222308u;
label_222308:
    // 0x222308: 0xc087500  jal         func_21D400
    ctx->pc = 0x222308u;
    SET_GPR_U32(ctx, 31, 0x222310u);
    ctx->pc = 0x22230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222308u;
    // 0x22230c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x222308u, 0x222310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222310u;
label_222310:
    // 0x222310: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x222310u;
    {
        const bool branch_taken_0x222310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222310u;
        // 0x222314: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222310) {
            ctx->pc = 0x2220F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2220f8;
        }
    }
    ctx->pc = 0x222318u;
label_222318:
    // 0x222318: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x222318u;
    {
        const bool branch_taken_0x222318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222318u;
        // 0x22231c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222318) {
            ctx->pc = 0x222130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222130;
        }
    }
    ctx->pc = 0x222320u;
label_222320:
    // 0x222320: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x222320u;
    {
        const bool branch_taken_0x222320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222320u;
        // 0x222324: 0x641400ff  daddiu      $s4, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222320) {
            ctx->pc = 0x222170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222170;
        }
    }
    ctx->pc = 0x222328u;
label_222328:
    // 0x222328: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x222328u;
    {
        const bool branch_taken_0x222328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222328u;
        // 0x22232c: 0x641400ff  daddiu      $s4, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222328) {
            ctx->pc = 0x222170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222170;
        }
    }
    ctx->pc = 0x222330u;
label_222330:
    // 0x222330: 0xc087500  jal         func_21D400
    ctx->pc = 0x222330u;
    SET_GPR_U32(ctx, 31, 0x222338u);
    ctx->pc = 0x222334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222330u;
    // 0x222334: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x222330u, 0x222338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222338u;
label_222338:
    // 0x222338: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x222338u;
    {
        const bool branch_taken_0x222338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222338u;
        // 0x22233c: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222338) {
            ctx->pc = 0x2221A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2221a8;
        }
    }
    ctx->pc = 0x222340u;
label_222340:
    // 0x222340: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x222340u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_222344:
    // 0x222344: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x222344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x222348: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x222348u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22234c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x22234cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x222350: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x222350u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x222354: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x222354u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x222358: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x222358u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22235c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22235cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x222360: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x222360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x222364: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x222364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x222368: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x222368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22236c: 0x3e00008  jr          $ra
    ctx->pc = 0x22236Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22236Cu;
        // 0x222370: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22236Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222374u;
    // 0x222374: 0x0  nop
    ctx->pc = 0x222374u;
    // NOP
    // 0x222378: 0x0  nop
    ctx->pc = 0x222378u;
    // NOP
    // 0x22237c: 0x0  nop
    ctx->pc = 0x22237cu;
    // NOP
    ctx->pc = 0x222380u;
}

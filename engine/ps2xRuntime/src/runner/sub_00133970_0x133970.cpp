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

// Function: sub_00133970
// Address: 0x133970 - 0x133a60
void sub_00133970_0x133970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133970_0x133970");
#endif

    switch (ctx->pc) {
        case 0x1339b4u: goto label_1339b4;
        case 0x1339d4u: goto label_1339d4;
        case 0x133a08u: goto label_133a08;
        case 0x133a20u: goto label_133a20;
        case 0x133a28u: goto label_133a28;
        case 0x133a34u: goto label_133a34;
        case 0x133a3cu: goto label_133a3c;
        case 0x133a44u: goto label_133a44;
        default: break;
    }

    ctx->pc = 0x133970u;

    // 0x133970: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x133974: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x133974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x133978: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x133978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x13397c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13397cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133980: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x133980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x133984: 0x938a8028  lbu         $t2, -0x7FD8($gp)
    ctx->pc = 0x133984u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934568)));
    // 0x133988: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x133988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13398c: 0x93898029  lbu         $t1, -0x7FD7($gp)
    ctx->pc = 0x13398cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934569)));
    // 0x133990: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x133990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x133994: 0x9383802a  lbu         $v1, -0x7FD6($gp)
    ctx->pc = 0x133994u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934570)));
    // 0x133998: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x133998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x13399c: 0x9382802b  lbu         $v0, -0x7FD5($gp)
    ctx->pc = 0x13399cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934571)));
    // 0x1339a0: 0xa3aa0034  sb          $t2, 0x34($sp)
    ctx->pc = 0x1339a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 52), (uint8_t)GPR_U32(ctx, 10));
    // 0x1339a4: 0xa3a90035  sb          $t1, 0x35($sp)
    ctx->pc = 0x1339a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 53), (uint8_t)GPR_U32(ctx, 9));
    // 0x1339a8: 0xa3a30036  sb          $v1, 0x36($sp)
    ctx->pc = 0x1339a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 54), (uint8_t)GPR_U32(ctx, 3));
    // 0x1339ac: 0xc04ccdc  jal         func_133370
    ctx->pc = 0x1339ACu;
    SET_GPR_U32(ctx, 31, 0x1339B4u);
    ctx->pc = 0x1339B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1339ACu;
    // 0x1339b0: 0xa3a20037  sb          $v0, 0x37($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 55), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133370u, 0x1339ACu, 0x1339B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1339B4u;
label_1339b4:
    // 0x1339b4: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x1339b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1339b8: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x1339b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1339bc: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x1339bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1339c0: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1339c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1339c4: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1339C4u;
    {
        const bool branch_taken_0x1339c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1339c4) {
            ctx->pc = 0x1339C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1339C4u;
            // 0x1339c8: 0x8fa4003c  lw          $a0, 0x3C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1339D4u;
            goto label_1339d4;
        }
    }
    ctx->pc = 0x1339CCu;
    // 0x1339cc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1339CCu;
    {
        const bool branch_taken_0x1339cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1339D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339CCu;
        // 0x1339d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1339cc) {
            ctx->pc = 0x133A44u;
            goto label_133a44;
        }
    }
    ctx->pc = 0x1339D4u;
label_1339d4:
    // 0x1339d4: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1339d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1339d8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1339d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1339dc: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x1339dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1339e0: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x1339e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1339e4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1339e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1339e8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1339e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1339ec: 0x4213c  dsll32      $a0, $a0, 4
    ctx->pc = 0x1339ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 4));
    // 0x1339f0: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x1339f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x1339f4: 0x4213e  dsrl32      $a0, $a0, 4
    ctx->pc = 0x1339f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 4));
    // 0x1339f8: 0x2113e  dsrl32      $v0, $v0, 4
    ctx->pc = 0x1339f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 4));
    // 0x1339fc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1339fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x133a00: 0xc04be64  jal         func_12F990
    ctx->pc = 0x133A00u;
    SET_GPR_U32(ctx, 31, 0x133A08u);
    ctx->pc = 0x133A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A00u;
    // 0x133a04: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F990u, 0x133A00u, 0x133A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A08u;
label_133a08:
    // 0x133a08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133a0c: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x133a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x133a10: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x133a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x133a14: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x133a14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x133a18: 0xc04ccc4  jal         func_133310
    ctx->pc = 0x133A18u;
    SET_GPR_U32(ctx, 31, 0x133A20u);
    ctx->pc = 0x133A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A18u;
    // 0x133a1c: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133310u, 0x133A18u, 0x133A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A20u;
label_133a20:
    // 0x133a20: 0xc04ca8c  jal         func_132A30
    ctx->pc = 0x133A20u;
    SET_GPR_U32(ctx, 31, 0x133A28u);
    ctx->pc = 0x133A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A20u;
    // 0x133a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132A30u, 0x133A20u, 0x133A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A28u;
label_133a28:
    // 0x133a28: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x133a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x133a2c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x133A2Cu;
    {
        const bool branch_taken_0x133a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133a2c) {
            ctx->pc = 0x133A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133A2Cu;
            // 0x133a30: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133A3Cu;
            goto label_133a3c;
        }
    }
    ctx->pc = 0x133A34u;
label_133a34:
    // 0x133a34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x133A34u;
    {
        const bool branch_taken_0x133a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A34u;
        // 0x133a38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a34) {
            ctx->pc = 0x133A44u;
            goto label_133a44;
        }
    }
    ctx->pc = 0x133A3Cu;
label_133a3c:
    // 0x133a3c: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x133A3Cu;
    {
        const bool branch_taken_0x133a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A3Cu;
        // 0x133a40: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a3c) {
            ctx->pc = 0x133A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133a34;
        }
    }
    ctx->pc = 0x133A44u;
label_133a44:
    // 0x133a44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133a48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x133A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A4Cu;
        // 0x133a50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133A54u;
    // 0x133a54: 0x0  nop
    ctx->pc = 0x133a54u;
    // NOP
    // 0x133a58: 0x0  nop
    ctx->pc = 0x133a58u;
    // NOP
    // 0x133a5c: 0x0  nop
    ctx->pc = 0x133a5cu;
    // NOP
    ctx->pc = 0x133a60u;
}

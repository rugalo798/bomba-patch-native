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

// Function: sub_00229A50
// Address: 0x229a50 - 0x229b70
void sub_00229A50_0x229a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229A50_0x229a50");
#endif

    switch (ctx->pc) {
        case 0x229a74u: goto label_229a74;
        case 0x229b38u: goto label_229b38;
        case 0x229b40u: goto label_229b40;
        case 0x229b50u: goto label_229b50;
        case 0x229b58u: goto label_229b58;
        default: break;
    }

    ctx->pc = 0x229a50u;

    // 0x229a50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x229a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x229a54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x229a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x229a58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x229a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x229a5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x229a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x229a60: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x229a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229a64: 0x27b0003d  addiu       $s0, $sp, 0x3D
    ctx->pc = 0x229a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 61));
    // 0x229a68: 0xa3a4003c  sb          $a0, 0x3C($sp)
    ctx->pc = 0x229a68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x229a6c: 0xc08a010  jal         func_228040
    ctx->pc = 0x229A6Cu;
    SET_GPR_U32(ctx, 31, 0x229A74u);
    ctx->pc = 0x229A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A6Cu;
    // 0x229a70: 0xa2050000  sb          $a1, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x229A6Cu, 0x229A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A74u;
label_229a74:
    // 0x229a74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x229a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229a78: 0x50430037  beql        $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x229A78u;
    {
        const bool branch_taken_0x229a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x229a78) {
            ctx->pc = 0x229A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229A78u;
            // 0x229a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B58u;
            goto label_229b58;
        }
    }
    ctx->pc = 0x229A80u;
    // 0x229a80: 0x93a4003c  lbu         $a0, 0x3C($sp)
    ctx->pc = 0x229a80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x229a84: 0x93a5003d  lbu         $a1, 0x3D($sp)
    ctx->pc = 0x229a84u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
    // 0x229a88: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x229a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x229a8c: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x229a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x229a90: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x229a90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x229a94: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x229a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x229a98: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x229a98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x229a9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x229a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x229aa0: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x229aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x229aa4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x229aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x229aa8: 0x90aa0007  lbu         $t2, 0x7($a1)
    ctx->pc = 0x229aa8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x229aac: 0x94a90000  lhu         $t1, 0x0($a1)
    ctx->pc = 0x229aacu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x229ab0: 0x94a80002  lhu         $t0, 0x2($a1)
    ctx->pc = 0x229ab0u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x229ab4: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x229ab4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x229ab8: 0x90470007  lbu         $a3, 0x7($v0)
    ctx->pc = 0x229ab8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x229abc: 0xa3aa0038  sb          $t2, 0x38($sp)
    ctx->pc = 0x229abcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 10));
    // 0x229ac0: 0xa7a90030  sh          $t1, 0x30($sp)
    ctx->pc = 0x229ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 9));
    // 0x229ac4: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x229ac4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x229ac8: 0x1284023  subu        $t0, $t1, $t0
    ctx->pc = 0x229ac8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x229acc: 0xa7a80034  sh          $t0, 0x34($sp)
    ctx->pc = 0x229accu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 8));
    // 0x229ad0: 0xa3a70039  sb          $a3, 0x39($sp)
    ctx->pc = 0x229ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 57), (uint8_t)GPR_U32(ctx, 7));
    // 0x229ad4: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x229ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x229ad8: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x229ad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x229adc: 0xa7a50036  sh          $a1, 0x36($sp)
    ctx->pc = 0x229adcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 54), (uint16_t)GPR_U32(ctx, 5));
    // 0x229ae0: 0x93a50039  lbu         $a1, 0x39($sp)
    ctx->pc = 0x229ae0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 57)));
    // 0x229ae4: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x229ae4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x229ae8: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x229AE8u;
    {
        const bool branch_taken_0x229ae8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x229AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229AE8u;
        // 0x229aec: 0xa7a60032  sh          $a2, 0x32($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229ae8) {
            ctx->pc = 0x229B38u;
            goto label_229b38;
        }
    }
    ctx->pc = 0x229AF0u;
    // 0x229af0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x229af0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x229af4: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x229AF4u;
    {
        const bool branch_taken_0x229af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229af4) {
            ctx->pc = 0x229AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229AF4u;
            // 0x229af8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B58u;
            goto label_229b58;
        }
    }
    ctx->pc = 0x229AFCu;
    // 0x229afc: 0x87a50036  lh          $a1, 0x36($sp)
    ctx->pc = 0x229afcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 54)));
    // 0x229b00: 0x87a20034  lh          $v0, 0x34($sp)
    ctx->pc = 0x229b00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x229b04: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x229b04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x229b08: 0x54200013  bnel        $at, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x229B08u;
    {
        const bool branch_taken_0x229b08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x229b08) {
            ctx->pc = 0x229B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229B08u;
            // 0x229b0c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B58u;
            goto label_229b58;
        }
    }
    ctx->pc = 0x229B10u;
    // 0x229b10: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x229b10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x229b14: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x229B14u;
    {
        const bool branch_taken_0x229b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229b14) {
            ctx->pc = 0x229B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229B14u;
            // 0x229b18: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B58u;
            goto label_229b58;
        }
    }
    ctx->pc = 0x229B1Cu;
    // 0x229b1c: 0x87a50032  lh          $a1, 0x32($sp)
    ctx->pc = 0x229b1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x229b20: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x229b20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229b24: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x229b24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x229b28: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x229B28u;
    {
        const bool branch_taken_0x229b28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229b28) {
            ctx->pc = 0x229B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229B28u;
            // 0x229b2c: 0x45082a  slt         $at, $v0, $a1 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B40u;
            goto label_229b40;
        }
    }
    ctx->pc = 0x229B30u;
    // 0x229b30: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x229B30u;
    {
        const bool branch_taken_0x229b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B30u;
        // 0x229b34: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229b30) {
            ctx->pc = 0x229B58u;
            goto label_229b58;
        }
    }
    ctx->pc = 0x229B38u;
label_229b38:
    // 0x229b38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x229B38u;
    {
        const bool branch_taken_0x229b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B38u;
        // 0x229b3c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229b38) {
            ctx->pc = 0x229B58u;
            goto label_229b58;
        }
    }
    ctx->pc = 0x229B40u;
label_229b40:
    // 0x229b40: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x229B40u;
    {
        const bool branch_taken_0x229b40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229b40) {
            ctx->pc = 0x229B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229B40u;
            // 0x229b44: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B50u;
            goto label_229b50;
        }
    }
    ctx->pc = 0x229B48u;
    // 0x229b48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x229B48u;
    {
        const bool branch_taken_0x229b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B48u;
        // 0x229b4c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229b48) {
            ctx->pc = 0x229B58u;
            goto label_229b58;
        }
    }
    ctx->pc = 0x229B50u;
label_229b50:
    // 0x229b50: 0xc08b5b4  jal         func_22D6D0
    ctx->pc = 0x229B50u;
    SET_GPR_U32(ctx, 31, 0x229B58u);
    ctx->pc = 0x22D6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D6D0u, 0x229B50u, 0x229B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229B58u;
label_229b58:
    // 0x229b58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x229b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x229b5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x229b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229b60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x229b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229b64: 0x3e00008  jr          $ra
    ctx->pc = 0x229B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B64u;
        // 0x229b68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229B6Cu;
    // 0x229b6c: 0x0  nop
    ctx->pc = 0x229b6cu;
    // NOP
    ctx->pc = 0x229b70u;
}

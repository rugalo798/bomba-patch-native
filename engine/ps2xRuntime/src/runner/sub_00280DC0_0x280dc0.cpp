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

// Function: sub_00280DC0
// Address: 0x280dc0 - 0x280f00
void sub_00280DC0_0x280dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00280DC0_0x280dc0");
#endif

    switch (ctx->pc) {
        case 0x280de4u: goto label_280de4;
        case 0x280e2cu: goto label_280e2c;
        case 0x280e50u: goto label_280e50;
        case 0x280e98u: goto label_280e98;
        case 0x280eacu: goto label_280eac;
        case 0x280eb4u: goto label_280eb4;
        case 0x280ec8u: goto label_280ec8;
        case 0x280ed0u: goto label_280ed0;
        case 0x280ee0u: goto label_280ee0;
        default: break;
    }

    ctx->pc = 0x280dc0u;

    // 0x280dc0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x280dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x280dc4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x280dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x280dc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x280dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x280dcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x280dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x280dd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x280dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x280dd4: 0x90651609  lbu         $a1, 0x1609($v1)
    ctx->pc = 0x280dd4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571609u));
    // 0x280dd8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x280dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x280ddc: 0x50a30035  beql        $a1, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x280DDCu;
    {
        const bool branch_taken_0x280ddc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x280ddc) {
            ctx->pc = 0x280DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x280DDCu;
            // 0x280de0: 0x308500ff  andi        $a1, $a0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x280EB4u;
            goto label_280eb4;
        }
    }
    ctx->pc = 0x280DE4u;
label_280de4:
    // 0x280de4: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x280de4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x280de8: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x280de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x280dec: 0xe23018  mult        $a2, $a3, $v0
    ctx->pc = 0x280decu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x280df0: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x280df0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x280df4: 0x672023  subu        $a0, $v1, $a3
    ctx->pc = 0x280df4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x280df8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x280df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x280dfc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x280dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x280e00: 0x24a51490  addiu       $a1, $a1, 0x1490
    ctx->pc = 0x280e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5264));
    // 0x280e04: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x280e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x280e08: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x280e08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x280e0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x280e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x280e10: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x280e10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x280e14: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x280e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x280e18: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x280e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x280e1c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x280e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x280e20: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x280e20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280e24: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x280e24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280e28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x280e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_280e2c:
    // 0x280e2c: 0x90c40007  lbu         $a0, 0x7($a2)
    ctx->pc = 0x280e2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 7)));
    // 0x280e30: 0x90a300d4  lbu         $v1, 0xD4($a1)
    ctx->pc = 0x280e30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 212)));
    // 0x280e34: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x280E34u;
    {
        const bool branch_taken_0x280e34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x280E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280E34u;
        // 0x280e38: 0xa1240000  sb          $a0, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280e34) {
            ctx->pc = 0x280EC8u;
            goto label_280ec8;
        }
    }
    ctx->pc = 0x280E3Cu;
    // 0x280e3c: 0x90a300f8  lbu         $v1, 0xF8($a1)
    ctx->pc = 0x280e3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 248)));
    // 0x280e40: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x280E40u;
    {
        const bool branch_taken_0x280e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x280e40) {
            ctx->pc = 0x280EC8u;
            goto label_280ec8;
        }
    }
    ctx->pc = 0x280E48u;
    // 0x280e48: 0xa12000d0  sb          $zero, 0xD0($t1)
    ctx->pc = 0x280e48u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 208), (uint8_t)GPR_U32(ctx, 0));
    // 0x280e4c: 0x0  nop
    ctx->pc = 0x280e4cu;
    // NOP
label_280e50:
    // 0x280e50: 0x24a30068  addiu       $v1, $a1, 0x68
    ctx->pc = 0x280e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    // 0x280e54: 0xad030020  sw          $v1, 0x20($t0)
    ctx->pc = 0x280e54u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 3));
    // 0x280e58: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x280e58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x280e5c: 0x29430020  slti        $v1, $t2, 0x20
    ctx->pc = 0x280e5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x280e60: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x280e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x280e64: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x280e64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x280e68: 0x24a50348  addiu       $a1, $a1, 0x348
    ctx->pc = 0x280e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 840));
    // 0x280e6c: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x280E6Cu;
    {
        const bool branch_taken_0x280e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x280E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280E6Cu;
        // 0x280e70: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280e6c) {
            ctx->pc = 0x280E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280e2c;
        }
    }
    ctx->pc = 0x280E74u;
    // 0x280e74: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x280e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x280e78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x280e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x280e7c: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x280e7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x280e80: 0x24421496  addiu       $v0, $v0, 0x1496
    ctx->pc = 0x280e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5270));
    // 0x280e84: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x280e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x280e88: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x280e88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x280e8c: 0x92300000  lbu         $s0, 0x0($s1)
    ctx->pc = 0x280e8cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x280e90: 0xc0a03c0  jal         func_280F00
    ctx->pc = 0x280E90u;
    SET_GPR_U32(ctx, 31, 0x280E98u);
    ctx->pc = 0x280E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280E90u;
    // 0x280e94: 0xa3b00120  sb          $s0, 0x120($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x280F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280F00u, 0x280E90u, 0x280E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280E98u;
label_280e98:
    // 0x280e98: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x280e98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x280e9c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x280e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x280ea0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x280ea0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x280ea4: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x280EA4u;
    {
        const bool branch_taken_0x280ea4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x280ea4) {
            ctx->pc = 0x280ED0u;
            goto label_280ed0;
        }
    }
    ctx->pc = 0x280EACu;
label_280eac:
    // 0x280eac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x280EACu;
    {
        const bool branch_taken_0x280eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280EACu;
        // 0x280eb0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280eac) {
            ctx->pc = 0x280EE4u;
            goto label_280ee4;
        }
    }
    ctx->pc = 0x280EB4u;
label_280eb4:
    // 0x280eb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x280eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x280eb8: 0x14a3ffca  bne         $a1, $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x280EB8u;
    {
        const bool branch_taken_0x280eb8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x280eb8) {
            ctx->pc = 0x280DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280de4;
        }
    }
    ctx->pc = 0x280EC0u;
    // 0x280ec0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x280EC0u;
    {
        const bool branch_taken_0x280ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x280ec0) {
            ctx->pc = 0x280EE0u;
            goto label_280ee0;
        }
    }
    ctx->pc = 0x280EC8u;
label_280ec8:
    // 0x280ec8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x280EC8u;
    {
        const bool branch_taken_0x280ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280EC8u;
        // 0x280ecc: 0xa12200d0  sb          $v0, 0xD0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 208), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280ec8) {
            ctx->pc = 0x280E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280e50;
        }
    }
    ctx->pc = 0x280ED0u;
label_280ed0:
    // 0x280ed0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x280ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x280ed4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x280ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x280ed8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x280ED8u;
    {
        const bool branch_taken_0x280ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280ED8u;
        // 0x280edc: 0xa06418fc  sb          $a0, 0x18FC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6396), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280ed8) {
            ctx->pc = 0x280EACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280eac;
        }
    }
    ctx->pc = 0x280EE0u;
label_280ee0:
    // 0x280ee0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x280ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_280ee4:
    // 0x280ee4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x280ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x280ee8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x280ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x280eec: 0x3e00008  jr          $ra
    ctx->pc = 0x280EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280EECu;
        // 0x280ef0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x280EF4u;
    // 0x280ef4: 0x0  nop
    ctx->pc = 0x280ef4u;
    // NOP
    // 0x280ef8: 0x0  nop
    ctx->pc = 0x280ef8u;
    // NOP
    // 0x280efc: 0x0  nop
    ctx->pc = 0x280efcu;
    // NOP
    ctx->pc = 0x280f00u;
}

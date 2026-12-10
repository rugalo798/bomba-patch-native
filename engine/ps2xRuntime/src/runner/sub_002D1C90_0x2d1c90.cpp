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

// Function: sub_002D1C90
// Address: 0x2d1c90 - 0x2d1ea0
void sub_002D1C90_0x2d1c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D1C90_0x2d1c90");
#endif

    switch (ctx->pc) {
        case 0x2d1d0cu: goto label_2d1d0c;
        case 0x2d1d14u: goto label_2d1d14;
        case 0x2d1d2cu: goto label_2d1d2c;
        case 0x2d1d3cu: goto label_2d1d3c;
        case 0x2d1d64u: goto label_2d1d64;
        case 0x2d1d6cu: goto label_2d1d6c;
        case 0x2d1d88u: goto label_2d1d88;
        case 0x2d1db4u: goto label_2d1db4;
        case 0x2d1dd8u: goto label_2d1dd8;
        case 0x2d1de4u: goto label_2d1de4;
        case 0x2d1decu: goto label_2d1dec;
        case 0x2d1dfcu: goto label_2d1dfc;
        case 0x2d1e1cu: goto label_2d1e1c;
        case 0x2d1e24u: goto label_2d1e24;
        case 0x2d1e30u: goto label_2d1e30;
        case 0x2d1e3cu: goto label_2d1e3c;
        case 0x2d1e54u: goto label_2d1e54;
        case 0x2d1e5cu: goto label_2d1e5c;
        case 0x2d1e6cu: goto label_2d1e6c;
        case 0x2d1e74u: goto label_2d1e74;
        case 0x2d1e7cu: goto label_2d1e7c;
        case 0x2d1e84u: goto label_2d1e84;
        default: break;
    }

    ctx->pc = 0x2d1c90u;

    // 0x2d1c90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2d1c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2d1c94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2d1c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2d1c98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d1c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d1c9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d1c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d1ca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d1ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d1ca4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d1ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d1ca8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2d1ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1cac: 0x9387823c  lbu         $a3, -0x7DC4($gp)
    ctx->pc = 0x2d1cacu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935100)));
    // 0x2d1cb0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2d1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2d1cb4: 0x9386823d  lbu         $a2, -0x7DC3($gp)
    ctx->pc = 0x2d1cb4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935101)));
    // 0x2d1cb8: 0x9385823e  lbu         $a1, -0x7DC2($gp)
    ctx->pc = 0x2d1cb8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935102)));
    // 0x2d1cbc: 0x9383823f  lbu         $v1, -0x7DC1($gp)
    ctx->pc = 0x2d1cbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935103)));
    // 0x2d1cc0: 0xa3a7008c  sb          $a3, 0x8C($sp)
    ctx->pc = 0x2d1cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 140), (uint8_t)GPR_U32(ctx, 7));
    // 0x2d1cc4: 0xa3a6008d  sb          $a2, 0x8D($sp)
    ctx->pc = 0x2d1cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 141), (uint8_t)GPR_U32(ctx, 6));
    // 0x2d1cc8: 0xa3a5008e  sb          $a1, 0x8E($sp)
    ctx->pc = 0x2d1cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 142), (uint8_t)GPR_U32(ctx, 5));
    // 0x2d1ccc: 0xa3a3008f  sb          $v1, 0x8F($sp)
    ctx->pc = 0x2d1cccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 143), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d1cd0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2d1cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d1cd4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d1cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d1cd8: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2d1cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d1cdc: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x2D1CDCu;
    {
        const bool branch_taken_0x2d1cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1CDCu;
        // 0x2d1ce0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1cdc) {
            ctx->pc = 0x2D1E24u;
            goto label_2d1e24;
        }
    }
    ctx->pc = 0x2D1CE4u;
    // 0x2d1ce4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d1ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2d1ce8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1CE8u;
    {
        const bool branch_taken_0x2d1ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1ce8) {
            ctx->pc = 0x2D1CFCu;
            goto label_2d1cfc;
        }
    }
    ctx->pc = 0x2D1CF0u;
    // 0x2d1cf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d1cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1cf4: 0x1222004b  beq         $s1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2D1CF4u;
    {
        const bool branch_taken_0x2d1cf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d1cf4) {
            ctx->pc = 0x2D1E24u;
            goto label_2d1e24;
        }
    }
    ctx->pc = 0x2D1CFCu;
label_2d1cfc:
    // 0x2d1cfc: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x2d1cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2d1d00: 0x50400054  beql        $v0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x2D1D00u;
    {
        const bool branch_taken_0x2d1d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1d00) {
            ctx->pc = 0x2D1D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1D00u;
            // 0x2d1d04: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1E54u;
            goto label_2d1e54;
        }
    }
    ctx->pc = 0x2D1D08u;
    // 0x2d1d08: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2d1d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2d1d0c:
    // 0x2d1d0c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D1D0Cu;
    SET_GPR_U32(ctx, 31, 0x2D1D14u);
    ctx->pc = 0x2D1D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1D0Cu;
    // 0x2d1d10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D1D0Cu, 0x2D1D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D14u;
label_2d1d14:
    // 0x2d1d14: 0x118100  sll         $s0, $s1, 4
    ctx->pc = 0x2d1d14u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x2d1d18: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2d1d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2d1d1c: 0x24530038  addiu       $s3, $v0, 0x38
    ctx->pc = 0x2d1d1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x2d1d20: 0x8c420038  lw          $v0, 0x38($v0)
    ctx->pc = 0x2d1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x2d1d24: 0x50400053  beql        $v0, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x2D1D24u;
    {
        const bool branch_taken_0x2d1d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1d24) {
            ctx->pc = 0x2D1D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1D24u;
            // 0x2d1d28: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1E74u;
            goto label_2d1e74;
        }
    }
    ctx->pc = 0x2D1D2Cu;
label_2d1d2c:
    // 0x2d1d2c: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2d1d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2d1d30: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x2d1d30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2d1d34: 0xc06d3f8  jal         func_1B4FE0
    ctx->pc = 0x2D1D34u;
    SET_GPR_U32(ctx, 31, 0x2D1D3Cu);
    ctx->pc = 0x2D1D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1D34u;
    // 0x2d1d38: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4FE0u, 0x2D1D34u, 0x2D1D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D3Cu;
label_2d1d3c:
    // 0x2d1d3c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2d1d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d1d40: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x2D1D40u;
    {
        const bool branch_taken_0x2d1d40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D1D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1D40u;
        // 0x2d1d44: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1d40) {
            ctx->pc = 0x2D1D6Cu;
            goto label_2d1d6c;
        }
    }
    ctx->pc = 0x2D1D48u;
    // 0x2d1d48: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d1d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d1d4c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2d1d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d1d50: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1d54: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d1d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d1d58: 0x24425850  addiu       $v0, $v0, 0x5850
    ctx->pc = 0x2d1d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22608));
    // 0x2d1d5c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D1D5Cu;
    SET_GPR_U32(ctx, 31, 0x2D1D64u);
    ctx->pc = 0x2D1D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1D5Cu;
    // 0x2d1d60: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D1D5Cu, 0x2D1D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D64u;
label_2d1d64:
    // 0x2d1d64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D1D64u;
    {
        const bool branch_taken_0x2d1d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1D64u;
        // 0x2d1d68: 0xc7a10068  lwc1        $f1, 0x68($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1d64) {
            ctx->pc = 0x2D1D8Cu;
            goto label_2d1d8c;
        }
    }
    ctx->pc = 0x2D1D6Cu;
label_2d1d6c:
    // 0x2d1d6c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d1d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d1d70: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2d1d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d1d74: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1d78: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d1d78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d1d7c: 0x24425880  addiu       $v0, $v0, 0x5880
    ctx->pc = 0x2d1d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22656));
    // 0x2d1d80: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D1D80u;
    SET_GPR_U32(ctx, 31, 0x2D1D88u);
    ctx->pc = 0x2D1D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1D80u;
    // 0x2d1d84: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D1D80u, 0x2D1D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D88u;
label_2d1d88:
    // 0x2d1d88: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x2d1d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2d1d8c:
    // 0x2d1d8c: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2d1d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2d1d90: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x2d1d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d1d94: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x2d1d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x2d1d98: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x2d1d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x2d1d9c: 0x24510038  addiu       $s1, $v0, 0x38
    ctx->pc = 0x2d1d9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x2d1da0: 0xe7a10078  swc1        $f1, 0x78($sp)
    ctx->pc = 0x2d1da0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2d1da4: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x2d1da4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x2d1da8: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x2d1da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x2d1dac: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2D1DACu;
    SET_GPR_U32(ctx, 31, 0x2D1DB4u);
    ctx->pc = 0x2D1DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1DACu;
    // 0x2d1db0: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2D1DACu, 0x2D1DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1DB4u;
label_2d1db4:
    // 0x2d1db4: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x2d1db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d1db8: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x2d1db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x2d1dbc: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x2d1dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d1dc0: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x2d1dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x2d1dc4: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x2d1dc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2d1dc8: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x2d1dc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2d1dcc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d1dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d1dd0: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2D1DD0u;
    SET_GPR_U32(ctx, 31, 0x2D1DD8u);
    ctx->pc = 0x2D1DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1DD0u;
    // 0x2d1dd4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2D1DD0u, 0x2D1DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1DD8u;
label_2d1dd8:
    // 0x2d1dd8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d1dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d1ddc: 0xc079510  jal         func_1E5440
    ctx->pc = 0x2D1DDCu;
    SET_GPR_U32(ctx, 31, 0x2D1DE4u);
    ctx->pc = 0x2D1DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1DDCu;
    // 0x2d1de0: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x2D1DDCu, 0x2D1DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1DE4u;
label_2d1de4:
    // 0x2d1de4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2d1de4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1de8: 0x2508821  addu        $s1, $s2, $s0
    ctx->pc = 0x2d1de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_2d1dec:
    // 0x2d1dec: 0x92420014  lbu         $v0, 0x14($s2)
    ctx->pc = 0x2d1decu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x2d1df0: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x2d1df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x2d1df4: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D1DF4u;
    SET_GPR_U32(ctx, 31, 0x2D1DFCu);
    ctx->pc = 0x2D1DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1DF4u;
    // 0x2d1df8: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D1DF4u, 0x2D1DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1DFCu;
label_2d1dfc:
    // 0x2d1dfc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2d1dfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2d1e00: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x2d1e00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d1e04: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D1E04u;
    {
        const bool branch_taken_0x2d1e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1E04u;
        // 0x2d1e08: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1e04) {
            ctx->pc = 0x2D1DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1dec;
        }
    }
    ctx->pc = 0x2D1E0Cu;
    // 0x2d1e0c: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2d1e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2d1e10: 0x8c44003c  lw          $a0, 0x3C($v0)
    ctx->pc = 0x2d1e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x2d1e14: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D1E14u;
    SET_GPR_U32(ctx, 31, 0x2D1E1Cu);
    ctx->pc = 0x2D1E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E14u;
    // 0x2d1e18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D1E14u, 0x2D1E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E1Cu;
label_2d1e1c:
    // 0x2d1e1c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2D1E1Cu;
    {
        const bool branch_taken_0x2d1e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1E1Cu;
        // 0x2d1e20: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1e1c) {
            ctx->pc = 0x2D1E88u;
            goto label_2d1e88;
        }
    }
    ctx->pc = 0x2D1E24u;
label_2d1e24:
    // 0x2d1e24: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x2d1e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x2d1e28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d1e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1e2c: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x2d1e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2d1e30:
    // 0x2d1e30: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2d1e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x2d1e34: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D1E34u;
    SET_GPR_U32(ctx, 31, 0x2D1E3Cu);
    ctx->pc = 0x2D1E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E34u;
    // 0x2d1e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D1E34u, 0x2D1E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E3Cu;
label_2d1e3c:
    // 0x2d1e3c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d1e3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d1e40: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2d1e40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d1e44: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D1E44u;
    {
        const bool branch_taken_0x2d1e44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1E44u;
        // 0x2d1e48: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1e44) {
            ctx->pc = 0x2D1E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1e30;
        }
    }
    ctx->pc = 0x2D1E4Cu;
    // 0x2d1e4c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2D1E4Cu;
    {
        const bool branch_taken_0x2d1e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1e4c) {
            ctx->pc = 0x2D1E84u;
            goto label_2d1e84;
        }
    }
    ctx->pc = 0x2D1E54u;
label_2d1e54:
    // 0x2d1e54: 0xc07a278  jal         func_1E89E0
    ctx->pc = 0x2D1E54u;
    SET_GPR_U32(ctx, 31, 0x2D1E5Cu);
    ctx->pc = 0x1E89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E89E0u, 0x2D1E54u, 0x2D1E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E5Cu;
label_2d1e5c:
    // 0x2d1e5c: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x2d1e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x2d1e60: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2d1e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2d1e64: 0xc07a250  jal         func_1E8940
    ctx->pc = 0x2D1E64u;
    SET_GPR_U32(ctx, 31, 0x2D1E6Cu);
    ctx->pc = 0x2D1E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E64u;
    // 0x2d1e68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8940u, 0x2D1E64u, 0x2D1E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E6Cu;
label_2d1e6c:
    // 0x2d1e6c: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x2D1E6Cu;
    {
        const bool branch_taken_0x2d1e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1E6Cu;
        // 0x2d1e70: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1e6c) {
            ctx->pc = 0x2D1D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1d0c;
        }
    }
    ctx->pc = 0x2D1E74u;
label_2d1e74:
    // 0x2d1e74: 0xc07a2b0  jal         func_1E8AC0
    ctx->pc = 0x2D1E74u;
    SET_GPR_U32(ctx, 31, 0x2D1E7Cu);
    ctx->pc = 0x1E8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AC0u, 0x2D1E74u, 0x2D1E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E7Cu;
label_2d1e7c:
    // 0x2d1e7c: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x2D1E7Cu;
    {
        const bool branch_taken_0x2d1e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1E7Cu;
        // 0x2d1e80: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1e7c) {
            ctx->pc = 0x2D1D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1d2c;
        }
    }
    ctx->pc = 0x2D1E84u;
label_2d1e84:
    // 0x2d1e84: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2d1e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2d1e88:
    // 0x2d1e88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d1e88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d1e8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d1e8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1e90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d1e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d1e94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d1e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1e98: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1E98u;
        // 0x2d1e9c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1EA0u;
}

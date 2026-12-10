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

// Function: sub_001D0C80
// Address: 0x1d0c80 - 0x1d0e70
void sub_001D0C80_0x1d0c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0C80_0x1d0c80");
#endif

    switch (ctx->pc) {
        case 0x1d0c98u: goto label_1d0c98;
        case 0x1d0cb4u: goto label_1d0cb4;
        case 0x1d0d78u: goto label_1d0d78;
        case 0x1d0d80u: goto label_1d0d80;
        case 0x1d0d8cu: goto label_1d0d8c;
        case 0x1d0da8u: goto label_1d0da8;
        case 0x1d0decu: goto label_1d0dec;
        case 0x1d0e38u: goto label_1d0e38;
        case 0x1d0e40u: goto label_1d0e40;
        case 0x1d0e4cu: goto label_1d0e4c;
        case 0x1d0e54u: goto label_1d0e54;
        default: break;
    }

    ctx->pc = 0x1d0c80u;

label_1d0c80:
    // 0x1d0c80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1d0c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1d0c84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d0c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d0c88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d0c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d0c8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d0c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d0c90: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D0C90u;
    SET_GPR_U32(ctx, 31, 0x1D0C98u);
    ctx->pc = 0x1D0C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0C90u;
    // 0x1d0c94: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D0C90u, 0x1D0C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C98u;
label_1d0c98:
    // 0x1d0c98: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x1d0c98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1d0c9c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1d0c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d0ca0: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1d0ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1d0ca4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1d0ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d0ca8: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1d0ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1d0cac: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0CACu;
    {
        const bool branch_taken_0x1d0cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CACu;
        // 0x1d0cb0: 0xafb0007c  sw          $s0, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0cac) {
            ctx->pc = 0x1D0CD0u;
            goto label_1d0cd0;
        }
    }
    ctx->pc = 0x1D0CB4u;
label_1d0cb4:
    // 0x1d0cb4: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1d0cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0cb8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d0cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d0cbc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d0cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d0cc0: 0x0  nop
    ctx->pc = 0x1d0cc0u;
    // NOP
    // 0x1d0cc4: 0x0  nop
    ctx->pc = 0x1d0cc4u;
    // NOP
    // 0x1d0cc8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D0CC8u;
    {
        const bool branch_taken_0x1d0cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0cc8) {
            ctx->pc = 0x1D0CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0cb4;
        }
    }
    ctx->pc = 0x1D0CD0u;
label_1d0cd0:
    // 0x1d0cd0: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1d0cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d0cd4: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1D0CD4u;
    {
        const bool branch_taken_0x1d0cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0cd4) {
            ctx->pc = 0x1D0D80u;
            goto label_1d0d80;
        }
    }
    ctx->pc = 0x1D0CDCu;
    // 0x1d0cdc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0ce0: 0x8c66a624  lw          $a2, -0x59DC($v1)
    ctx->pc = 0x1d0ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50A624u));
    // 0x1d0ce4: 0x10c0005b  beqz        $a2, . + 4 + (0x5B << 2)
    ctx->pc = 0x1D0CE4u;
    {
        const bool branch_taken_0x1d0ce4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ce4) {
            ctx->pc = 0x1D0E54u;
            goto label_1d0e54;
        }
    }
    ctx->pc = 0x1D0CECu;
    // 0x1d0cec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0cecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0cf0: 0x10283c  dsll32      $a1, $s0, 0
    ctx->pc = 0x1d0cf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1d0cf4: 0x8c64a62c  lw          $a0, -0x59D4($v1)
    ctx->pc = 0x1d0cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944300)));
    // 0x1d0cf8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1d0cf8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1d0cfc: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D0CFCu;
    {
        const bool branch_taken_0x1d0cfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CFCu;
        // 0x1d0d00: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0cfc) {
            ctx->pc = 0x1D0D38u;
            goto label_1d0d38;
        }
    }
    ctx->pc = 0x1D0D04u;
    // 0x1d0d04: 0x4a0000c  bltz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D0D04u;
    {
        const bool branch_taken_0x1d0d04 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1d0d04) {
            ctx->pc = 0x1D0D38u;
            goto label_1d0d38;
        }
    }
    ctx->pc = 0x1D0D0Cu;
    // 0x1d0d0c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0d10: 0x8c63a610  lw          $v1, -0x59F0($v1)
    ctx->pc = 0x1d0d10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d0d14: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1d0d14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d0d18: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0D18u;
    {
        const bool branch_taken_0x1d0d18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0d18) {
            ctx->pc = 0x1D0D38u;
            goto label_1d0d38;
        }
    }
    ctx->pc = 0x1D0D20u;
    // 0x1d0d20: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1d0d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1d0d24: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1d0d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1d0d28: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1d0d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d0d2c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1d0d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1d0d30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d0d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d0d34: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x1d0d34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1d0d38:
    // 0x1d0d38: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1d0d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d0d3c: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1D0D3Cu;
    {
        const bool branch_taken_0x1d0d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0d3c) {
            ctx->pc = 0x1D0E54u;
            goto label_1d0e54;
        }
    }
    ctx->pc = 0x1D0D44u;
    // 0x1d0d44: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1d0d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d0d48: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1d0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1d0d4c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1d0d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d0d50: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1d0d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1d0d54: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d0d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d0d58: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x1d0d58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1d0d5c: 0x24a50fc0  addiu       $a1, $a1, 0xFC0
    ctx->pc = 0x1d0d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4032));
    // 0x1d0d60: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x1d0d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d0d64: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x1d0d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x1d0d68: 0xafa4005c  sw          $a0, 0x5C($sp)
    ctx->pc = 0x1d0d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 4));
    // 0x1d0d6c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d0d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0d70: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1D0D70u;
    SET_GPR_U32(ctx, 31, 0x1D0D78u);
    ctx->pc = 0x1D0D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0D70u;
    // 0x1d0d74: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1D0D70u, 0x1D0D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D78u;
label_1d0d78:
    // 0x1d0d78: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1D0D78u;
    {
        const bool branch_taken_0x1d0d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D78u;
        // 0x1d0d7c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0d78) {
            ctx->pc = 0x1D0E58u;
            goto label_1d0e58;
        }
    }
    ctx->pc = 0x1D0D80u;
label_1d0d80:
    // 0x1d0d80: 0x10883c  dsll32      $s1, $s0, 0
    ctx->pc = 0x1d0d80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1d0d84: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D0D84u;
    SET_GPR_U32(ctx, 31, 0x1D0D8Cu);
    ctx->pc = 0x1D0D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0D84u;
    // 0x1d0d88: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D0D84u, 0x1D0D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D8Cu;
label_1d0d8c:
    // 0x1d0d8c: 0x27b0006c  addiu       $s0, $sp, 0x6C
    ctx->pc = 0x1d0d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1d0d90: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1d0d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d0d94: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x1d0d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x1d0d98: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1d0d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d0d9c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d0d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d0da0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0DA0u;
    {
        const bool branch_taken_0x1d0da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DA0u;
        // 0x1d0da4: 0xafb10078  sw          $s1, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0da0) {
            ctx->pc = 0x1D0DC4u;
            goto label_1d0dc4;
        }
    }
    ctx->pc = 0x1D0DA8u;
label_1d0da8:
    // 0x1d0da8: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1d0da8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0dac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d0dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d0db0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d0db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d0db4: 0x0  nop
    ctx->pc = 0x1d0db4u;
    // NOP
    // 0x1d0db8: 0x0  nop
    ctx->pc = 0x1d0db8u;
    // NOP
    // 0x1d0dbc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D0DBCu;
    {
        const bool branch_taken_0x1d0dbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0dbc) {
            ctx->pc = 0x1D0DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0da8;
        }
    }
    ctx->pc = 0x1D0DC4u;
label_1d0dc4:
    // 0x1d0dc4: 0x27a30068  addiu       $v1, $sp, 0x68
    ctx->pc = 0x1d0dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1d0dc8: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D0DC8u;
    {
        const bool branch_taken_0x1d0dc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0dc8) {
            ctx->pc = 0x1D0E40u;
            goto label_1d0e40;
        }
    }
    ctx->pc = 0x1D0DD0u;
    // 0x1d0dd0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0dd4: 0x8c63a624  lw          $v1, -0x59DC($v1)
    ctx->pc = 0x1d0dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A624u));
    // 0x1d0dd8: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D0DD8u;
    {
        const bool branch_taken_0x1d0dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0dd8) {
            ctx->pc = 0x1D0E54u;
            goto label_1d0e54;
        }
    }
    ctx->pc = 0x1D0DE0u;
    // 0x1d0de0: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x1d0de0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d0de4: 0xc074230  jal         func_1D08C0
    ctx->pc = 0x1D0DE4u;
    SET_GPR_U32(ctx, 31, 0x1D0DECu);
    ctx->pc = 0x1D0DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0DE4u;
    // 0x1d0de8: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D08C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D08C0u, 0x1D0DE4u, 0x1D0DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0DECu;
label_1d0dec:
    // 0x1d0dec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d0decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0df0: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D0DF0u;
    {
        const bool branch_taken_0x1d0df0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0df0) {
            ctx->pc = 0x1D0E54u;
            goto label_1d0e54;
        }
    }
    ctx->pc = 0x1D0DF8u;
    // 0x1d0df8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0dfc: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1d0dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d0e00: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d0e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d0e04: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d0e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d0e08: 0x8fa90068  lw          $t1, 0x68($sp)
    ctx->pc = 0x1d0e08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1d0e0c: 0x24a50fc0  addiu       $a1, $a1, 0xFC0
    ctx->pc = 0x1d0e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4032));
    // 0x1d0e10: 0x8c42a624  lw          $v0, -0x59DC($v0)
    ctx->pc = 0x1d0e10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A624u));
    // 0x1d0e14: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x1d0e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1d0e18: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d0e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d0e1c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1d0e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1d0e20: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x1d0e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x1d0e24: 0xafa9003c  sw          $t1, 0x3C($sp)
    ctx->pc = 0x1d0e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 9));
    // 0x1d0e28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d0e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d0e2c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d0e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0e30: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1D0E30u;
    SET_GPR_U32(ctx, 31, 0x1D0E38u);
    ctx->pc = 0x1D0E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0E30u;
    // 0x1d0e34: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1D0E30u, 0x1D0E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E38u;
label_1d0e38:
    // 0x1d0e38: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1D0E38u;
    {
        const bool branch_taken_0x1d0e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0e38) {
            ctx->pc = 0x1D0D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0d78;
        }
    }
    ctx->pc = 0x1D0E40u;
label_1d0e40:
    // 0x1d0e40: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x1d0e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d0e44: 0xc074320  jal         func_1D0C80
    ctx->pc = 0x1D0E44u;
    SET_GPR_U32(ctx, 31, 0x1D0E4Cu);
    ctx->pc = 0x1D0E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0E44u;
    // 0x1d0e48: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0C80u;
    goto label_1d0c80;
    ctx->pc = 0x1D0E4Cu;
label_1d0e4c:
    // 0x1d0e4c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1D0E4Cu;
    {
        const bool branch_taken_0x1d0e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0e4c) {
            ctx->pc = 0x1D0D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0d78;
        }
    }
    ctx->pc = 0x1D0E54u;
label_1d0e54:
    // 0x1d0e54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d0e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d0e58:
    // 0x1d0e58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d0e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0e5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d0e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0e60: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E60u;
        // 0x1d0e64: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0E68u;
    // 0x1d0e68: 0x0  nop
    ctx->pc = 0x1d0e68u;
    // NOP
    // 0x1d0e6c: 0x0  nop
    ctx->pc = 0x1d0e6cu;
    // NOP
    ctx->pc = 0x1d0e70u;
}

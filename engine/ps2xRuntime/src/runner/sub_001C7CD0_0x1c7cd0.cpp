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

// Function: sub_001C7CD0
// Address: 0x1c7cd0 - 0x1c8110
void sub_001C7CD0_0x1c7cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7CD0_0x1c7cd0");
#endif

    switch (ctx->pc) {
        case 0x1c7d18u: goto label_1c7d18;
        case 0x1c7d2cu: goto label_1c7d2c;
        case 0x1c7d40u: goto label_1c7d40;
        case 0x1c7d60u: goto label_1c7d60;
        case 0x1c7e0cu: goto label_1c7e0c;
        case 0x1c7e20u: goto label_1c7e20;
        case 0x1c7e30u: goto label_1c7e30;
        case 0x1c7e48u: goto label_1c7e48;
        case 0x1c7e6cu: goto label_1c7e6c;
        case 0x1c7ea8u: goto label_1c7ea8;
        case 0x1c7eb8u: goto label_1c7eb8;
        case 0x1c7eccu: goto label_1c7ecc;
        case 0x1c7ed8u: goto label_1c7ed8;
        case 0x1c7ef8u: goto label_1c7ef8;
        case 0x1c7f18u: goto label_1c7f18;
        case 0x1c7f3cu: goto label_1c7f3c;
        case 0x1c7f60u: goto label_1c7f60;
        case 0x1c7f90u: goto label_1c7f90;
        case 0x1c7fc4u: goto label_1c7fc4;
        case 0x1c8000u: goto label_1c8000;
        case 0x1c8080u: goto label_1c8080;
        case 0x1c8090u: goto label_1c8090;
        case 0x1c80b0u: goto label_1c80b0;
        case 0x1c80c8u: goto label_1c80c8;
        case 0x1c80dcu: goto label_1c80dc;
        default: break;
    }

    ctx->pc = 0x1c7cd0u;

    // 0x1c7cd0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1c7cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1c7cd4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1c7cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c7cd8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c7cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c7cdc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c7cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c7ce0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c7ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c7ce4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c7ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c7ce8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c7ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c7cec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c7cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c7cf0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c7cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c7cf4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c7cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c7cf8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c7cf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7cfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c7cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c7d00: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c7d00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7d04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c7d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c7d08: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c7d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c7d0c: 0x8c91000c  lw          $s1, 0xC($a0)
    ctx->pc = 0x1c7d0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c7d10: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7D10u;
    SET_GPR_U32(ctx, 31, 0x1C7D18u);
    ctx->pc = 0x1C7D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D10u;
    // 0x1c7d14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7D10u, 0x1C7D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D18u;
label_1c7d18:
    // 0x1c7d18: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c7d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c7d1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c7d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7d20: 0xdc46a5c0  ld          $a2, -0x5A40($v0)
    ctx->pc = 0x1c7d20u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C0u));
    // 0x1c7d24: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7D24u;
    SET_GPR_U32(ctx, 31, 0x1C7D2Cu);
    ctx->pc = 0x1C7D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D24u;
    // 0x1c7d28: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7D24u, 0x1C7D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D2Cu;
label_1c7d2c:
    // 0x1c7d2c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c7d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c7d30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c7d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7d34: 0xdc46a5b8  ld          $a2, -0x5A48($v0)
    ctx->pc = 0x1c7d34u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5B8u));
    // 0x1c7d38: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7D38u;
    SET_GPR_U32(ctx, 31, 0x1C7D40u);
    ctx->pc = 0x1C7D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D38u;
    // 0x1c7d3c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7D38u, 0x1C7D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D40u;
label_1c7d40:
    // 0x1c7d40: 0x96630002  lhu         $v1, 0x2($s3)
    ctx->pc = 0x1c7d40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1c7d44: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c7d44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c7d48: 0x102000e4  beqz        $at, . + 4 + (0xE4 << 2)
    ctx->pc = 0x1C7D48u;
    {
        const bool branch_taken_0x1c7d48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D48u;
        // 0x1c7d4c: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7d48) {
            ctx->pc = 0x1C80DCu;
            goto label_1c80dc;
        }
    }
    ctx->pc = 0x1C7D50u;
    // 0x1c7d50: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c7d50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c7d54: 0x102000e1  beqz        $at, . + 4 + (0xE1 << 2)
    ctx->pc = 0x1C7D54u;
    {
        const bool branch_taken_0x1c7d54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7d54) {
            ctx->pc = 0x1C80DCu;
            goto label_1c80dc;
        }
    }
    ctx->pc = 0x1C7D5Cu;
    // 0x1c7d5c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c7d5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7d60:
    // 0x1c7d60: 0x122000a7  beqz        $s1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1C7D60u;
    {
        const bool branch_taken_0x1c7d60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7d60) {
            ctx->pc = 0x1C8000u;
            goto label_1c8000;
        }
    }
    ctx->pc = 0x1C7D68u;
    // 0x1c7d68: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1c7d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c7d6c: 0x27a70134  addiu       $a3, $sp, 0x134
    ctx->pc = 0x1c7d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1c7d70: 0x27a60138  addiu       $a2, $sp, 0x138
    ctx->pc = 0x1c7d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1c7d74: 0x27a5013c  addiu       $a1, $sp, 0x13C
    ctx->pc = 0x1c7d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x1c7d78: 0x27be0130  addiu       $fp, $sp, 0x130
    ctx->pc = 0x1c7d78u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c7d7c: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1c7d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x1c7d80: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x1c7d80u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c7d84: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1c7d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c7d88: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c7d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c7d8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7d90: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c7d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7d94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7d98: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1c7d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x1c7d9c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1c7d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c7da0: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1c7da0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1c7da4: 0x96240002  lhu         $a0, 0x2($s1)
    ctx->pc = 0x1c7da4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c7da8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1c7da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c7dac: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c7dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c7db0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7db4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c7db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7db8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7dbc: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1c7dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1c7dc0: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1c7dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c7dc4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c7dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c7dc8: 0x96240004  lhu         $a0, 0x4($s1)
    ctx->pc = 0x1c7dc8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1c7dcc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1c7dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c7dd0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c7dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c7dd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7dd8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c7dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7ddc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7de0: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c7de0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c7de4: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1c7de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c7de8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c7de8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c7dec: 0x96240006  lhu         $a0, 0x6($s1)
    ctx->pc = 0x1c7decu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1c7df0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c7df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c7df4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c7df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c7df8: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1c7df8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1c7dfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7e00: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c7e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7e04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7e08: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c7e08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1c7e0c:
    // 0x1c7e0c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c7e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c7e10: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x1c7e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c7e14: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1c7e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7e18: 0xc0724fc  jal         func_1C93F0
    ctx->pc = 0x1C7E18u;
    SET_GPR_U32(ctx, 31, 0x1C7E20u);
    ctx->pc = 0x1C7E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7E18u;
    // 0x1c7e1c: 0x27a70120  addiu       $a3, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93F0u, 0x1C7E18u, 0x1C7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E20u;
label_1c7e20:
    // 0x1c7e20: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7E20u;
    {
        const bool branch_taken_0x1c7e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7e20) {
            ctx->pc = 0x1C7E30u;
            goto label_1c7e30;
        }
    }
    ctx->pc = 0x1C7E28u;
    // 0x1c7e28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7E28u;
    {
        const bool branch_taken_0x1c7e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7E28u;
        // 0x1c7e2c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7e28) {
            ctx->pc = 0x1C7E48u;
            goto label_1c7e48;
        }
    }
    ctx->pc = 0x1C7E30u;
label_1c7e30:
    // 0x1c7e30: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c7e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c7e34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c7e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7e38: 0x9063a581  lbu         $v1, -0x5A7F($v1)
    ctx->pc = 0x1c7e38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c7e3c: 0x10640090  beq         $v1, $a0, . + 4 + (0x90 << 2)
    ctx->pc = 0x1C7E3Cu;
    {
        const bool branch_taken_0x1c7e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1c7e3c) {
            ctx->pc = 0x1C8080u;
            goto label_1c8080;
        }
    }
    ctx->pc = 0x1C7E44u;
    // 0x1c7e44: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x1c7e44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c7e48:
    // 0x1c7e48: 0x12800064  beqz        $s4, . + 4 + (0x64 << 2)
    ctx->pc = 0x1C7E48u;
    {
        const bool branch_taken_0x1c7e48 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7e48) {
            ctx->pc = 0x1C7FDCu;
            goto label_1c7fdc;
        }
    }
    ctx->pc = 0x1C7E50u;
    // 0x1c7e50: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x1c7e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1c7e54: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x1c7e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7e58: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1c7e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1c7e5c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c7e5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7e60: 0x32820002  andi        $v0, $s4, 0x2
    ctx->pc = 0x1c7e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
    // 0x1c7e64: 0x27b70120  addiu       $s7, $sp, 0x120
    ctx->pc = 0x1c7e64u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c7e68: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1c7e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_1c7e6c:
    // 0x1c7e6c: 0x8fd40000  lw          $s4, 0x0($fp)
    ctx->pc = 0x1c7e6cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c7e70: 0xc6e20000  lwc1        $f2, 0x0($s7)
    ctx->pc = 0x1c7e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c7e74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c7e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7e78: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c7e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7e7c: 0xc6800014  lwc1        $f0, 0x14($s4)
    ctx->pc = 0x1c7e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7e80: 0xc6810010  lwc1        $f1, 0x10($s4)
    ctx->pc = 0x1c7e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7e84: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1c7e84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1c7e88: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1c7e88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1c7e8c: 0xe7a00158  swc1        $f0, 0x158($sp)
    ctx->pc = 0x1c7e8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x1c7e90: 0xe7a1015c  swc1        $f1, 0x15C($sp)
    ctx->pc = 0x1c7e90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 348), bits); }
    // 0x1c7e94: 0x9fa20158  lwu         $v0, 0x158($sp)
    ctx->pc = 0x1c7e94u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1c7e98: 0x9fa3015c  lwu         $v1, 0x15C($sp)
    ctx->pc = 0x1c7e98u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1c7e9c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c7e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c7ea0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7EA0u;
    SET_GPR_U32(ctx, 31, 0x1C7EA8u);
    ctx->pc = 0x1C7EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7EA0u;
    // 0x1c7ea4: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7EA0u, 0x1C7EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7EA8u;
label_1c7ea8:
    // 0x1c7ea8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c7ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7eac: 0x12c20086  beq         $s6, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x1C7EACu;
    {
        const bool branch_taken_0x1c7eac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c7eac) {
            ctx->pc = 0x1C80C8u;
            goto label_1c80c8;
        }
    }
    ctx->pc = 0x1C7EB4u;
    // 0x1c7eb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c7eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c7eb8:
    // 0x1c7eb8: 0x16c20007  bne         $s6, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7EB8u;
    {
        const bool branch_taken_0x1c7eb8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c7eb8) {
            ctx->pc = 0x1C7ED8u;
            goto label_1c7ed8;
        }
    }
    ctx->pc = 0x1C7EC0u;
    // 0x1c7ec0: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1c7ec0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c7ec4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C7EC4u;
    {
        const bool branch_taken_0x1c7ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7ec4) {
            ctx->pc = 0x1C7ED8u;
            goto label_1c7ed8;
        }
    }
    ctx->pc = 0x1C7ECCu;
label_1c7ecc:
    // 0x1c7ecc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c7eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c7ed0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7ED0u;
    {
        const bool branch_taken_0x1c7ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7ED0u;
        // 0x1c7ed4: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7ed0) {
            ctx->pc = 0x1C7EE0u;
            goto label_1c7ee0;
        }
    }
    ctx->pc = 0x1C7ED8u;
label_1c7ed8:
    // 0x1c7ed8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c7ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c7edc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1c7edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_1c7ee0:
    // 0x1c7ee0: 0x9283000c  lbu         $v1, 0xC($s4)
    ctx->pc = 0x1c7ee0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1c7ee4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c7ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c7ee8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7EE8u;
    {
        const bool branch_taken_0x1c7ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c7ee8) {
            ctx->pc = 0x1C7EF8u;
            goto label_1c7ef8;
        }
    }
    ctx->pc = 0x1C7EF0u;
    // 0x1c7ef0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C7EF0u;
    {
        const bool branch_taken_0x1c7ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7EF0u;
        // 0x1c7ef4: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7ef0) {
            ctx->pc = 0x1C7EFCu;
            goto label_1c7efc;
        }
    }
    ctx->pc = 0x1C7EF8u;
label_1c7ef8:
    // 0x1c7ef8: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c7ef8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c7efc:
    // 0x1c7efc: 0x9283000d  lbu         $v1, 0xD($s4)
    ctx->pc = 0x1c7efcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x1c7f00: 0xa3a20148  sb          $v0, 0x148($sp)
    ctx->pc = 0x1c7f00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 328), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c7f04: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c7f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c7f08: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7F08u;
    {
        const bool branch_taken_0x1c7f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c7f08) {
            ctx->pc = 0x1C7F18u;
            goto label_1c7f18;
        }
    }
    ctx->pc = 0x1C7F10u;
    // 0x1c7f10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C7F10u;
    {
        const bool branch_taken_0x1c7f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F10u;
        // 0x1c7f14: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7f10) {
            ctx->pc = 0x1C7F1Cu;
            goto label_1c7f1c;
        }
    }
    ctx->pc = 0x1C7F18u;
label_1c7f18:
    // 0x1c7f18: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c7f18u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c7f1c:
    // 0x1c7f1c: 0x27a20149  addiu       $v0, $sp, 0x149
    ctx->pc = 0x1c7f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 329));
    // 0x1c7f20: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c7f20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c7f24: 0x9283000e  lbu         $v1, 0xE($s4)
    ctx->pc = 0x1c7f24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x1c7f28: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c7f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c7f2c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7F2Cu;
    {
        const bool branch_taken_0x1c7f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c7f2c) {
            ctx->pc = 0x1C7F3Cu;
            goto label_1c7f3c;
        }
    }
    ctx->pc = 0x1C7F34u;
    // 0x1c7f34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C7F34u;
    {
        const bool branch_taken_0x1c7f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F34u;
        // 0x1c7f38: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7f34) {
            ctx->pc = 0x1C7F40u;
            goto label_1c7f40;
        }
    }
    ctx->pc = 0x1C7F3Cu;
label_1c7f3c:
    // 0x1c7f3c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c7f3cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c7f40:
    // 0x1c7f40: 0x27a2014a  addiu       $v0, $sp, 0x14A
    ctx->pc = 0x1c7f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 330));
    // 0x1c7f44: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c7f44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c7f48: 0x9283000f  lbu         $v1, 0xF($s4)
    ctx->pc = 0x1c7f48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 15)));
    // 0x1c7f4c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c7f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c7f50: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7F50u;
    {
        const bool branch_taken_0x1c7f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c7f50) {
            ctx->pc = 0x1C7F60u;
            goto label_1c7f60;
        }
    }
    ctx->pc = 0x1C7F58u;
    // 0x1c7f58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C7F58u;
    {
        const bool branch_taken_0x1c7f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F58u;
        // 0x1c7f5c: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7f58) {
            ctx->pc = 0x1C7F64u;
            goto label_1c7f64;
        }
    }
    ctx->pc = 0x1C7F60u;
label_1c7f60:
    // 0x1c7f60: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c7f60u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c7f64:
    // 0x1c7f64: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x1c7f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7f68: 0x27a2014b  addiu       $v0, $sp, 0x14B
    ctx->pc = 0x1c7f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 331));
    // 0x1c7f6c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c7f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c7f70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c7f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7f74: 0x27a2014c  addiu       $v0, $sp, 0x14C
    ctx->pc = 0x1c7f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x1c7f78: 0xe7a00154  swc1        $f0, 0x154($sp)
    ctx->pc = 0x1c7f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    // 0x1c7f7c: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x1c7f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c7f80: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c7f80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c7f84: 0xdfa60148  ld          $a2, 0x148($sp)
    ctx->pc = 0x1c7f84u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1c7f88: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7F88u;
    SET_GPR_U32(ctx, 31, 0x1C7F90u);
    ctx->pc = 0x1C7F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F88u;
    // 0x1c7f8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7F88u, 0x1C7F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F90u;
label_1c7f90:
    // 0x1c7f90: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1c7f90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c7f94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c7f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7f98: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c7f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c7f9c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1c7f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c7fa0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1c7fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c7fa4: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x1c7fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c7fa8: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c7fa8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c7fac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c7facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c7fb0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c7fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c7fb4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c7fb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c7fb8: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c7fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c7fbc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7FBCu;
    SET_GPR_U32(ctx, 31, 0x1C7FC4u);
    ctx->pc = 0x1C7FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7FBCu;
    // 0x1c7fc0: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7FBCu, 0x1C7FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7FC4u;
label_1c7fc4:
    // 0x1c7fc4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1c7fc4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1c7fc8: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1c7fc8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1c7fcc: 0x2ac30004  slti        $v1, $s6, 0x4
    ctx->pc = 0x1c7fccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c7fd0: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x1c7fd0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x1c7fd4: 0x1460ffa5  bnez        $v1, . + 4 + (-0x5B << 2)
    ctx->pc = 0x1C7FD4u;
    {
        const bool branch_taken_0x1c7fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FD4u;
        // 0x1c7fd8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7fd4) {
            ctx->pc = 0x1C7E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7e6c;
        }
    }
    ctx->pc = 0x1C7FDCu;
label_1c7fdc:
    // 0x1c7fdc: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1c7fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c7fe0: 0x96640002  lhu         $a0, 0x2($s3)
    ctx->pc = 0x1c7fe0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1c7fe4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c7fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c7fe8: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x1c7fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x1c7fec: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x1c7fecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c7ff0: 0x1460ff5b  bnez        $v1, . + 4 + (-0xA5 << 2)
    ctx->pc = 0x1C7FF0u;
    {
        const bool branch_taken_0x1c7ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FF0u;
        // 0x1c7ff4: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7ff0) {
            ctx->pc = 0x1C7D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7d60;
        }
    }
    ctx->pc = 0x1C7FF8u;
    // 0x1c7ff8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1C7FF8u;
    {
        const bool branch_taken_0x1c7ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FF8u;
        // 0x1c7ffc: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7ff8) {
            ctx->pc = 0x1C80E0u;
            goto label_1c80e0;
        }
    }
    ctx->pc = 0x1C8000u;
label_1c8000:
    // 0x1c8000: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x1c8000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c8004: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x1c8004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x1c8008: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1c8008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1c800c: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x1c800cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1c8010: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1c8010u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8014: 0x27a90134  addiu       $t1, $sp, 0x134
    ctx->pc = 0x1c8014u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1c8018: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c8018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c801c: 0x27a60138  addiu       $a2, $sp, 0x138
    ctx->pc = 0x1c801cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1c8020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8024: 0x27be0130  addiu       $fp, $sp, 0x130
    ctx->pc = 0x1c8024u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c8028: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1c8028u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c802c: 0x26a30002  addiu       $v1, $s5, 0x2
    ctx->pc = 0x1c802cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x1c8030: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1c8030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1c8034: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c8034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c8038: 0xafa40130  sw          $a0, 0x130($sp)
    ctx->pc = 0x1c8038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 4));
    // 0x1c803c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c803cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8040: 0x8e680008  lw          $t0, 0x8($s3)
    ctx->pc = 0x1c8040u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c8044: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1c8044u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8048: 0x26a30003  addiu       $v1, $s5, 0x3
    ctx->pc = 0x1c8048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 3));
    // 0x1c804c: 0x27a4013c  addiu       $a0, $sp, 0x13C
    ctx->pc = 0x1c804cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x1c8050: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c8050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c8054: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8058: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c8058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c805c: 0x1071821  addu        $v1, $t0, $a3
    ctx->pc = 0x1c805cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1c8060: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x1c8060u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x1c8064: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1c8064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c8068: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c8068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c806c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1c806cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1c8070: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1c8070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c8074: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c8074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c8078: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x1C8078u;
    {
        const bool branch_taken_0x1c8078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8078u;
        // 0x1c807c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8078) {
            ctx->pc = 0x1C7E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7e0c;
        }
    }
    ctx->pc = 0x1C8080u;
label_1c8080:
    // 0x1c8080: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1c8080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c8084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c8084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8088: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C8088u;
    SET_GPR_U32(ctx, 31, 0x1C8090u);
    ctx->pc = 0x1C808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8088u;
    // 0x1c808c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C8088u, 0x1C8090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8090u;
label_1c8090:
    // 0x1c8090: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8094: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8094u;
    {
        const bool branch_taken_0x1c8094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c8094) {
            ctx->pc = 0x1C80A0u;
            goto label_1c80a0;
        }
    }
    ctx->pc = 0x1C809Cu;
    // 0x1c809c: 0x36940001  ori         $s4, $s4, 0x1
    ctx->pc = 0x1c809cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)1);
label_1c80a0:
    // 0x1c80a0: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x1c80a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c80a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c80a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c80a8: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C80A8u;
    SET_GPR_U32(ctx, 31, 0x1C80B0u);
    ctx->pc = 0x1C80ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C80A8u;
    // 0x1c80ac: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C80A8u, 0x1C80B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C80B0u;
label_1c80b0:
    // 0x1c80b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c80b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c80b4: 0x1443ff64  bne         $v0, $v1, . + 4 + (-0x9C << 2)
    ctx->pc = 0x1C80B4u;
    {
        const bool branch_taken_0x1c80b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c80b4) {
            ctx->pc = 0x1C7E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7e48;
        }
    }
    ctx->pc = 0x1C80BCu;
    // 0x1c80bc: 0x36940002  ori         $s4, $s4, 0x2
    ctx->pc = 0x1c80bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)2);
    // 0x1c80c0: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x1C80C0u;
    {
        const bool branch_taken_0x1c80c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c80c0) {
            ctx->pc = 0x1C7E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7e48;
        }
    }
    ctx->pc = 0x1C80C8u;
label_1c80c8:
    // 0x1c80c8: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1c80c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c80cc: 0x1440ff7f  bnez        $v0, . + 4 + (-0x81 << 2)
    ctx->pc = 0x1C80CCu;
    {
        const bool branch_taken_0x1c80cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c80cc) {
            ctx->pc = 0x1C7ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7ecc;
        }
    }
    ctx->pc = 0x1C80D4u;
    // 0x1c80d4: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x1C80D4u;
    {
        const bool branch_taken_0x1c80d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C80D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C80D4u;
        // 0x1c80d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c80d4) {
            ctx->pc = 0x1C7EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7eb8;
        }
    }
    ctx->pc = 0x1C80DCu;
label_1c80dc:
    // 0x1c80dc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c80dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c80e0:
    // 0x1c80e0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c80e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c80e4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c80e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c80e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c80e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c80ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c80ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c80f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c80f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c80f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c80f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c80f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c80f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c80fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c80fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8100: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c8100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8104: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8104u;
        // 0x1c8108: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C810Cu;
    // 0x1c810c: 0x0  nop
    ctx->pc = 0x1c810cu;
    // NOP
    ctx->pc = 0x1c8110u;
}

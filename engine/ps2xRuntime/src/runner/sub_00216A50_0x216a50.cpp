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

// Function: sub_00216A50
// Address: 0x216a50 - 0x216f80
void sub_00216A50_0x216a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216A50_0x216a50");
#endif

    switch (ctx->pc) {
        case 0x216a78u: goto label_216a78;
        case 0x216a8cu: goto label_216a8c;
        case 0x216a94u: goto label_216a94;
        case 0x216b30u: goto label_216b30;
        case 0x216b50u: goto label_216b50;
        case 0x216b64u: goto label_216b64;
        case 0x216b6cu: goto label_216b6c;
        case 0x216ba0u: goto label_216ba0;
        case 0x216ba8u: goto label_216ba8;
        case 0x216bb0u: goto label_216bb0;
        case 0x216bc8u: goto label_216bc8;
        case 0x216bf0u: goto label_216bf0;
        case 0x216c10u: goto label_216c10;
        case 0x216c24u: goto label_216c24;
        case 0x216c2cu: goto label_216c2c;
        case 0x216c34u: goto label_216c34;
        case 0x216c3cu: goto label_216c3c;
        case 0x216c44u: goto label_216c44;
        case 0x216c50u: goto label_216c50;
        case 0x216c58u: goto label_216c58;
        case 0x216ca0u: goto label_216ca0;
        case 0x216cc0u: goto label_216cc0;
        case 0x216cd4u: goto label_216cd4;
        case 0x216cdcu: goto label_216cdc;
        case 0x216ce4u: goto label_216ce4;
        case 0x216cecu: goto label_216cec;
        case 0x216d30u: goto label_216d30;
        case 0x216d50u: goto label_216d50;
        case 0x216d64u: goto label_216d64;
        case 0x216d78u: goto label_216d78;
        case 0x216d80u: goto label_216d80;
        case 0x216d88u: goto label_216d88;
        case 0x216db0u: goto label_216db0;
        case 0x216dc0u: goto label_216dc0;
        case 0x216df0u: goto label_216df0;
        case 0x216e10u: goto label_216e10;
        case 0x216e24u: goto label_216e24;
        case 0x216e2cu: goto label_216e2c;
        case 0x216e34u: goto label_216e34;
        case 0x216e3cu: goto label_216e3c;
        case 0x216e84u: goto label_216e84;
        case 0x216ea4u: goto label_216ea4;
        case 0x216eb8u: goto label_216eb8;
        case 0x216eccu: goto label_216ecc;
        case 0x216ed4u: goto label_216ed4;
        case 0x216edcu: goto label_216edc;
        case 0x216ef0u: goto label_216ef0;
        case 0x216f30u: goto label_216f30;
        case 0x216f38u: goto label_216f38;
        case 0x216f54u: goto label_216f54;
        default: break;
    }

    ctx->pc = 0x216a50u;

label_216a50:
    // 0x216a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216a54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x216a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x216a58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216a5c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x216a5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216a60: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x216a60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x216a64: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x216A64u;
    {
        const bool branch_taken_0x216a64 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x216A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A64u;
        // 0x216a68: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216a64) {
            ctx->pc = 0x216A94u;
            goto label_216a94;
        }
    }
    ctx->pc = 0x216A6Cu;
    // 0x216a6c: 0x2a010039  slti        $at, $s0, 0x39
    ctx->pc = 0x216a6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x216a70: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x216A70u;
    {
        const bool branch_taken_0x216a70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216a70) {
            ctx->pc = 0x216A94u;
            goto label_216a94;
        }
    }
    ctx->pc = 0x216A78u;
label_216a78:
    // 0x216a78: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x216a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x216a7c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x216a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216a80: 0x24427d30  addiu       $v0, $v0, 0x7D30
    ctx->pc = 0x216a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32048));
    // 0x216a84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216a88: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x216a88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_216a8c:
    // 0x216a8c: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x216A8Cu;
    {
        const bool branch_taken_0x216a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A8Cu;
        // 0x216a90: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216a8c) {
            ctx->pc = 0x216C5Cu;
            goto label_216c5c;
        }
    }
    ctx->pc = 0x216A94u;
label_216a94:
    // 0x216a94: 0x2a030039  slti        $v1, $s0, 0x39
    ctx->pc = 0x216a94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x216a98: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x216A98u;
    {
        const bool branch_taken_0x216a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216a98) {
            ctx->pc = 0x216AACu;
            goto label_216aac;
        }
    }
    ctx->pc = 0x216AA0u;
    // 0x216aa0: 0x2a010040  slti        $at, $s0, 0x40
    ctx->pc = 0x216aa0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216aa4: 0x1420fff4  bnez        $at, . + 4 + (-0xC << 2)
    ctx->pc = 0x216AA4u;
    {
        const bool branch_taken_0x216aa4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216aa4) {
            ctx->pc = 0x216A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a78;
        }
    }
    ctx->pc = 0x216AACu;
label_216aac:
    // 0x216aac: 0x2a0300ca  slti        $v1, $s0, 0xCA
    ctx->pc = 0x216aacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216ab0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x216AB0u;
    {
        const bool branch_taken_0x216ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216ab0) {
            ctx->pc = 0x216AC4u;
            goto label_216ac4;
        }
    }
    ctx->pc = 0x216AB8u;
    // 0x216ab8: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x216ab8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x216abc: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
    ctx->pc = 0x216ABCu;
    {
        const bool branch_taken_0x216abc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216abc) {
            ctx->pc = 0x216A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a78;
        }
    }
    ctx->pc = 0x216AC4u;
label_216ac4:
    // 0x216ac4: 0x2a0300fc  slti        $v1, $s0, 0xFC
    ctx->pc = 0x216ac4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x216ac8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x216AC8u;
    {
        const bool branch_taken_0x216ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216ac8) {
            ctx->pc = 0x216ADCu;
            goto label_216adc;
        }
    }
    ctx->pc = 0x216AD0u;
    // 0x216ad0: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x216ad0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x216ad4: 0x1420ffe8  bnez        $at, . + 4 + (-0x18 << 2)
    ctx->pc = 0x216AD4u;
    {
        const bool branch_taken_0x216ad4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216ad4) {
            ctx->pc = 0x216A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a78;
        }
    }
    ctx->pc = 0x216ADCu;
label_216adc:
    // 0x216adc: 0x2a03010e  slti        $v1, $s0, 0x10E
    ctx->pc = 0x216adcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x216ae0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x216AE0u;
    {
        const bool branch_taken_0x216ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216ae0) {
            ctx->pc = 0x216AF4u;
            goto label_216af4;
        }
    }
    ctx->pc = 0x216AE8u;
    // 0x216ae8: 0x2a010110  slti        $at, $s0, 0x110
    ctx->pc = 0x216ae8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)272) ? 1 : 0);
    // 0x216aec: 0x1420ffe2  bnez        $at, . + 4 + (-0x1E << 2)
    ctx->pc = 0x216AECu;
    {
        const bool branch_taken_0x216aec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216aec) {
            ctx->pc = 0x216A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a78;
        }
    }
    ctx->pc = 0x216AF4u;
label_216af4:
    // 0x216af4: 0x2a030040  slti        $v1, $s0, 0x40
    ctx->pc = 0x216af4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216af8: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x216AF8u;
    {
        const bool branch_taken_0x216af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216af8) {
            ctx->pc = 0x216B6Cu;
            goto label_216b6c;
        }
    }
    ctx->pc = 0x216B00u;
    // 0x216b00: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x216b00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216b04: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x216B04u;
    {
        const bool branch_taken_0x216b04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216b04) {
            ctx->pc = 0x216B6Cu;
            goto label_216b6c;
        }
    }
    ctx->pc = 0x216B0Cu;
    // 0x216b0c: 0x14a00028  bnez        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x216B0Cu;
    {
        const bool branch_taken_0x216b0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x216b0c) {
            ctx->pc = 0x216BB0u;
            goto label_216bb0;
        }
    }
    ctx->pc = 0x216B14u;
    // 0x216b14: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x216B14u;
    {
        const bool branch_taken_0x216b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216b14) {
            ctx->pc = 0x216B50u;
            goto label_216b50;
        }
    }
    ctx->pc = 0x216B1Cu;
    // 0x216b1c: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x216b1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216b20: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x216B20u;
    {
        const bool branch_taken_0x216b20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216b20) {
            ctx->pc = 0x216B50u;
            goto label_216b50;
        }
    }
    ctx->pc = 0x216B28u;
    // 0x216b28: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x216B28u;
    SET_GPR_U32(ctx, 31, 0x216B30u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x216B28u, 0x216B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B30u;
label_216b30:
    // 0x216b30: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x216b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x216b34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x216b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x216b38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216b3c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x216b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x216b40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216b44: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x216b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216b48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216B48u;
    {
        const bool branch_taken_0x216b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B48u;
        // 0x216b4c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b48) {
            ctx->pc = 0x216B64u;
            goto label_216b64;
        }
    }
    ctx->pc = 0x216B50u;
label_216b50:
    // 0x216b50: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x216b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216b54: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x216b54u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216b58: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x216B58u;
    {
        const bool branch_taken_0x216b58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216b58) {
            ctx->pc = 0x216BA0u;
            goto label_216ba0;
        }
    }
    ctx->pc = 0x216B60u;
    // 0x216b60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x216b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216b64:
    // 0x216b64: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x216B64u;
    {
        const bool branch_taken_0x216b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B64u;
        // 0x216b68: 0x90420051  lbu         $v0, 0x51($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b64) {
            ctx->pc = 0x216A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a8c;
        }
    }
    ctx->pc = 0x216B6Cu;
label_216b6c:
    // 0x216b6c: 0x2603fedb  addiu       $v1, $s0, -0x125
    ctx->pc = 0x216b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216b70: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x216b70u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216b74: 0x14200014  bnez        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x216B74u;
    {
        const bool branch_taken_0x216b74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216b74) {
            ctx->pc = 0x216BC8u;
            goto label_216bc8;
        }
    }
    ctx->pc = 0x216B7Cu;
    // 0x216b7c: 0x2a010127  slti        $at, $s0, 0x127
    ctx->pc = 0x216b7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)295) ? 1 : 0);
    // 0x216b80: 0x10200035  beqz        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x216B80u;
    {
        const bool branch_taken_0x216b80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216b80) {
            ctx->pc = 0x216C58u;
            goto label_216c58;
        }
    }
    ctx->pc = 0x216B88u;
    // 0x216b88: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x216b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x216b8c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x216b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216b90: 0x24427d30  addiu       $v0, $v0, 0x7D30
    ctx->pc = 0x216b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32048));
    // 0x216b94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216b98: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x216B98u;
    {
        const bool branch_taken_0x216b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B98u;
        // 0x216b9c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b98) {
            ctx->pc = 0x216A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a8c;
        }
    }
    ctx->pc = 0x216BA0u;
label_216ba0:
    // 0x216ba0: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216BA0u;
    SET_GPR_U32(ctx, 31, 0x216BA8u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216BA0u, 0x216BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BA8u;
label_216ba8:
    // 0x216ba8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x216BA8u;
    {
        const bool branch_taken_0x216ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216BA8u;
        // 0x216bac: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ba8) {
            ctx->pc = 0x216B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216b64;
        }
    }
    ctx->pc = 0x216BB0u;
label_216bb0:
    // 0x216bb0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x216bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x216bb4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x216bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216bb8: 0x24427d30  addiu       $v0, $v0, 0x7D30
    ctx->pc = 0x216bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32048));
    // 0x216bbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216bc0: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x216BC0u;
    {
        const bool branch_taken_0x216bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216BC0u;
        // 0x216bc4: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216bc0) {
            ctx->pc = 0x216A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a8c;
        }
    }
    ctx->pc = 0x216BC8u;
label_216bc8:
    // 0x216bc8: 0x14a0001c  bnez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x216BC8u;
    {
        const bool branch_taken_0x216bc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x216bc8) {
            ctx->pc = 0x216C3Cu;
            goto label_216c3c;
        }
    }
    ctx->pc = 0x216BD0u;
    // 0x216bd0: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x216bd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216bd4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x216BD4u;
    {
        const bool branch_taken_0x216bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216bd4) {
            ctx->pc = 0x216C10u;
            goto label_216c10;
        }
    }
    ctx->pc = 0x216BDCu;
    // 0x216bdc: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x216bdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216be0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x216BE0u;
    {
        const bool branch_taken_0x216be0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216be0) {
            ctx->pc = 0x216C10u;
            goto label_216c10;
        }
    }
    ctx->pc = 0x216BE8u;
    // 0x216be8: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x216BE8u;
    SET_GPR_U32(ctx, 31, 0x216BF0u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x216BE8u, 0x216BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BF0u;
label_216bf0:
    // 0x216bf0: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x216bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x216bf4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x216bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x216bf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216bfc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x216bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x216c00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216c04: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x216c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216c08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216C08u;
    {
        const bool branch_taken_0x216c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C08u;
        // 0x216c0c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c08) {
            ctx->pc = 0x216C24u;
            goto label_216c24;
        }
    }
    ctx->pc = 0x216C10u;
label_216c10:
    // 0x216c10: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x216c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216c14: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x216c14u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216c18: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x216C18u;
    {
        const bool branch_taken_0x216c18 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216c18) {
            ctx->pc = 0x216C2Cu;
            goto label_216c2c;
        }
    }
    ctx->pc = 0x216C20u;
    // 0x216c20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x216c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216c24:
    // 0x216c24: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x216C24u;
    {
        const bool branch_taken_0x216c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C24u;
        // 0x216c28: 0x90420051  lbu         $v0, 0x51($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c24) {
            ctx->pc = 0x216A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a8c;
        }
    }
    ctx->pc = 0x216C2Cu;
label_216c2c:
    // 0x216c2c: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216C2Cu;
    SET_GPR_U32(ctx, 31, 0x216C34u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216C2Cu, 0x216C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C34u;
label_216c34:
    // 0x216c34: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x216C34u;
    {
        const bool branch_taken_0x216c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C34u;
        // 0x216c38: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c34) {
            ctx->pc = 0x216C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216c24;
        }
    }
    ctx->pc = 0x216C3Cu;
label_216c3c:
    // 0x216c3c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x216C3Cu;
    SET_GPR_U32(ctx, 31, 0x216C44u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x216C3Cu, 0x216C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C44u;
label_216c44:
    // 0x216c44: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x216c44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x216c48: 0xc085a94  jal         func_216A50
    ctx->pc = 0x216C48u;
    SET_GPR_U32(ctx, 31, 0x216C50u);
    ctx->pc = 0x216C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216C48u;
    // 0x216c4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216A50u;
    goto label_216a50;
    ctx->pc = 0x216C50u;
label_216c50:
    // 0x216c50: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x216C50u;
    {
        const bool branch_taken_0x216c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C50u;
        // 0x216c54: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c50) {
            ctx->pc = 0x216A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a8c;
        }
    }
    ctx->pc = 0x216C58u;
label_216c58:
    // 0x216c58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x216c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_216c5c:
    // 0x216c5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216c60: 0x3e00008  jr          $ra
    ctx->pc = 0x216C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C60u;
        // 0x216c64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216C68u;
    // 0x216c68: 0x0  nop
    ctx->pc = 0x216c68u;
    // NOP
    // 0x216c6c: 0x0  nop
    ctx->pc = 0x216c6cu;
    // NOP
    // 0x216c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216c74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x216c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x216c78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216c7c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x216c7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216c80: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x216c80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216c84: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x216C84u;
    {
        const bool branch_taken_0x216c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216c84) {
            ctx->pc = 0x216CC0u;
            goto label_216cc0;
        }
    }
    ctx->pc = 0x216C8Cu;
    // 0x216c8c: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x216c8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216c90: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x216C90u;
    {
        const bool branch_taken_0x216c90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216c90) {
            ctx->pc = 0x216CC0u;
            goto label_216cc0;
        }
    }
    ctx->pc = 0x216C98u;
    // 0x216c98: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x216C98u;
    SET_GPR_U32(ctx, 31, 0x216CA0u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x216C98u, 0x216CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216CA0u;
label_216ca0:
    // 0x216ca0: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x216ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x216ca4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x216ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x216ca8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216cac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x216cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x216cb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216cb4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x216cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216cb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216CB8u;
    {
        const bool branch_taken_0x216cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216CB8u;
        // 0x216cbc: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216cb8) {
            ctx->pc = 0x216CD4u;
            goto label_216cd4;
        }
    }
    ctx->pc = 0x216CC0u;
label_216cc0:
    // 0x216cc0: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x216cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216cc4: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x216cc4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216cc8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x216CC8u;
    {
        const bool branch_taken_0x216cc8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216cc8) {
            ctx->pc = 0x216CDCu;
            goto label_216cdc;
        }
    }
    ctx->pc = 0x216CD0u;
    // 0x216cd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x216cd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216cd4:
    // 0x216cd4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x216CD4u;
    {
        const bool branch_taken_0x216cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216CD4u;
        // 0x216cd8: 0x90420051  lbu         $v0, 0x51($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216cd4) {
            ctx->pc = 0x216CECu;
            goto label_216cec;
        }
    }
    ctx->pc = 0x216CDCu;
label_216cdc:
    // 0x216cdc: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216CDCu;
    SET_GPR_U32(ctx, 31, 0x216CE4u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216CDCu, 0x216CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216CE4u;
label_216ce4:
    // 0x216ce4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x216CE4u;
    {
        const bool branch_taken_0x216ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216CE4u;
        // 0x216ce8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ce4) {
            ctx->pc = 0x216CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216cd4;
        }
    }
    ctx->pc = 0x216CECu;
label_216cec:
    // 0x216cec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x216cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216cf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x216CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216CF4u;
        // 0x216cf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216CFCu;
    // 0x216cfc: 0x0  nop
    ctx->pc = 0x216cfcu;
    // NOP
    // 0x216d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216d04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x216d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x216d08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216d0c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x216d0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216d10: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x216d10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216d14: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x216D14u;
    {
        const bool branch_taken_0x216d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216d14) {
            ctx->pc = 0x216D50u;
            goto label_216d50;
        }
    }
    ctx->pc = 0x216D1Cu;
    // 0x216d1c: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x216d1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216d20: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x216D20u;
    {
        const bool branch_taken_0x216d20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216d20) {
            ctx->pc = 0x216D50u;
            goto label_216d50;
        }
    }
    ctx->pc = 0x216D28u;
    // 0x216d28: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x216D28u;
    SET_GPR_U32(ctx, 31, 0x216D30u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x216D28u, 0x216D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D30u;
label_216d30:
    // 0x216d30: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x216d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x216d34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x216d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x216d38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216d3c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x216d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x216d40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216d44: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x216d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216d48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216D48u;
    {
        const bool branch_taken_0x216d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216D48u;
        // 0x216d4c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216d48) {
            ctx->pc = 0x216D64u;
            goto label_216d64;
        }
    }
    ctx->pc = 0x216D50u;
label_216d50:
    // 0x216d50: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x216d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216d54: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x216d54u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216d58: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x216D58u;
    {
        const bool branch_taken_0x216d58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216d58) {
            ctx->pc = 0x216D78u;
            goto label_216d78;
        }
    }
    ctx->pc = 0x216D60u;
    // 0x216d60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x216d60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216d64:
    // 0x216d64: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x216D64u;
    {
        const bool branch_taken_0x216d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216d64) {
            ctx->pc = 0x216D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216D64u;
            // 0x216d68: 0x94420036  lhu         $v0, 0x36($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216D70u;
            goto label_216d70;
        }
    }
    ctx->pc = 0x216D6Cu;
    // 0x216d6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x216d6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216d70:
    // 0x216d70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x216D70u;
    {
        const bool branch_taken_0x216d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216D70u;
        // 0x216d74: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216d70) {
            ctx->pc = 0x216D88u;
            goto label_216d88;
        }
    }
    ctx->pc = 0x216D78u;
label_216d78:
    // 0x216d78: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216D78u;
    SET_GPR_U32(ctx, 31, 0x216D80u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216D78u, 0x216D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D80u;
label_216d80:
    // 0x216d80: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x216D80u;
    {
        const bool branch_taken_0x216d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216D80u;
        // 0x216d84: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216d80) {
            ctx->pc = 0x216D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216d64;
        }
    }
    ctx->pc = 0x216D88u;
label_216d88:
    // 0x216d88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x216D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216D8Cu;
        // 0x216d90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216D94u;
    // 0x216d94: 0x0  nop
    ctx->pc = 0x216d94u;
    // NOP
    // 0x216d98: 0x0  nop
    ctx->pc = 0x216d98u;
    // NOP
    // 0x216d9c: 0x0  nop
    ctx->pc = 0x216d9cu;
    // NOP
    // 0x216da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x216da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x216da8: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216DA8u;
    SET_GPR_U32(ctx, 31, 0x216DB0u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216DA8u, 0x216DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DB0u;
label_216db0:
    // 0x216db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x216db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216db4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x216db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x216db8: 0x3e00008  jr          $ra
    ctx->pc = 0x216DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DB8u;
        // 0x216dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216DC0u;
label_216dc0:
    // 0x216dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216dc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x216dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x216dc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216dcc: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x216dccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216dd0: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x216dd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216dd4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x216DD4u;
    {
        const bool branch_taken_0x216dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216dd4) {
            ctx->pc = 0x216E10u;
            goto label_216e10;
        }
    }
    ctx->pc = 0x216DDCu;
    // 0x216ddc: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x216ddcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216de0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x216DE0u;
    {
        const bool branch_taken_0x216de0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216de0) {
            ctx->pc = 0x216E10u;
            goto label_216e10;
        }
    }
    ctx->pc = 0x216DE8u;
    // 0x216de8: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x216DE8u;
    SET_GPR_U32(ctx, 31, 0x216DF0u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x216DE8u, 0x216DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DF0u;
label_216df0:
    // 0x216df0: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x216df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x216df4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x216df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x216df8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216dfc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x216dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x216e00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216e04: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x216e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216e08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216E08u;
    {
        const bool branch_taken_0x216e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E08u;
        // 0x216e0c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e08) {
            ctx->pc = 0x216E24u;
            goto label_216e24;
        }
    }
    ctx->pc = 0x216E10u;
label_216e10:
    // 0x216e10: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x216e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216e14: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x216e14u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216e18: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x216E18u;
    {
        const bool branch_taken_0x216e18 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216e18) {
            ctx->pc = 0x216E2Cu;
            goto label_216e2c;
        }
    }
    ctx->pc = 0x216E20u;
    // 0x216e20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x216e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216e24:
    // 0x216e24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x216E24u;
    {
        const bool branch_taken_0x216e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E24u;
        // 0x216e28: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e24) {
            ctx->pc = 0x216E3Cu;
            goto label_216e3c;
        }
    }
    ctx->pc = 0x216E2Cu;
label_216e2c:
    // 0x216e2c: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216E2Cu;
    SET_GPR_U32(ctx, 31, 0x216E34u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216E2Cu, 0x216E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E34u;
label_216e34:
    // 0x216e34: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x216E34u;
    {
        const bool branch_taken_0x216e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E34u;
        // 0x216e38: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e34) {
            ctx->pc = 0x216E24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216e24;
        }
    }
    ctx->pc = 0x216E3Cu;
label_216e3c:
    // 0x216e3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216e40: 0x3e00008  jr          $ra
    ctx->pc = 0x216E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E40u;
        // 0x216e44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216E48u;
    // 0x216e48: 0x0  nop
    ctx->pc = 0x216e48u;
    // NOP
    // 0x216e4c: 0x0  nop
    ctx->pc = 0x216e4cu;
    // NOP
    // 0x216e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x216e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x216e54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x216e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x216e58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216e5c: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x216e5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216e60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216e64: 0x2a230040  slti        $v1, $s1, 0x40
    ctx->pc = 0x216e64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216e68: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x216E68u;
    {
        const bool branch_taken_0x216e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x216E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E68u;
        // 0x216e6c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e68) {
            ctx->pc = 0x216EA4u;
            goto label_216ea4;
        }
    }
    ctx->pc = 0x216E70u;
    // 0x216e70: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x216e70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216e74: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x216E74u;
    {
        const bool branch_taken_0x216e74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216e74) {
            ctx->pc = 0x216EA4u;
            goto label_216ea4;
        }
    }
    ctx->pc = 0x216E7Cu;
    // 0x216e7c: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x216E7Cu;
    SET_GPR_U32(ctx, 31, 0x216E84u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x216E7Cu, 0x216E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E84u;
label_216e84:
    // 0x216e84: 0x2624ffc0  addiu       $a0, $s1, -0x40
    ctx->pc = 0x216e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x216e88: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x216e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x216e8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216e90: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x216e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x216e94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216e98: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x216e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216e9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216E9Cu;
    {
        const bool branch_taken_0x216e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E9Cu;
        // 0x216ea0: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e9c) {
            ctx->pc = 0x216EB8u;
            goto label_216eb8;
        }
    }
    ctx->pc = 0x216EA4u;
label_216ea4:
    // 0x216ea4: 0x2623fedb  addiu       $v1, $s1, -0x125
    ctx->pc = 0x216ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x216ea8: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x216ea8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216eac: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x216EACu;
    {
        const bool branch_taken_0x216eac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216eac) {
            ctx->pc = 0x216ECCu;
            goto label_216ecc;
        }
    }
    ctx->pc = 0x216EB4u;
    // 0x216eb4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x216eb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216eb8:
    // 0x216eb8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x216EB8u;
    {
        const bool branch_taken_0x216eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x216eb8) {
            ctx->pc = 0x216EDCu;
            goto label_216edc;
        }
    }
    ctx->pc = 0x216EC0u;
    // 0x216ec0: 0xa0700038  sb          $s0, 0x38($v1)
    ctx->pc = 0x216ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 56), (uint8_t)GPR_U32(ctx, 16));
    // 0x216ec4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216EC4u;
    {
        const bool branch_taken_0x216ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EC4u;
        // 0x216ec8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ec4) {
            ctx->pc = 0x216EE0u;
            goto label_216ee0;
        }
    }
    ctx->pc = 0x216ECCu;
label_216ecc:
    // 0x216ecc: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216ECCu;
    SET_GPR_U32(ctx, 31, 0x216ED4u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216ECCu, 0x216ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216ED4u;
label_216ed4:
    // 0x216ed4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x216ED4u;
    {
        const bool branch_taken_0x216ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216ED4u;
        // 0x216ed8: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ed4) {
            ctx->pc = 0x216EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216eb8;
        }
    }
    ctx->pc = 0x216EDCu;
label_216edc:
    // 0x216edc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x216edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_216ee0:
    // 0x216ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x216ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216ee4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x216EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EE8u;
        // 0x216eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216EF0u;
label_216ef0:
    // 0x216ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216ef4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x216ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x216ef8: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216EF8u;
    {
        const bool branch_taken_0x216ef8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x216EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EF8u;
        // 0x216efc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ef8) {
            ctx->pc = 0x216F04u;
            goto label_216f04;
        }
    }
    ctx->pc = 0x216F00u;
    // 0x216f00: 0x2404006a  addiu       $a0, $zero, 0x6A
    ctx->pc = 0x216f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
label_216f04:
    // 0x216f04: 0x28810075  slti        $at, $a0, 0x75
    ctx->pc = 0x216f04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)117) ? 1 : 0);
    // 0x216f08: 0x50200017  beql        $at, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x216F08u;
    {
        const bool branch_taken_0x216f08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216f08) {
            ctx->pc = 0x216F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216F08u;
            // 0x216f0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216F10u;
    // 0x216f10: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x216F10u;
    {
        const bool branch_taken_0x216f10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x216f10) {
            ctx->pc = 0x216F54u;
            goto label_216f54;
        }
    }
    ctx->pc = 0x216F18u;
    // 0x216f18: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x216f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x216f1c: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x216F1Cu;
    {
        const bool branch_taken_0x216f1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x216f1c) {
            ctx->pc = 0x216F38u;
            goto label_216f38;
        }
    }
    ctx->pc = 0x216F24u;
    // 0x216f24: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x216f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x216f28: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x216F28u;
    SET_GPR_U32(ctx, 31, 0x216F30u);
    ctx->pc = 0x216F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216F28u;
    // 0x216f2c: 0x34440077  ori         $a0, $v0, 0x77 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)119);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x216F28u, 0x216F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216F30u;
label_216f30:
    // 0x216f30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216F30u;
    {
        const bool branch_taken_0x216f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216f30) {
            ctx->pc = 0x216F4Cu;
            goto label_216f4c;
        }
    }
    ctx->pc = 0x216F38u;
label_216f38:
    // 0x216f38: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x216f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x216f3c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x216f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x216f40: 0x24422100  addiu       $v0, $v0, 0x2100
    ctx->pc = 0x216f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8448));
    // 0x216f44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216f48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x216f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_216f4c:
    // 0x216f4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x216F4Cu;
    {
        const bool branch_taken_0x216f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216F4Cu;
        // 0x216f50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216f4c) {
            ctx->pc = 0x216F6Cu;
            goto label_216f6c;
        }
    }
    ctx->pc = 0x216F54u;
label_216f54:
    // 0x216f54: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x216f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x216f58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x216f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x216f5c: 0x24422104  addiu       $v0, $v0, 0x2104
    ctx->pc = 0x216f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8452));
    // 0x216f60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216f64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x216f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_216f68:
    // 0x216f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x216f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_216f6c:
    // 0x216f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x216F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216F6Cu;
        // 0x216f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216F74u;
    // 0x216f74: 0x0  nop
    ctx->pc = 0x216f74u;
    // NOP
    // 0x216f78: 0x0  nop
    ctx->pc = 0x216f78u;
    // NOP
    // 0x216f7c: 0x0  nop
    ctx->pc = 0x216f7cu;
    // NOP
    ctx->pc = 0x216f80u;
}

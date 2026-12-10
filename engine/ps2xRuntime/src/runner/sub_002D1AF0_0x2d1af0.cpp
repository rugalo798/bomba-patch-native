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

// Function: sub_002D1AF0
// Address: 0x2d1af0 - 0x2d1c90
void sub_002D1AF0_0x2d1af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D1AF0_0x2d1af0");
#endif

    switch (ctx->pc) {
        case 0x2d1b34u: goto label_2d1b34;
        case 0x2d1b6cu: goto label_2d1b6c;
        case 0x2d1b74u: goto label_2d1b74;
        case 0x2d1b78u: goto label_2d1b78;
        case 0x2d1b80u: goto label_2d1b80;
        case 0x2d1ba4u: goto label_2d1ba4;
        case 0x2d1bc8u: goto label_2d1bc8;
        case 0x2d1bd0u: goto label_2d1bd0;
        case 0x2d1becu: goto label_2d1bec;
        case 0x2d1c0cu: goto label_2d1c0c;
        case 0x2d1c14u: goto label_2d1c14;
        case 0x2d1c28u: goto label_2d1c28;
        case 0x2d1c30u: goto label_2d1c30;
        case 0x2d1c48u: goto label_2d1c48;
        case 0x2d1c50u: goto label_2d1c50;
        case 0x2d1c5cu: goto label_2d1c5c;
        case 0x2d1c74u: goto label_2d1c74;
        default: break;
    }

    ctx->pc = 0x2d1af0u;

    // 0x2d1af0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d1af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2d1af4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2d1af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2d1af8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d1af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d1afc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d1afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d1b00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d1b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d1b04: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2d1b04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d1b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d1b0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d1b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d1b10: 0x138880  sll         $s1, $s3, 2
    ctx->pc = 0x2d1b10u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2d1b14: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d1b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d1b18: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2d1b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2d1b1c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2d1b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d1b20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1B20u;
    {
        const bool branch_taken_0x2d1b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1B20u;
        // 0x2d1b24: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1b20) {
            ctx->pc = 0x2D1B34u;
            goto label_2d1b34;
        }
    }
    ctx->pc = 0x2D1B28u;
    // 0x2d1b28: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2d1b28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d1b2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D1B2Cu;
    {
        const bool branch_taken_0x2d1b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1B2Cu;
        // 0x2d1b30: 0x30440001  andi        $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1b2c) {
            ctx->pc = 0x2D1B38u;
            goto label_2d1b38;
        }
    }
    ctx->pc = 0x2D1B34u;
label_2d1b34:
    // 0x2d1b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d1b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d1b38:
    // 0x2d1b38: 0x138100  sll         $s0, $s3, 4
    ctx->pc = 0x2d1b38u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x2d1b3c: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x2d1b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x2d1b40: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x2d1b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2d1b44: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x2D1B44u;
    {
        const bool branch_taken_0x2d1b44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1b44) {
            ctx->pc = 0x2D1C14u;
            goto label_2d1c14;
        }
    }
    ctx->pc = 0x2D1B4Cu;
    // 0x2d1b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d1b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1b50: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D1B50u;
    {
        const bool branch_taken_0x2d1b50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d1b50) {
            ctx->pc = 0x2D1B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1B50u;
            // 0x2d1b54: 0x3c02006c  lui         $v0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1B74u;
            goto label_2d1b74;
        }
    }
    ctx->pc = 0x2D1B58u;
    // 0x2d1b58: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1B58u;
    {
        const bool branch_taken_0x2d1b58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1b58) {
            ctx->pc = 0x2D1B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1B58u;
            // 0x2d1b5c: 0x3c02006c  lui         $v0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1B6Cu;
            goto label_2d1b6c;
        }
    }
    ctx->pc = 0x2D1B60u;
    // 0x2d1b60: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x2d1b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x2d1b64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1B64u;
    {
        const bool branch_taken_0x2d1b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1B64u;
        // 0x2d1b68: 0x34440072  ori         $a0, $v0, 0x72 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)114);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1b64) {
            ctx->pc = 0x2D1B78u;
            goto label_2d1b78;
        }
    }
    ctx->pc = 0x2D1B6Cu;
label_2d1b6c:
    // 0x2d1b6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D1B6Cu;
    {
        const bool branch_taken_0x2d1b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1B6Cu;
        // 0x2d1b70: 0x34440073  ori         $a0, $v0, 0x73 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)115);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1b6c) {
            ctx->pc = 0x2D1B78u;
            goto label_2d1b78;
        }
    }
    ctx->pc = 0x2D1B74u;
label_2d1b74:
    // 0x2d1b74: 0x34440074  ori         $a0, $v0, 0x74
    ctx->pc = 0x2d1b74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)116);
label_2d1b78:
    // 0x2d1b78: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D1B78u;
    SET_GPR_U32(ctx, 31, 0x2D1B80u);
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D1B78u, 0x2D1B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B80u;
label_2d1b80:
    // 0x2d1b80: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2d1b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2d1b84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2d1b84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b88: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x2d1b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2d1b8c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2d1b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d1b90: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2D1B90u;
    {
        const bool branch_taken_0x2d1b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1b90) {
            ctx->pc = 0x2D1C38u;
            goto label_2d1c38;
        }
    }
    ctx->pc = 0x2D1B98u;
    // 0x2d1b98: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d1b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2d1b9c: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x2D1B9Cu;
    {
        const bool branch_taken_0x2d1b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1b9c) {
            ctx->pc = 0x2D1BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1B9Cu;
            // 0x2d1ba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1C30u;
            goto label_2d1c30;
        }
    }
    ctx->pc = 0x2D1BA4u;
label_2d1ba4:
    // 0x2d1ba4: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x2D1BA4u;
    {
        const bool branch_taken_0x2d1ba4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1BA4u;
        // 0x2d1ba8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1ba4) {
            ctx->pc = 0x2D1BD0u;
            goto label_2d1bd0;
        }
    }
    ctx->pc = 0x2D1BACu;
    // 0x2d1bac: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d1bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d1bb0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2d1bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d1bb4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1bb8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d1bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d1bbc: 0x24425760  addiu       $v0, $v0, 0x5760
    ctx->pc = 0x2d1bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22368));
    // 0x2d1bc0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D1BC0u;
    SET_GPR_U32(ctx, 31, 0x2D1BC8u);
    ctx->pc = 0x2D1BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1BC0u;
    // 0x2d1bc4: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D1BC0u, 0x2D1BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1BC8u;
label_2d1bc8:
    // 0x2d1bc8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D1BC8u;
    {
        const bool branch_taken_0x2d1bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1BC8u;
        // 0x2d1bcc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1bc8) {
            ctx->pc = 0x2D1BF0u;
            goto label_2d1bf0;
        }
    }
    ctx->pc = 0x2D1BD0u;
label_2d1bd0:
    // 0x2d1bd0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d1bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d1bd4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2d1bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d1bd8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1bdc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d1bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d1be0: 0x24425790  addiu       $v0, $v0, 0x5790
    ctx->pc = 0x2d1be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22416));
    // 0x2d1be4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D1BE4u;
    SET_GPR_U32(ctx, 31, 0x2D1BECu);
    ctx->pc = 0x2D1BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1BE4u;
    // 0x2d1be8: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D1BE4u, 0x2D1BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1BECu;
label_2d1bec:
    // 0x2d1bec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2d1becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d1bf0:
    // 0x2d1bf0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2d1bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1bf4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2d1bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1bf8: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x2d1bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d1bfc: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x2d1bfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2d1c00: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d1c00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1c04: 0xc0b4a78  jal         func_2D29E0
    ctx->pc = 0x2D1C04u;
    SET_GPR_U32(ctx, 31, 0x2D1C0Cu);
    ctx->pc = 0x2D1C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C04u;
    // 0x2d1c08: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D29E0u, 0x2D1C04u, 0x2D1C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C0Cu;
label_2d1c0c:
    // 0x2d1c0c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2D1C0Cu;
    {
        const bool branch_taken_0x2d1c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1C0Cu;
        // 0x2d1c10: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1c0c) {
            ctx->pc = 0x2D1C74u;
            goto label_2d1c74;
        }
    }
    ctx->pc = 0x2D1C14u;
label_2d1c14:
    // 0x2d1c14: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1C14u;
    {
        const bool branch_taken_0x2d1c14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1c14) {
            ctx->pc = 0x2D1C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1C14u;
            // 0x2d1c18: 0x3c02006c  lui         $v0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1C28u;
            goto label_2d1c28;
        }
    }
    ctx->pc = 0x2D1C1Cu;
    // 0x2d1c1c: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x2d1c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x2d1c20: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2D1C20u;
    {
        const bool branch_taken_0x2d1c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1C20u;
        // 0x2d1c24: 0x34440071  ori         $a0, $v0, 0x71 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)113);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1c20) {
            ctx->pc = 0x2D1B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1b78;
        }
    }
    ctx->pc = 0x2D1C28u;
label_2d1c28:
    // 0x2d1c28: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x2D1C28u;
    {
        const bool branch_taken_0x2d1c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1C28u;
        // 0x2d1c2c: 0x34440070  ori         $a0, $v0, 0x70 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)112);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1c28) {
            ctx->pc = 0x2D1B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1b78;
        }
    }
    ctx->pc = 0x2D1C30u;
label_2d1c30:
    // 0x2d1c30: 0x1662ffdc  bne         $s3, $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2D1C30u;
    {
        const bool branch_taken_0x2d1c30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d1c30) {
            ctx->pc = 0x2D1BA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1ba4;
        }
    }
    ctx->pc = 0x2D1C38u;
label_2d1c38:
    // 0x2d1c38: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x2d1c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x2d1c3c: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2d1c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2d1c40: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D1C40u;
    SET_GPR_U32(ctx, 31, 0x2D1C48u);
    ctx->pc = 0x2D1C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C40u;
    // 0x2d1c44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D1C40u, 0x2D1C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C48u;
label_2d1c48:
    // 0x2d1c48: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x2d1c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x2d1c4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d1c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d1c50:
    // 0x2d1c50: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2d1c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x2d1c54: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D1C54u;
    SET_GPR_U32(ctx, 31, 0x2D1C5Cu);
    ctx->pc = 0x2D1C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C54u;
    // 0x2d1c58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D1C54u, 0x2D1C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C5Cu;
label_2d1c5c:
    // 0x2d1c5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d1c5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d1c60: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2d1c60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d1c64: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D1C64u;
    {
        const bool branch_taken_0x2d1c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D1C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1C64u;
        // 0x2d1c68: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1c64) {
            ctx->pc = 0x2D1C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1c50;
        }
    }
    ctx->pc = 0x2D1C6Cu;
    // 0x2d1c6c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2D1C6Cu;
    {
        const bool branch_taken_0x2d1c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1c6c) {
            ctx->pc = 0x2D1C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1c0c;
        }
    }
    ctx->pc = 0x2D1C74u;
label_2d1c74:
    // 0x2d1c74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d1c74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d1c78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d1c78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d1c7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d1c7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1c80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d1c80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d1c84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d1c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1c88: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1C88u;
        // 0x2d1c8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1C90u;
}

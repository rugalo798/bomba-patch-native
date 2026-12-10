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

// Function: sub_001A59F0
// Address: 0x1a59f0 - 0x1a6140
void sub_001A59F0_0x1a59f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A59F0_0x1a59f0");
#endif

    switch (ctx->pc) {
        case 0x1a5a3cu: goto label_1a5a3c;
        case 0x1a5aa8u: goto label_1a5aa8;
        case 0x1a5ad4u: goto label_1a5ad4;
        case 0x1a5ae0u: goto label_1a5ae0;
        case 0x1a5af8u: goto label_1a5af8;
        case 0x1a5b14u: goto label_1a5b14;
        case 0x1a5b34u: goto label_1a5b34;
        case 0x1a5b54u: goto label_1a5b54;
        case 0x1a5b6cu: goto label_1a5b6c;
        case 0x1a5bb4u: goto label_1a5bb4;
        case 0x1a5bfcu: goto label_1a5bfc;
        case 0x1a5c3cu: goto label_1a5c3c;
        case 0x1a5c54u: goto label_1a5c54;
        case 0x1a5c9cu: goto label_1a5c9c;
        case 0x1a5ce4u: goto label_1a5ce4;
        case 0x1a5d24u: goto label_1a5d24;
        case 0x1a5d2cu: goto label_1a5d2c;
        case 0x1a5d40u: goto label_1a5d40;
        case 0x1a5d60u: goto label_1a5d60;
        case 0x1a5db8u: goto label_1a5db8;
        case 0x1a5dd0u: goto label_1a5dd0;
        case 0x1a5df8u: goto label_1a5df8;
        case 0x1a5e10u: goto label_1a5e10;
        case 0x1a5e58u: goto label_1a5e58;
        case 0x1a5ea0u: goto label_1a5ea0;
        case 0x1a5f58u: goto label_1a5f58;
        case 0x1a5f70u: goto label_1a5f70;
        case 0x1a5fb8u: goto label_1a5fb8;
        case 0x1a6000u: goto label_1a6000;
        case 0x1a60b8u: goto label_1a60b8;
        case 0x1a60c0u: goto label_1a60c0;
        case 0x1a60ccu: goto label_1a60cc;
        case 0x1a60d8u: goto label_1a60d8;
        case 0x1a60f4u: goto label_1a60f4;
        case 0x1a60fcu: goto label_1a60fc;
        case 0x1a6104u: goto label_1a6104;
        default: break;
    }

    ctx->pc = 0x1a59f0u;

    // 0x1a59f0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1a59f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1a59f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1a59f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a59f8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a59f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a59fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a59fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a00: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a5a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a5a04: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a5a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a5a08: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a5a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a5a0c: 0x2457003c  addiu       $s7, $v0, 0x3C
    ctx->pc = 0x1a5a0cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x1a5a10: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a5a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a5a14: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a5a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a5a18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a5a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a5a1c: 0x24540004  addiu       $s4, $v0, 0x4
    ctx->pc = 0x1a5a1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a5a20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a5a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a5a24: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x1a5a24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a5a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a5a2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a5a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a5a30: 0xafa500ac  sw          $a1, 0xAC($sp)
    ctx->pc = 0x1a5a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 5));
    // 0x1a5a34: 0xaf829be0  sw          $v0, -0x6420($gp)
    ctx->pc = 0x1a5a34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941664), GPR_U32(ctx, 2));
    // 0x1a5a38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a5a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a5a3c:
    // 0x1a5a3c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1a5a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1a5a40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5A40u;
    {
        const bool branch_taken_0x1a5a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5a40) {
            ctx->pc = 0x1A5A50u;
            goto label_1a5a50;
        }
    }
    ctx->pc = 0x1A5A48u;
    // 0x1a5a48: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1a5a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a5a4c: 0x0  nop
    ctx->pc = 0x1a5a4cu;
    // NOP
label_1a5a50:
    // 0x1a5a50: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1a5a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1a5a54: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x1a5a54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a5a58: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A5A58u;
    {
        const bool branch_taken_0x1a5a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5A58u;
        // 0x1a5a5c: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5a58) {
            ctx->pc = 0x1A5A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5a3c;
        }
    }
    ctx->pc = 0x1A5A60u;
    // 0x1a5a60: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1a5a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1a5a64: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a5a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a5a68: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1a5a68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a5a6c: 0x10c30031  beq         $a2, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1A5A6Cu;
    {
        const bool branch_taken_0x1a5a6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5a6c) {
            ctx->pc = 0x1A5B34u;
            goto label_1a5b34;
        }
    }
    ctx->pc = 0x1A5A74u;
    // 0x1a5a74: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a5a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a5a78: 0x50c20026  beql        $a2, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1A5A78u;
    {
        const bool branch_taken_0x1a5a78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a5a78) {
            ctx->pc = 0x1A5A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5A78u;
            // 0x1a5a7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5B14u;
            goto label_1a5b14;
        }
    }
    ctx->pc = 0x1A5A80u;
    // 0x1a5a80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a5a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5a84: 0x50c2001c  beql        $a2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A5A84u;
    {
        const bool branch_taken_0x1a5a84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a5a84) {
            ctx->pc = 0x1A5A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5A84u;
            // 0x1a5a88: 0xa3828078  sb          $v0, -0x7F88($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294934648), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5AF8u;
            goto label_1a5af8;
        }
    }
    ctx->pc = 0x1A5A8Cu;
    // 0x1a5a8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a5a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a5a90: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5A90u;
    {
        const bool branch_taken_0x1a5a90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a5a90) {
            ctx->pc = 0x1A5AA8u;
            goto label_1a5aa8;
        }
    }
    ctx->pc = 0x1A5A98u;
    // 0x1a5a98: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5A98u;
    {
        const bool branch_taken_0x1a5a98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5a98) {
            ctx->pc = 0x1A5AA8u;
            goto label_1a5aa8;
        }
    }
    ctx->pc = 0x1A5AA0u;
    // 0x1a5aa0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1A5AA0u;
    {
        const bool branch_taken_0x1a5aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5AA0u;
        // 0x1a5aa4: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5aa0) {
            ctx->pc = 0x1A5B4Cu;
            goto label_1a5b4c;
        }
    }
    ctx->pc = 0x1A5AA8u;
label_1a5aa8:
    // 0x1a5aa8: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x1a5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x1a5aac: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x1a5aacu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    // 0x1a5ab0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1a5ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5ab4: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1a5ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1a5ab8: 0x2673a200  addiu       $s3, $s3, -0x5E00
    ctx->pc = 0x1a5ab8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943232));
    // 0x1a5abc: 0xa3888078  sb          $t0, -0x7F88($gp)
    ctx->pc = 0x1a5abcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934648), (uint8_t)GPR_U32(ctx, 8));
    // 0x1a5ac0: 0xaf828074  sw          $v0, -0x7F8C($gp)
    ctx->pc = 0x1a5ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934644), GPR_U32(ctx, 2));
    // 0x1a5ac4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1a5ac4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ac8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a5ac8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5acc: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x1a5accu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ad0: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1a5ad0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1a5ad4:
    // 0x1a5ad4: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x1a5ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1a5ad8: 0x104800bd  beq         $v0, $t0, . + 4 + (0xBD << 2)
    ctx->pc = 0x1A5AD8u;
    {
        const bool branch_taken_0x1a5ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x1A5ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5AD8u;
        // 0x1a5adc: 0x25670008  addiu       $a3, $t3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5ad8) {
            ctx->pc = 0x1A5DD0u;
            goto label_1a5dd0;
        }
    }
    ctx->pc = 0x1A5AE0u;
label_1a5ae0:
    // 0x1a5ae0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1a5ae0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1a5ae4: 0x29220003  slti        $v0, $t1, 0x3
    ctx->pc = 0x1a5ae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a5ae8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A5AE8u;
    {
        const bool branch_taken_0x1a5ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5AE8u;
        // 0x1a5aec: 0x256b0010  addiu       $t3, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5ae8) {
            ctx->pc = 0x1A5AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5ad4;
        }
    }
    ctx->pc = 0x1A5AF0u;
    // 0x1a5af0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A5AF0u;
    {
        const bool branch_taken_0x1a5af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5af0) {
            ctx->pc = 0x1A5B48u;
            goto label_1a5b48;
        }
    }
    ctx->pc = 0x1A5AF8u;
label_1a5af8:
    // 0x1a5af8: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x1a5af8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    // 0x1a5afc: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x1a5afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x1a5b00: 0x2673a260  addiu       $s3, $s3, -0x5DA0
    ctx->pc = 0x1a5b00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943328));
    // 0x1a5b04: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1a5b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1a5b08: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1a5b08u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5b0c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A5B0Cu;
    {
        const bool branch_taken_0x1a5b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B0Cu;
        // 0x1a5b10: 0xaf828074  sw          $v0, -0x7F8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934644), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b0c) {
            ctx->pc = 0x1A5B48u;
            goto label_1a5b48;
        }
    }
    ctx->pc = 0x1A5B14u;
label_1a5b14:
    // 0x1a5b14: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x1a5b14u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    // 0x1a5b18: 0xa3828078  sb          $v0, -0x7F88($gp)
    ctx->pc = 0x1a5b18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934648), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a5b1c: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x1a5b1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5b20: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x1a5b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x1a5b24: 0x2673a230  addiu       $s3, $s3, -0x5DD0
    ctx->pc = 0x1a5b24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943280));
    // 0x1a5b28: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1a5b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1a5b2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A5B2Cu;
    {
        const bool branch_taken_0x1a5b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B2Cu;
        // 0x1a5b30: 0xaf828074  sw          $v0, -0x7F8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934644), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b2c) {
            ctx->pc = 0x1A5B48u;
            goto label_1a5b48;
        }
    }
    ctx->pc = 0x1A5B34u;
label_1a5b34:
    // 0x1a5b34: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x1a5b34u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    // 0x1a5b38: 0xa3808078  sb          $zero, -0x7F88($gp)
    ctx->pc = 0x1a5b38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934648), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a5b3c: 0x2673a260  addiu       $s3, $s3, -0x5DA0
    ctx->pc = 0x1a5b3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943328));
    // 0x1a5b40: 0xaf808074  sw          $zero, -0x7F8C($gp)
    ctx->pc = 0x1a5b40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934644), GPR_U32(ctx, 0));
    // 0x1a5b44: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1a5b44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a5b48:
    // 0x1a5b48: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1a5b48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a5b4c:
    // 0x1a5b4c: 0xc05e0e8  jal         func_1783A0
    ctx->pc = 0x1A5B4Cu;
    SET_GPR_U32(ctx, 31, 0x1A5B54u);
    ctx->pc = 0x1A5B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5B4Cu;
    // 0x1a5b50: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1783A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1783A0u, 0x1A5B4Cu, 0x1A5B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5B54u;
label_1a5b54:
    // 0x1a5b54: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x1a5b54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a5b58: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5B58u;
    {
        const bool branch_taken_0x1a5b58 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5b58) {
            ctx->pc = 0x1A5B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5B58u;
            // 0x1a5b5c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5B6Cu;
            goto label_1a5b6c;
        }
    }
    ctx->pc = 0x1A5B60u;
    // 0x1a5b60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5b60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5b64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5B64u;
    {
        const bool branch_taken_0x1a5b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B64u;
        // 0x1a5b68: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b64) {
            ctx->pc = 0x1A5B84u;
            goto label_1a5b84;
        }
    }
    ctx->pc = 0x1A5B6Cu;
label_1a5b6c:
    // 0x1a5b6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5b70: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5b74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5b74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5b78: 0x0  nop
    ctx->pc = 0x1a5b78u;
    // NOP
    // 0x1a5b7c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a5b7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5b80: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a5b80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1a5b84:
    // 0x1a5b84: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5b88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5b88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5b8c: 0x0  nop
    ctx->pc = 0x1a5b8cu;
    // NOP
    // 0x1a5b90: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a5b90u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a5b94: 0x0  nop
    ctx->pc = 0x1a5b94u;
    // NOP
    // 0x1a5b98: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a5b98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a5b9c: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x1a5b9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a5ba0: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5BA0u;
    {
        const bool branch_taken_0x1a5ba0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5ba0) {
            ctx->pc = 0x1A5BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5BA0u;
            // 0x1a5ba4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5BB4u;
            goto label_1a5bb4;
        }
    }
    ctx->pc = 0x1A5BA8u;
    // 0x1a5ba8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5ba8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5bac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5BACu;
    {
        const bool branch_taken_0x1a5bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5BACu;
        // 0x1a5bb0: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5bac) {
            ctx->pc = 0x1A5BCCu;
            goto label_1a5bcc;
        }
    }
    ctx->pc = 0x1A5BB4u;
label_1a5bb4:
    // 0x1a5bb4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5bb8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5bbc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5bbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5bc0: 0x0  nop
    ctx->pc = 0x1a5bc0u;
    // NOP
    // 0x1a5bc4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a5bc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5bc8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a5bc8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1a5bcc:
    // 0x1a5bcc: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5bd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5bd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5bd4: 0x0  nop
    ctx->pc = 0x1a5bd4u;
    // NOP
    // 0x1a5bd8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a5bd8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a5bdc: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1a5bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1a5be0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5be0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5be4: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x1a5be4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1a5be8: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5BE8u;
    {
        const bool branch_taken_0x1a5be8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5be8) {
            ctx->pc = 0x1A5BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5BE8u;
            // 0x1a5bec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5BFCu;
            goto label_1a5bfc;
        }
    }
    ctx->pc = 0x1A5BF0u;
    // 0x1a5bf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5bf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5bf4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5BF4u;
    {
        const bool branch_taken_0x1a5bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5BF4u;
        // 0x1a5bf8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5bf4) {
            ctx->pc = 0x1A5C14u;
            goto label_1a5c14;
        }
    }
    ctx->pc = 0x1A5BFCu;
label_1a5bfc:
    // 0x1a5bfc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5c00: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5c04: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5c04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5c08: 0x0  nop
    ctx->pc = 0x1a5c08u;
    // NOP
    // 0x1a5c0c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a5c0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5c10: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a5c10u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1a5c14:
    // 0x1a5c14: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5c18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a5c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5c1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5c20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a5c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c24: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1a5c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a5c28: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a5c28u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a5c2c: 0x0  nop
    ctx->pc = 0x1a5c2cu;
    // NOP
    // 0x1a5c30: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x1a5c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1a5c34: 0xc05e014  jal         func_178050
    ctx->pc = 0x1A5C34u;
    SET_GPR_U32(ctx, 31, 0x1A5C3Cu);
    ctx->pc = 0x1A5C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5C34u;
    // 0x1a5c38: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178050u, 0x1A5C34u, 0x1A5C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C3Cu;
label_1a5c3c:
    // 0x1a5c3c: 0x96e20000  lhu         $v0, 0x0($s7)
    ctx->pc = 0x1a5c3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1a5c40: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5C40u;
    {
        const bool branch_taken_0x1a5c40 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5c40) {
            ctx->pc = 0x1A5C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5C40u;
            // 0x1a5c44: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5C54u;
            goto label_1a5c54;
        }
    }
    ctx->pc = 0x1A5C48u;
    // 0x1a5c48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5c48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5c4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5C4Cu;
    {
        const bool branch_taken_0x1a5c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5C4Cu;
        // 0x1a5c50: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5c4c) {
            ctx->pc = 0x1A5C6Cu;
            goto label_1a5c6c;
        }
    }
    ctx->pc = 0x1A5C54u;
label_1a5c54:
    // 0x1a5c54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5c58: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5c5c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5c5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5c60: 0x0  nop
    ctx->pc = 0x1a5c60u;
    // NOP
    // 0x1a5c64: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a5c64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5c68: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a5c68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1a5c6c:
    // 0x1a5c6c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5c70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5c70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5c74: 0x0  nop
    ctx->pc = 0x1a5c74u;
    // NOP
    // 0x1a5c78: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a5c78u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a5c7c: 0x0  nop
    ctx->pc = 0x1a5c7cu;
    // NOP
    // 0x1a5c80: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a5c80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a5c84: 0x96e20002  lhu         $v0, 0x2($s7)
    ctx->pc = 0x1a5c84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x1a5c88: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5C88u;
    {
        const bool branch_taken_0x1a5c88 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5c88) {
            ctx->pc = 0x1A5C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5C88u;
            // 0x1a5c8c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5C9Cu;
            goto label_1a5c9c;
        }
    }
    ctx->pc = 0x1A5C90u;
    // 0x1a5c90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5c90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5c94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5C94u;
    {
        const bool branch_taken_0x1a5c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5C94u;
        // 0x1a5c98: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5c94) {
            ctx->pc = 0x1A5CB4u;
            goto label_1a5cb4;
        }
    }
    ctx->pc = 0x1A5C9Cu;
label_1a5c9c:
    // 0x1a5c9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5ca0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5ca4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5ca4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5ca8: 0x0  nop
    ctx->pc = 0x1a5ca8u;
    // NOP
    // 0x1a5cac: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a5cacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5cb0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a5cb0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1a5cb4:
    // 0x1a5cb4: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5cb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5cbc: 0x0  nop
    ctx->pc = 0x1a5cbcu;
    // NOP
    // 0x1a5cc0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a5cc0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a5cc4: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1a5cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1a5cc8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5cc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5ccc: 0x96e20004  lhu         $v0, 0x4($s7)
    ctx->pc = 0x1a5cccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x1a5cd0: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5CD0u;
    {
        const bool branch_taken_0x1a5cd0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5cd0) {
            ctx->pc = 0x1A5CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5CD0u;
            // 0x1a5cd4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5CE4u;
            goto label_1a5ce4;
        }
    }
    ctx->pc = 0x1A5CD8u;
    // 0x1a5cd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5cd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5cdc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5CDCu;
    {
        const bool branch_taken_0x1a5cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CDCu;
        // 0x1a5ce0: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5cdc) {
            ctx->pc = 0x1A5CFCu;
            goto label_1a5cfc;
        }
    }
    ctx->pc = 0x1A5CE4u;
label_1a5ce4:
    // 0x1a5ce4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5ce8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5cec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5cecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5cf0: 0x0  nop
    ctx->pc = 0x1a5cf0u;
    // NOP
    // 0x1a5cf4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a5cf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5cf8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a5cf8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1a5cfc:
    // 0x1a5cfc: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5d00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a5d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5d04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5d08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a5d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5d0c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1a5d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a5d10: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a5d10u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a5d14: 0x0  nop
    ctx->pc = 0x1a5d14u;
    // NOP
    // 0x1a5d18: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x1a5d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1a5d1c: 0xc05e014  jal         func_178050
    ctx->pc = 0x1A5D1Cu;
    SET_GPR_U32(ctx, 31, 0x1A5D24u);
    ctx->pc = 0x1A5D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5D1Cu;
    // 0x1a5d20: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178050u, 0x1A5D1Cu, 0x1A5D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5D24u;
label_1a5d24:
    // 0x1a5d24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a5d24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d28: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1a5d28u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a5d2c:
    // 0x1a5d2c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x1a5d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1a5d30: 0x26910008  addiu       $s1, $s4, 0x8
    ctx->pc = 0x1a5d30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1a5d34: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1A5D34u;
    {
        const bool branch_taken_0x1a5d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D34u;
        // 0x1a5d38: 0x26f00008  addiu       $s0, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d34) {
            ctx->pc = 0x1A5DF8u;
            goto label_1a5df8;
        }
    }
    ctx->pc = 0x1A5D3Cu;
    // 0x1a5d3c: 0x0  nop
    ctx->pc = 0x1a5d3cu;
    // NOP
label_1a5d40:
    // 0x1a5d40: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1a5d40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1a5d44: 0x2bc20003  slti        $v0, $fp, 0x3
    ctx->pc = 0x1a5d44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a5d48: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1a5d48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1a5d4c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A5D4Cu;
    {
        const bool branch_taken_0x1a5d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D4Cu;
        // 0x1a5d50: 0x26f70010  addiu       $s7, $s7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d4c) {
            ctx->pc = 0x1A5D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5d2c;
        }
    }
    ctx->pc = 0x1A5D54u;
    // 0x1a5d54: 0x16082a  slt         $at, $zero, $s6
    ctx->pc = 0x1a5d54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1a5d58: 0x102000d9  beqz        $at, . + 4 + (0xD9 << 2)
    ctx->pc = 0x1A5D58u;
    {
        const bool branch_taken_0x1a5d58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D58u;
        // 0x1a5d5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d58) {
            ctx->pc = 0x1A60C0u;
            goto label_1a60c0;
        }
    }
    ctx->pc = 0x1A5D60u;
label_1a5d60:
    // 0x1a5d60: 0x86620004  lh          $v0, 0x4($s3)
    ctx->pc = 0x1a5d60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1a5d64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a5d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a5d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5d6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5d70: 0x0  nop
    ctx->pc = 0x1a5d70u;
    // NOP
    // 0x1a5d74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a5d74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5d78: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1a5d78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1a5d7c: 0x86620006  lh          $v0, 0x6($s3)
    ctx->pc = 0x1a5d7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1a5d80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5d80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5d84: 0x0  nop
    ctx->pc = 0x1a5d84u;
    // NOP
    // 0x1a5d88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a5d88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5d8c: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x1a5d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1a5d90: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5d90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5d94: 0x86620008  lh          $v0, 0x8($s3)
    ctx->pc = 0x1a5d94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1a5d98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5d98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5d9c: 0x0  nop
    ctx->pc = 0x1a5d9cu;
    // NOP
    // 0x1a5da0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a5da0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5da4: 0x27a200e8  addiu       $v0, $sp, 0xE8
    ctx->pc = 0x1a5da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1a5da8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5da8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5dac: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x1a5dacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a5db0: 0xc05e02c  jal         func_1780B0
    ctx->pc = 0x1A5DB0u;
    SET_GPR_U32(ctx, 31, 0x1A5DB8u);
    ctx->pc = 0x1A5DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5DB0u;
    // 0x1a5db4: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1780B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1780B0u, 0x1A5DB0u, 0x1A5DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5DB8u;
label_1a5db8:
    // 0x1a5db8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a5db8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a5dbc: 0x216102a  slt         $v0, $s0, $s6
    ctx->pc = 0x1a5dbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1a5dc0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1A5DC0u;
    {
        const bool branch_taken_0x1a5dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5DC0u;
        // 0x1a5dc4: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5dc0) {
            ctx->pc = 0x1A5D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5d60;
        }
    }
    ctx->pc = 0x1A5DC8u;
    // 0x1a5dc8: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x1A5DC8u;
    {
        const bool branch_taken_0x1a5dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5dc8) {
            ctx->pc = 0x1A60C0u;
            goto label_1a60c0;
        }
    }
    ctx->pc = 0x1A5DD0u;
label_1a5dd0:
    // 0x1a5dd0: 0xad480000  sw          $t0, 0x0($t2)
    ctx->pc = 0x1a5dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 8));
    // 0x1a5dd4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1a5dd4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1a5dd8: 0x84e60004  lh          $a2, 0x4($a3)
    ctx->pc = 0x1a5dd8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1a5ddc: 0x84e30006  lh          $v1, 0x6($a3)
    ctx->pc = 0x1a5ddcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1a5de0: 0x84e20008  lh          $v0, 0x8($a3)
    ctx->pc = 0x1a5de0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1a5de4: 0xa5460004  sh          $a2, 0x4($t2)
    ctx->pc = 0x1a5de4u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a5de8: 0xa5430006  sh          $v1, 0x6($t2)
    ctx->pc = 0x1a5de8u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a5dec: 0xa5420008  sh          $v0, 0x8($t2)
    ctx->pc = 0x1a5decu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a5df0: 0x1000ff3b  b           . + 4 + (-0xC5 << 2)
    ctx->pc = 0x1A5DF0u;
    {
        const bool branch_taken_0x1a5df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5DF0u;
        // 0x1a5df4: 0x254a000c  addiu       $t2, $t2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5df0) {
            ctx->pc = 0x1A5AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5ae0;
        }
    }
    ctx->pc = 0x1A5DF8u;
label_1a5df8:
    // 0x1a5df8: 0x9622000a  lhu         $v0, 0xA($s1)
    ctx->pc = 0x1a5df8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1a5dfc: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5DFCu;
    {
        const bool branch_taken_0x1a5dfc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5dfc) {
            ctx->pc = 0x1A5E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5DFCu;
            // 0x1a5e00: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5E10u;
            goto label_1a5e10;
        }
    }
    ctx->pc = 0x1A5E04u;
    // 0x1a5e04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5e04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5e08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5E08u;
    {
        const bool branch_taken_0x1a5e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E08u;
        // 0x1a5e0c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5e08) {
            ctx->pc = 0x1A5E28u;
            goto label_1a5e28;
        }
    }
    ctx->pc = 0x1A5E10u;
label_1a5e10:
    // 0x1a5e10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5e14: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5e18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5e18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5e1c: 0x0  nop
    ctx->pc = 0x1a5e1cu;
    // NOP
    // 0x1a5e20: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a5e20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5e24: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a5e24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1a5e28:
    // 0x1a5e28: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5e2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5e2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5e30: 0x0  nop
    ctx->pc = 0x1a5e30u;
    // NOP
    // 0x1a5e34: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a5e34u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a5e38: 0x0  nop
    ctx->pc = 0x1a5e38u;
    // NOP
    // 0x1a5e3c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a5e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a5e40: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x1a5e40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1a5e44: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5E44u;
    {
        const bool branch_taken_0x1a5e44 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5e44) {
            ctx->pc = 0x1A5E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5E44u;
            // 0x1a5e48: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5E58u;
            goto label_1a5e58;
        }
    }
    ctx->pc = 0x1A5E4Cu;
    // 0x1a5e4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5e4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5e50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5E50u;
    {
        const bool branch_taken_0x1a5e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E50u;
        // 0x1a5e54: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5e50) {
            ctx->pc = 0x1A5E70u;
            goto label_1a5e70;
        }
    }
    ctx->pc = 0x1A5E58u;
label_1a5e58:
    // 0x1a5e58: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5e5c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5e60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5e60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5e64: 0x0  nop
    ctx->pc = 0x1a5e64u;
    // NOP
    // 0x1a5e68: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a5e68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5e6c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a5e6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1a5e70:
    // 0x1a5e70: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5e74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5e74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5e78: 0x0  nop
    ctx->pc = 0x1a5e78u;
    // NOP
    // 0x1a5e7c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a5e7cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a5e80: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1a5e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1a5e84: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5e88: 0x9622000e  lhu         $v0, 0xE($s1)
    ctx->pc = 0x1a5e88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x1a5e8c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5E8Cu;
    {
        const bool branch_taken_0x1a5e8c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5e8c) {
            ctx->pc = 0x1A5E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5E8Cu;
            // 0x1a5e90: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5EA0u;
            goto label_1a5ea0;
        }
    }
    ctx->pc = 0x1A5E94u;
    // 0x1a5e94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5e94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5e98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5E98u;
    {
        const bool branch_taken_0x1a5e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E98u;
        // 0x1a5e9c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5e98) {
            ctx->pc = 0x1A5EB8u;
            goto label_1a5eb8;
        }
    }
    ctx->pc = 0x1A5EA0u;
label_1a5ea0:
    // 0x1a5ea0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5ea4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5ea8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5ea8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5eac: 0x0  nop
    ctx->pc = 0x1a5eacu;
    // NOP
    // 0x1a5eb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a5eb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5eb4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a5eb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1a5eb8:
    // 0x1a5eb8: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5ebc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a5ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ec0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1a5ec0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a5ec4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a5ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ec8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a5ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ecc: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x1a5eccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a5ed0: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1a5ed0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a5ed4: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x1a5ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1a5ed8: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1a5ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a5edc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5edcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5ee0: 0x86220004  lh          $v0, 0x4($s1)
    ctx->pc = 0x1a5ee0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1a5ee4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5ee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5ee8: 0x0  nop
    ctx->pc = 0x1a5ee8u;
    // NOP
    // 0x1a5eec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a5eecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5ef0: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1a5ef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1a5ef4: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x1a5ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a5ef8: 0x86220006  lh          $v0, 0x6($s1)
    ctx->pc = 0x1a5ef8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1a5efc: 0x46030043  div.s       $f1, $f0, $f3
    ctx->pc = 0x1a5efcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a5f00: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a5f00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a5f04: 0x0  nop
    ctx->pc = 0x1a5f04u;
    // NOP
    // 0x1a5f08: 0x46801020  cvt.s.w     $f0, $f2
    ctx->pc = 0x1a5f08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5f0c: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x1a5f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1a5f10: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5f10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5f14: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a5f18: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x1a5f18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1a5f1c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1a5f1cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a5f20: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x1a5f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1a5f24: 0xe7a100c0  swc1        $f1, 0xC0($sp)
    ctx->pc = 0x1a5f24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1a5f28: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a5f28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a5f2c: 0x0  nop
    ctx->pc = 0x1a5f2cu;
    // NOP
    // 0x1a5f30: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5f30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5f34: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a5f34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5f38: 0x27a200e8  addiu       $v0, $sp, 0xE8
    ctx->pc = 0x1a5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1a5f3c: 0x46030803  div.s       $f0, $f1, $f3
    ctx->pc = 0x1a5f3cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1a5f40: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1a5f40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5f44: 0x27a200c8  addiu       $v0, $sp, 0xC8
    ctx->pc = 0x1a5f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1a5f48: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5f48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5f4c: 0x8e2a0000  lw          $t2, 0x0($s1)
    ctx->pc = 0x1a5f4cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a5f50: 0xc05e068  jal         func_1781A0
    ctx->pc = 0x1A5F50u;
    SET_GPR_U32(ctx, 31, 0x1A5F58u);
    ctx->pc = 0x1A5F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5F50u;
    // 0x1a5f54: 0x27a900c0  addiu       $t1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1781A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1781A0u, 0x1A5F50u, 0x1A5F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5F58u;
label_1a5f58:
    // 0x1a5f58: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x1a5f58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a5f5c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5F5Cu;
    {
        const bool branch_taken_0x1a5f5c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5f5c) {
            ctx->pc = 0x1A5F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5F5Cu;
            // 0x1a5f60: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5F70u;
            goto label_1a5f70;
        }
    }
    ctx->pc = 0x1A5F64u;
    // 0x1a5f64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5f68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5F68u;
    {
        const bool branch_taken_0x1a5f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5F68u;
        // 0x1a5f6c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5f68) {
            ctx->pc = 0x1A5F88u;
            goto label_1a5f88;
        }
    }
    ctx->pc = 0x1A5F70u;
label_1a5f70:
    // 0x1a5f70: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5f74: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5f78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5f78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5f7c: 0x0  nop
    ctx->pc = 0x1a5f7cu;
    // NOP
    // 0x1a5f80: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a5f80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5f84: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a5f84u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1a5f88:
    // 0x1a5f88: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5f8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5f8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5f90: 0x0  nop
    ctx->pc = 0x1a5f90u;
    // NOP
    // 0x1a5f94: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a5f94u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a5f98: 0x0  nop
    ctx->pc = 0x1a5f98u;
    // NOP
    // 0x1a5f9c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a5f9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a5fa0: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1a5fa0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a5fa4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5FA4u;
    {
        const bool branch_taken_0x1a5fa4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5fa4) {
            ctx->pc = 0x1A5FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5FA4u;
            // 0x1a5fa8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5FB8u;
            goto label_1a5fb8;
        }
    }
    ctx->pc = 0x1A5FACu;
    // 0x1a5fac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5fb0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5FB0u;
    {
        const bool branch_taken_0x1a5fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5FB0u;
        // 0x1a5fb4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5fb0) {
            ctx->pc = 0x1A5FD0u;
            goto label_1a5fd0;
        }
    }
    ctx->pc = 0x1A5FB8u;
label_1a5fb8:
    // 0x1a5fb8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a5fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a5fbc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a5fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a5fc0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a5fc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5fc4: 0x0  nop
    ctx->pc = 0x1a5fc4u;
    // NOP
    // 0x1a5fc8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a5fc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5fcc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a5fccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1a5fd0:
    // 0x1a5fd0: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a5fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a5fd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5fd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5fd8: 0x0  nop
    ctx->pc = 0x1a5fd8u;
    // NOP
    // 0x1a5fdc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1a5fdcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a5fe0: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1a5fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1a5fe4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a5fe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a5fe8: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x1a5fe8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1a5fec: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5FECu;
    {
        const bool branch_taken_0x1a5fec = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a5fec) {
            ctx->pc = 0x1A5FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5FECu;
            // 0x1a5ff0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6000u;
            goto label_1a6000;
        }
    }
    ctx->pc = 0x1A5FF4u;
    // 0x1a5ff4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a5ff4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5ff8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5FF8u;
    {
        const bool branch_taken_0x1a5ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5FF8u;
        // 0x1a5ffc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5ff8) {
            ctx->pc = 0x1A6018u;
            goto label_1a6018;
        }
    }
    ctx->pc = 0x1A6000u;
label_1a6000:
    // 0x1a6000: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a6000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a6004: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a6004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a6008: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a6008u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a600c: 0x0  nop
    ctx->pc = 0x1a600cu;
    // NOP
    // 0x1a6010: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a6010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a6014: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a6014u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1a6018:
    // 0x1a6018: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1a6018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1a601c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a601cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6020: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1a6020u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a6024: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a6024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6028: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a6028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a602c: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x1a602cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a6030: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1a6030u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a6034: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x1a6034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1a6038: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1a6038u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a603c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a603cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a6040: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x1a6040u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a6044: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6048: 0x0  nop
    ctx->pc = 0x1a6048u;
    // NOP
    // 0x1a604c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a604cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a6050: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1a6050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1a6054: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x1a6054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a6058: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1a6058u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1a605c: 0x46030043  div.s       $f1, $f0, $f3
    ctx->pc = 0x1a605cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a6060: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a6060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a6064: 0x0  nop
    ctx->pc = 0x1a6064u;
    // NOP
    // 0x1a6068: 0x46801020  cvt.s.w     $f0, $f2
    ctx->pc = 0x1a6068u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a606c: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x1a606cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1a6070: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a6070u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a6074: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1a6074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a6078: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x1a6078u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a607c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1a607cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a6080: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x1a6080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1a6084: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x1a6084u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1a6088: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a6088u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a608c: 0x0  nop
    ctx->pc = 0x1a608cu;
    // NOP
    // 0x1a6090: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a6090u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a6094: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a6094u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a6098: 0x27a200e8  addiu       $v0, $sp, 0xE8
    ctx->pc = 0x1a6098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1a609c: 0x46030803  div.s       $f0, $f1, $f3
    ctx->pc = 0x1a609cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1a60a0: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1a60a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a60a4: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x1a60a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1a60a8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1a60a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1a60ac: 0x8e2a0000  lw          $t2, 0x0($s1)
    ctx->pc = 0x1a60acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a60b0: 0xc05e068  jal         func_1781A0
    ctx->pc = 0x1A60B0u;
    SET_GPR_U32(ctx, 31, 0x1A60B8u);
    ctx->pc = 0x1A60B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A60B0u;
    // 0x1a60b4: 0x27a900b0  addiu       $t1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1781A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1781A0u, 0x1A60B0u, 0x1A60B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A60B8u;
label_1a60b8:
    // 0x1a60b8: 0x1000ff21  b           . + 4 + (-0xDF << 2)
    ctx->pc = 0x1A60B8u;
    {
        const bool branch_taken_0x1a60b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A60B8u;
        // 0x1a60bc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a60b8) {
            ctx->pc = 0x1A5D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5d40;
        }
    }
    ctx->pc = 0x1A60C0u;
label_1a60c0:
    // 0x1a60c0: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1a60c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1a60c4: 0xc05e00c  jal         func_178030
    ctx->pc = 0x1A60C4u;
    SET_GPR_U32(ctx, 31, 0x1A60CCu);
    ctx->pc = 0x1A60C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A60C4u;
    // 0x1a60c8: 0xc44c008c  lwc1        $f12, 0x8C($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178030u, 0x1A60C4u, 0x1A60CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A60CCu;
label_1a60cc:
    // 0x1a60cc: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1a60ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1a60d0: 0xc05e008  jal         func_178020
    ctx->pc = 0x1A60D0u;
    SET_GPR_U32(ctx, 31, 0x1A60D8u);
    ctx->pc = 0x1A60D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A60D0u;
    // 0x1a60d4: 0xc44c0090  lwc1        $f12, 0x90($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178020u, 0x1A60D0u, 0x1A60D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A60D8u;
label_1a60d8:
    // 0x1a60d8: 0x93829bdc  lbu         $v0, -0x6424($gp)
    ctx->pc = 0x1a60d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941660)));
    // 0x1a60dc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A60DCu;
    {
        const bool branch_taken_0x1a60dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a60dc) {
            ctx->pc = 0x1A60E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A60DCu;
            // 0x1a60e0: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A60FCu;
            goto label_1a60fc;
        }
    }
    ctx->pc = 0x1A60E4u;
    // 0x1a60e4: 0x3c024010  lui         $v0, 0x4010
    ctx->pc = 0x1a60e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16400 << 16));
    // 0x1a60e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a60e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a60ec: 0xc05e010  jal         func_178040
    ctx->pc = 0x1A60ECu;
    SET_GPR_U32(ctx, 31, 0x1A60F4u);
    ctx->pc = 0x178040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178040u, 0x1A60ECu, 0x1A60F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A60F4u;
label_1a60f4:
    // 0x1a60f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A60F4u;
    {
        const bool branch_taken_0x1a60f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A60F4u;
        // 0x1a60f8: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a60f4) {
            ctx->pc = 0x1A6108u;
            goto label_1a6108;
        }
    }
    ctx->pc = 0x1A60FCu;
label_1a60fc:
    // 0x1a60fc: 0xc05e010  jal         func_178040
    ctx->pc = 0x1A60FCu;
    SET_GPR_U32(ctx, 31, 0x1A6104u);
    ctx->pc = 0x1A6100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A60FCu;
    // 0x1a6100: 0xc44c00a4  lwc1        $f12, 0xA4($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178040u, 0x1A60FCu, 0x1A6104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6104u;
label_1a6104:
    // 0x1a6104: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a6104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1a6108:
    // 0x1a6108: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a6108u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a610c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a610cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a6110: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a6110u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a6114: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a6114u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a6118: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a6118u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a611c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a611cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6120: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a6120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a6124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6128: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a6128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a612c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A612Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A612Cu;
        // 0x1a6130: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A612Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6134u;
    // 0x1a6134: 0x0  nop
    ctx->pc = 0x1a6134u;
    // NOP
    // 0x1a6138: 0x0  nop
    ctx->pc = 0x1a6138u;
    // NOP
    // 0x1a613c: 0x0  nop
    ctx->pc = 0x1a613cu;
    // NOP
    ctx->pc = 0x1a6140u;
}

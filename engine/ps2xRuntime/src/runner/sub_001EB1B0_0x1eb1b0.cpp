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

// Function: sub_001EB1B0
// Address: 0x1eb1b0 - 0x1eb3a0
void sub_001EB1B0_0x1eb1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB1B0_0x1eb1b0");
#endif

    switch (ctx->pc) {
        case 0x1eb1f8u: goto label_1eb1f8;
        case 0x1eb20cu: goto label_1eb20c;
        case 0x1eb21cu: goto label_1eb21c;
        case 0x1eb23cu: goto label_1eb23c;
        case 0x1eb270u: goto label_1eb270;
        case 0x1eb298u: goto label_1eb298;
        case 0x1eb2d0u: goto label_1eb2d0;
        case 0x1eb2e0u: goto label_1eb2e0;
        case 0x1eb2e8u: goto label_1eb2e8;
        case 0x1eb308u: goto label_1eb308;
        case 0x1eb318u: goto label_1eb318;
        case 0x1eb320u: goto label_1eb320;
        case 0x1eb338u: goto label_1eb338;
        case 0x1eb340u: goto label_1eb340;
        case 0x1eb348u: goto label_1eb348;
        case 0x1eb350u: goto label_1eb350;
        case 0x1eb358u: goto label_1eb358;
        case 0x1eb360u: goto label_1eb360;
        default: break;
    }

    ctx->pc = 0x1eb1b0u;

    // 0x1eb1b0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB1B0u;
    {
        const bool branch_taken_0x1eb1b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb1b0) {
            ctx->pc = 0x1EB1C4u;
            goto label_1eb1c4;
        }
    }
    ctx->pc = 0x1EB1B8u;
    // 0x1eb1b8: 0x90830025  lbu         $v1, 0x25($a0)
    ctx->pc = 0x1eb1b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 37)));
    // 0x1eb1bc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1eb1bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1eb1c0: 0xa0830025  sb          $v1, 0x25($a0)
    ctx->pc = 0x1eb1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 37), (uint8_t)GPR_U32(ctx, 3));
label_1eb1c4:
    // 0x1eb1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB1CCu;
    // 0x1eb1cc: 0x0  nop
    ctx->pc = 0x1eb1ccu;
    // NOP
    // 0x1eb1d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1eb1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1eb1d4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb1d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1eb1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1eb1dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1eb1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1eb1e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eb1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eb1e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eb1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eb1e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eb1ec: 0x8c71adc8  lw          $s1, -0x5238($v1)
    ctx->pc = 0x1eb1ecu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50ADC8u));
    // 0x1eb1f0: 0x12200051  beqz        $s1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1EB1F0u;
    {
        const bool branch_taken_0x1eb1f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB1F0u;
        // 0x1eb1f4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb1f0) {
            ctx->pc = 0x1EB338u;
            goto label_1eb338;
        }
    }
    ctx->pc = 0x1EB1F8u;
label_1eb1f8:
    // 0x1eb1f8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1eb1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1eb1fc: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB1FCu;
    {
        const bool branch_taken_0x1eb1fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1eb1fc) {
            ctx->pc = 0x1EB20Cu;
            goto label_1eb20c;
        }
    }
    ctx->pc = 0x1EB204u;
    // 0x1eb204: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EB204u;
    {
        const bool branch_taken_0x1eb204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb204) {
            ctx->pc = 0x1EB21Cu;
            goto label_1eb21c;
        }
    }
    ctx->pc = 0x1EB20Cu;
label_1eb20c:
    // 0x1eb20c: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x1eb20cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1eb210: 0x1620fff9  bnez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EB210u;
    {
        const bool branch_taken_0x1eb210 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb210) {
            ctx->pc = 0x1EB1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb1f8;
        }
    }
    ctx->pc = 0x1EB218u;
    // 0x1eb218: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1eb218u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb21c:
    // 0x1eb21c: 0x12200058  beqz        $s1, . + 4 + (0x58 << 2)
    ctx->pc = 0x1EB21Cu;
    {
        const bool branch_taken_0x1eb21c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb21c) {
            ctx->pc = 0x1EB380u;
            goto label_1eb380;
        }
    }
    ctx->pc = 0x1EB224u;
    // 0x1eb224: 0x265082b  sltu        $at, $s3, $a1
    ctx->pc = 0x1eb224u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1eb228: 0x14200041  bnez        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x1EB228u;
    {
        const bool branch_taken_0x1eb228 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB228u;
        // 0x1eb22c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb228) {
            ctx->pc = 0x1EB330u;
            goto label_1eb330;
        }
    }
    ctx->pc = 0x1EB230u;
    // 0x1eb230: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1eb230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb234: 0xe31804  sllv        $v1, $v1, $a3
    ctx->pc = 0x1eb234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 7) & 0x1F));
    // 0x1eb238: 0x608027  not         $s0, $v1
    ctx->pc = 0x1eb238u;
    SET_GPR_U64(ctx, 16, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
label_1eb23c:
    // 0x1eb23c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1eb23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1eb240: 0x1080003f  beqz        $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1EB240u;
    {
        const bool branch_taken_0x1eb240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb240) {
            ctx->pc = 0x1EB340u;
            goto label_1eb340;
        }
    }
    ctx->pc = 0x1EB248u;
    // 0x1eb248: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1eb248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eb24c: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x1eb24cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1eb250: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1EB250u;
    {
        const bool branch_taken_0x1eb250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb250) {
            ctx->pc = 0x1EB348u;
            goto label_1eb348;
        }
    }
    ctx->pc = 0x1EB258u;
    // 0x1eb258: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x1eb258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1eb25c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1eb25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1eb260: 0x72082b  sltu        $at, $v1, $s2
    ctx->pc = 0x1eb260u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1eb264: 0x14200038  bnez        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x1EB264u;
    {
        const bool branch_taken_0x1eb264 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb264) {
            ctx->pc = 0x1EB348u;
            goto label_1eb348;
        }
    }
    ctx->pc = 0x1EB26Cu;
    // 0x1eb26c: 0x0  nop
    ctx->pc = 0x1eb26cu;
    // NOP
label_1eb270:
    // 0x1eb270: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1eb270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eb274: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB274u;
    {
        const bool branch_taken_0x1eb274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x1eb274) {
            ctx->pc = 0x1EB288u;
            goto label_1eb288;
        }
    }
    ctx->pc = 0x1EB27Cu;
    // 0x1eb27c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB27Cu;
    {
        const bool branch_taken_0x1eb27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb27c) {
            ctx->pc = 0x1EB298u;
            goto label_1eb298;
        }
    }
    ctx->pc = 0x1EB284u;
    // 0x1eb284: 0x0  nop
    ctx->pc = 0x1eb284u;
    // NOP
label_1eb288:
    // 0x1eb288: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1eb288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1eb28c: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EB28Cu;
    {
        const bool branch_taken_0x1eb28c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb28c) {
            ctx->pc = 0x1EB270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb270;
        }
    }
    ctx->pc = 0x1EB294u;
    // 0x1eb294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb298:
    // 0x1eb298: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EB298u;
    {
        const bool branch_taken_0x1eb298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb298) {
            ctx->pc = 0x1EB320u;
            goto label_1eb320;
        }
    }
    ctx->pc = 0x1EB2A0u;
    // 0x1eb2a0: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x1eb2a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1eb2a4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1eb2a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1eb2a8: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1eb2a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1eb2ac: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x1eb2acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x1eb2b0: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x1eb2b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1eb2b4: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EB2B4u;
    {
        const bool branch_taken_0x1eb2b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb2b4) {
            ctx->pc = 0x1EB320u;
            goto label_1eb320;
        }
    }
    ctx->pc = 0x1EB2BCu;
    // 0x1eb2bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1eb2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eb2c0: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1EB2C0u;
    {
        const bool branch_taken_0x1eb2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB2C0u;
        // 0x1eb2c4: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb2c0) {
            ctx->pc = 0x1EB350u;
            goto label_1eb350;
        }
    }
    ctx->pc = 0x1EB2C8u;
    // 0x1eb2c8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1eb2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1eb2cc: 0x0  nop
    ctx->pc = 0x1eb2ccu;
    // NOP
label_1eb2d0:
    // 0x1eb2d0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EB2D0u;
    {
        const bool branch_taken_0x1eb2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb2d0) {
            ctx->pc = 0x1EB358u;
            goto label_1eb358;
        }
    }
    ctx->pc = 0x1EB2D8u;
    // 0x1eb2d8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1eb2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1eb2dc: 0x0  nop
    ctx->pc = 0x1eb2dcu;
    // NOP
label_1eb2e0:
    // 0x1eb2e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EB2E0u;
    SET_GPR_U32(ctx, 31, 0x1EB2E8u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EB2E0u, 0x1EB2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2E8u;
label_1eb2e8:
    // 0x1eb2e8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1eb2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1eb2ec: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1EB2ECu;
    {
        const bool branch_taken_0x1eb2ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb2ec) {
            ctx->pc = 0x1EB320u;
            goto label_1eb320;
        }
    }
    ctx->pc = 0x1EB2F4u;
    // 0x1eb2f4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1eb2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1eb2f8: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EB2F8u;
    {
        const bool branch_taken_0x1eb2f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB2F8u;
        // 0x1eb2fc: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb2f8) {
            ctx->pc = 0x1EB360u;
            goto label_1eb360;
        }
    }
    ctx->pc = 0x1EB300u;
    // 0x1eb300: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1eb300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1eb304: 0x0  nop
    ctx->pc = 0x1eb304u;
    // NOP
label_1eb308:
    // 0x1eb308: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EB308u;
    {
        const bool branch_taken_0x1eb308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb308) {
            ctx->pc = 0x1EB370u;
            goto label_1eb370;
        }
    }
    ctx->pc = 0x1EB310u;
    // 0x1eb310: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1eb310u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1eb314: 0x0  nop
    ctx->pc = 0x1eb314u;
    // NOP
label_1eb318:
    // 0x1eb318: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EB318u;
    SET_GPR_U32(ctx, 31, 0x1EB320u);
    ctx->pc = 0x1EB31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB318u;
    // 0x1eb31c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EB318u, 0x1EB320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB320u;
label_1eb320:
    // 0x1eb320: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1eb320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1eb324: 0x272082b  sltu        $at, $s3, $s2
    ctx->pc = 0x1eb324u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1eb328: 0x1020ffc4  beqz        $at, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1EB328u;
    {
        const bool branch_taken_0x1eb328 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb328) {
            ctx->pc = 0x1EB23Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb23c;
        }
    }
    ctx->pc = 0x1EB330u;
label_1eb330:
    // 0x1eb330: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1EB330u;
    {
        const bool branch_taken_0x1eb330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb330) {
            ctx->pc = 0x1EB380u;
            goto label_1eb380;
        }
    }
    ctx->pc = 0x1EB338u;
label_1eb338:
    // 0x1eb338: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x1EB338u;
    {
        const bool branch_taken_0x1eb338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB338u;
        // 0x1eb33c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb338) {
            ctx->pc = 0x1EB21Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb21c;
        }
    }
    ctx->pc = 0x1EB340u;
label_1eb340:
    // 0x1eb340: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1EB340u;
    {
        const bool branch_taken_0x1eb340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB340u;
        // 0x1eb344: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb340) {
            ctx->pc = 0x1EB298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb298;
        }
    }
    ctx->pc = 0x1EB348u;
label_1eb348:
    // 0x1eb348: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1EB348u;
    {
        const bool branch_taken_0x1eb348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB348u;
        // 0x1eb34c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb348) {
            ctx->pc = 0x1EB298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb298;
        }
    }
    ctx->pc = 0x1EB350u;
label_1eb350:
    // 0x1eb350: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1EB350u;
    {
        const bool branch_taken_0x1eb350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB350u;
        // 0x1eb354: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb350) {
            ctx->pc = 0x1EB2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb2d0;
        }
    }
    ctx->pc = 0x1EB358u;
label_1eb358:
    // 0x1eb358: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1EB358u;
    {
        const bool branch_taken_0x1eb358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB358u;
        // 0x1eb35c: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb358) {
            ctx->pc = 0x1EB2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb2e0;
        }
    }
    ctx->pc = 0x1EB360u;
label_1eb360:
    // 0x1eb360: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eb360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eb364: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1EB364u;
    {
        const bool branch_taken_0x1eb364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB364u;
        // 0x1eb368: 0xac43adc8  sw          $v1, -0x5238($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294946248), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb364) {
            ctx->pc = 0x1EB308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb308;
        }
    }
    ctx->pc = 0x1EB36Cu;
    // 0x1eb36c: 0x0  nop
    ctx->pc = 0x1eb36cu;
    // NOP
label_1eb370:
    // 0x1eb370: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eb370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eb374: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1EB374u;
    {
        const bool branch_taken_0x1eb374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB374u;
        // 0x1eb378: 0xac44adcc  sw          $a0, -0x5234($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294946252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb374) {
            ctx->pc = 0x1EB318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb318;
        }
    }
    ctx->pc = 0x1EB37Cu;
    // 0x1eb37c: 0x0  nop
    ctx->pc = 0x1eb37cu;
    // NOP
label_1eb380:
    // 0x1eb380: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1eb380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eb384: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eb384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb388: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eb388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb38c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eb38cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb390: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb394: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB394u;
        // 0x1eb398: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB39Cu;
    // 0x1eb39c: 0x0  nop
    ctx->pc = 0x1eb39cu;
    // NOP
    ctx->pc = 0x1eb3a0u;
}

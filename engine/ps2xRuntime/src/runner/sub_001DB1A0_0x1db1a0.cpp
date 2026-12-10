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

// Function: sub_001DB1A0
// Address: 0x1db1a0 - 0x1db2e0
void sub_001DB1A0_0x1db1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB1A0_0x1db1a0");
#endif

    switch (ctx->pc) {
        case 0x1db1c8u: goto label_1db1c8;
        case 0x1db1d8u: goto label_1db1d8;
        case 0x1db1ecu: goto label_1db1ec;
        case 0x1db1f8u: goto label_1db1f8;
        case 0x1db200u: goto label_1db200;
        case 0x1db234u: goto label_1db234;
        case 0x1db23cu: goto label_1db23c;
        case 0x1db250u: goto label_1db250;
        case 0x1db258u: goto label_1db258;
        case 0x1db260u: goto label_1db260;
        case 0x1db268u: goto label_1db268;
        case 0x1db278u: goto label_1db278;
        case 0x1db28cu: goto label_1db28c;
        case 0x1db2c0u: goto label_1db2c0;
        default: break;
    }

    ctx->pc = 0x1db1a0u;

label_1db1a0:
    // 0x1db1a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1db1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1db1a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1db1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1db1a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1db1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1db1ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db1b0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1db1b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db1b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db1b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1db1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1db1bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1db1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db1c0: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1DB1C0u;
    SET_GPR_U32(ctx, 31, 0x1DB1C8u);
    ctx->pc = 0x1DB1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB1C0u;
    // 0x1db1c4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1DB1C0u, 0x1DB1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1C8u;
label_1db1c8:
    // 0x1db1c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB1C8u;
    {
        const bool branch_taken_0x1db1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1C8u;
        // 0x1db1cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1c8) {
            ctx->pc = 0x1DB1ECu;
            goto label_1db1ec;
        }
    }
    ctx->pc = 0x1DB1D0u;
    // 0x1db1d0: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x1DB1D0u;
    SET_GPR_U32(ctx, 31, 0x1DB1D8u);
    ctx->pc = 0x1DB1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB1D0u;
    // 0x1db1d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x1DB1D0u, 0x1DB1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1D8u;
label_1db1d8:
    // 0x1db1d8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB1D8u;
    {
        const bool branch_taken_0x1db1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db1d8) {
            ctx->pc = 0x1DB1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB1D8u;
            // 0x1db1dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB1F8u;
            goto label_1db1f8;
        }
    }
    ctx->pc = 0x1DB1E0u;
    // 0x1db1e0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1db1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1db1e4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1DB1E4u;
    {
        const bool branch_taken_0x1db1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1E4u;
        // 0x1db1e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1e4) {
            ctx->pc = 0x1DB28Cu;
            goto label_1db28c;
        }
    }
    ctx->pc = 0x1DB1ECu;
label_1db1ec:
    // 0x1db1ec: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1db1ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1db1f0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1DB1F0u;
    {
        const bool branch_taken_0x1db1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1F0u;
        // 0x1db1f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1f0) {
            ctx->pc = 0x1DB28Cu;
            goto label_1db28c;
        }
    }
    ctx->pc = 0x1DB1F8u;
label_1db1f8:
    // 0x1db1f8: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DB1F8u;
    SET_GPR_U32(ctx, 31, 0x1DB200u);
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DB1F8u, 0x1DB200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB200u;
label_1db200:
    // 0x1db200: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db204: 0x8c42a870  lw          $v0, -0x5790($v0)
    ctx->pc = 0x1db204u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A870u));
    // 0x1db208: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DB208u;
    {
        const bool branch_taken_0x1db208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db208) {
            ctx->pc = 0x1DB268u;
            goto label_1db268;
        }
    }
    ctx->pc = 0x1DB210u;
    // 0x1db210: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db214: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1db214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1db218: 0x8c42a874  lw          $v0, -0x578C($v0)
    ctx->pc = 0x1db218u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A874u));
    // 0x1db21c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB21Cu;
    {
        const bool branch_taken_0x1db21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1db21c) {
            ctx->pc = 0x1DB23Cu;
            goto label_1db23c;
        }
    }
    ctx->pc = 0x1DB224u;
    // 0x1db224: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB224u;
    {
        const bool branch_taken_0x1db224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db224) {
            ctx->pc = 0x1DB228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB224u;
            // 0x1db228: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB234u;
            goto label_1db234;
        }
    }
    ctx->pc = 0x1DB22Cu;
    // 0x1db22c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DB22Cu;
    {
        const bool branch_taken_0x1db22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB22Cu;
        // 0x1db230: 0x3c020051  lui         $v0, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db22c) {
            ctx->pc = 0x1DB258u;
            goto label_1db258;
        }
    }
    ctx->pc = 0x1DB234u;
label_1db234:
    // 0x1db234: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DB234u;
    {
        const bool branch_taken_0x1db234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB234u;
        // 0x1db238: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db234) {
            ctx->pc = 0x1DB260u;
            goto label_1db260;
        }
    }
    ctx->pc = 0x1DB23Cu;
label_1db23c:
    // 0x1db23c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db244: 0x8c45a880  lw          $a1, -0x5780($v0)
    ctx->pc = 0x1db244u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A880u));
    // 0x1db248: 0xc076c68  jal         func_1DB1A0
    ctx->pc = 0x1DB248u;
    SET_GPR_U32(ctx, 31, 0x1DB250u);
    ctx->pc = 0x1DB24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB248u;
    // 0x1db24c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB1A0u;
    goto label_1db1a0;
    ctx->pc = 0x1DB250u;
label_1db250:
    // 0x1db250: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB250u;
    {
        const bool branch_taken_0x1db250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB250u;
        // 0x1db254: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db250) {
            ctx->pc = 0x1DB260u;
            goto label_1db260;
        }
    }
    ctx->pc = 0x1DB258u;
label_1db258:
    // 0x1db258: 0x9042a87c  lbu         $v0, -0x5784($v0)
    ctx->pc = 0x1db258u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944892)));
    // 0x1db25c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1db25cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_1db260:
    // 0x1db260: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DB260u;
    {
        const bool branch_taken_0x1db260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB260u;
        // 0x1db264: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db260) {
            ctx->pc = 0x1DB290u;
            goto label_1db290;
        }
    }
    ctx->pc = 0x1DB268u;
label_1db268:
    // 0x1db268: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db26c: 0x8c45a878  lw          $a1, -0x5788($v0)
    ctx->pc = 0x1db26cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A878u));
    // 0x1db270: 0xc074d10  jal         func_1D3440
    ctx->pc = 0x1DB270u;
    SET_GPR_U32(ctx, 31, 0x1DB278u);
    ctx->pc = 0x1DB274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB270u;
    // 0x1db274: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3440u, 0x1DB270u, 0x1DB278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB278u;
label_1db278:
    // 0x1db278: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x1db278u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1db27c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db280: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1db280u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db284: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1DB284u;
    {
        const bool branch_taken_0x1db284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB284u;
        // 0x1db288: 0x9042a87c  lbu         $v0, -0x5784($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db284) {
            ctx->pc = 0x1DB260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db260;
        }
    }
    ctx->pc = 0x1DB28Cu;
label_1db28c:
    // 0x1db28c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1db28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1db290:
    // 0x1db290: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1db290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db294: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db29c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db29cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB2A0u;
        // 0x1db2a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB2A8u;
    // 0x1db2a8: 0x0  nop
    ctx->pc = 0x1db2a8u;
    // NOP
    // 0x1db2ac: 0x0  nop
    ctx->pc = 0x1db2acu;
    // NOP
    // 0x1db2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1db2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1db2b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1db2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1db2b8: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DB2B8u;
    SET_GPR_U32(ctx, 31, 0x1DB2C0u);
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DB2B8u, 0x1DB2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB2C0u;
label_1db2c0:
    // 0x1db2c0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1db2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db2c8: 0x9042a87c  lbu         $v0, -0x5784($v0)
    ctx->pc = 0x1db2c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1db2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB2CCu;
        // 0x1db2d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB2D4u;
    // 0x1db2d4: 0x0  nop
    ctx->pc = 0x1db2d4u;
    // NOP
    // 0x1db2d8: 0x0  nop
    ctx->pc = 0x1db2d8u;
    // NOP
    // 0x1db2dc: 0x0  nop
    ctx->pc = 0x1db2dcu;
    // NOP
    ctx->pc = 0x1db2e0u;
}

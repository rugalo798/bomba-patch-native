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

// Function: sub_002B7220
// Address: 0x2b7220 - 0x2b7350
void sub_002B7220_0x2b7220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B7220_0x2b7220");
#endif

    switch (ctx->pc) {
        case 0x2b729cu: goto label_2b729c;
        case 0x2b72b4u: goto label_2b72b4;
        case 0x2b72d4u: goto label_2b72d4;
        case 0x2b72dcu: goto label_2b72dc;
        case 0x2b72e0u: goto label_2b72e0;
        case 0x2b7304u: goto label_2b7304;
        case 0x2b7324u: goto label_2b7324;
        default: break;
    }

    ctx->pc = 0x2b7220u;

    // 0x2b7220: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b7220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b7224: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2b7224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2b7228: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b7228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b722c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b722cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b7230: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b7230u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7234: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b7234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b7238: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2b7238u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b723c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b723cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b7240: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2b7240u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7244: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b7244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b7248: 0x12800036  beqz        $s4, . + 4 + (0x36 << 2)
    ctx->pc = 0x2B7248u;
    {
        const bool branch_taken_0x2b7248 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7248u;
        // 0x2b724c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7248) {
            ctx->pc = 0x2B7324u;
            goto label_2b7324;
        }
    }
    ctx->pc = 0x2B7250u;
    // 0x2b7250: 0x12a00034  beqz        $s5, . + 4 + (0x34 << 2)
    ctx->pc = 0x2B7250u;
    {
        const bool branch_taken_0x2b7250 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7250) {
            ctx->pc = 0x2B7324u;
            goto label_2b7324;
        }
    }
    ctx->pc = 0x2B7258u;
    // 0x2b7258: 0x12600032  beqz        $s3, . + 4 + (0x32 << 2)
    ctx->pc = 0x2B7258u;
    {
        const bool branch_taken_0x2b7258 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7258) {
            ctx->pc = 0x2B7324u;
            goto label_2b7324;
        }
    }
    ctx->pc = 0x2B7260u;
    // 0x2b7260: 0x92910000  lbu         $s1, 0x0($s4)
    ctx->pc = 0x2b7260u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2b7264: 0x2a21000b  slti        $at, $s1, 0xB
    ctx->pc = 0x2b7264u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b7268: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x2B7268u;
    {
        const bool branch_taken_0x2b7268 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7268u;
        // 0x2b726c: 0x26a50014  addiu       $a1, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7268) {
            ctx->pc = 0x2B7324u;
            goto label_2b7324;
        }
    }
    ctx->pc = 0x2B7270u;
    // 0x2b7270: 0x8264000c  lb          $a0, 0xC($s3)
    ctx->pc = 0x2b7270u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x2b7274: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B7274u;
    {
        const bool branch_taken_0x2b7274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7274) {
            ctx->pc = 0x2B72C0u;
            goto label_2b72c0;
        }
    }
    ctx->pc = 0x2B727Cu;
    // 0x2b727c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b727cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b7280: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2B7280u;
    {
        const bool branch_taken_0x2b7280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7280) {
            ctx->pc = 0x2B72B4u;
            goto label_2b72b4;
        }
    }
    ctx->pc = 0x2B7288u;
    // 0x2b7288: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b7288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b728c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B728Cu;
    {
        const bool branch_taken_0x2b728c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b728c) {
            ctx->pc = 0x2B729Cu;
            goto label_2b729c;
        }
    }
    ctx->pc = 0x2B7294u;
    // 0x2b7294: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B7294u;
    {
        const bool branch_taken_0x2b7294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7294u;
        // 0x2b7298: 0x8264000c  lb          $a0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7294) {
            ctx->pc = 0x2B72C4u;
            goto label_2b72c4;
        }
    }
    ctx->pc = 0x2B729Cu;
label_2b729c:
    // 0x2b729c: 0xb12021  addu        $a0, $a1, $s1
    ctx->pc = 0x2b729cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x2b72a0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2b72a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b72a4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b72a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b72a8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2b72a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2b72ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B72ACu;
    {
        const bool branch_taken_0x2b72ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B72ACu;
        // 0x2b72b0: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b72ac) {
            ctx->pc = 0x2B72C0u;
            goto label_2b72c0;
        }
    }
    ctx->pc = 0x2B72B4u;
label_2b72b4:
    // 0x2b72b4: 0x92640002  lbu         $a0, 0x2($s3)
    ctx->pc = 0x2b72b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2b72b8: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x2b72b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x2b72bc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b72bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_2b72c0:
    // 0x2b72c0: 0x8264000c  lb          $a0, 0xC($s3)
    ctx->pc = 0x2b72c0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
label_2b72c4:
    // 0x2b72c4: 0x4182a  slt         $v1, $zero, $a0
    ctx->pc = 0x2b72c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2b72c8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B72C8u;
    {
        const bool branch_taken_0x2b72c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B72C8u;
        // 0x2b72cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b72c8) {
            ctx->pc = 0x2B72DCu;
            goto label_2b72dc;
        }
    }
    ctx->pc = 0x2B72D0u;
    // 0x2b72d0: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x2b72d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_2b72d4:
    // 0x2b72d4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2B72D4u;
    {
        const bool branch_taken_0x2b72d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B72D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B72D4u;
        // 0x2b72d8: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b72d4) {
            ctx->pc = 0x2B7324u;
            goto label_2b7324;
        }
    }
    ctx->pc = 0x2B72DCu;
label_2b72dc:
    // 0x2b72dc: 0x2b18021  addu        $s0, $s5, $s1
    ctx->pc = 0x2b72dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
label_2b72e0:
    // 0x2b72e0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2b72e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b72e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b72e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b72e8: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x2b72e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2b72ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b72ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b72f0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2b72f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2b72f4: 0xa060001f  sb          $zero, 0x1F($v1)
    ctx->pc = 0x2b72f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b72f8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2b72f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b72fc: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x2B72FCu;
    SET_GPR_U32(ctx, 31, 0x2B7304u);
    ctx->pc = 0x2B7300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B72FCu;
    // 0x2b7300: 0xa060002a  sb          $zero, 0x2A($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 42), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x2B72FCu, 0x2B7304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7304u;
label_2b7304:
    // 0x2b7304: 0x8264000c  lb          $a0, 0xC($s3)
    ctx->pc = 0x2b7304u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x2b7308: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x2b7308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b730c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x2b730cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b7310: 0x244182a  slt         $v1, $s2, $a0
    ctx->pc = 0x2b7310u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2b7314: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x2B7314u;
    {
        const bool branch_taken_0x2b7314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7314) {
            ctx->pc = 0x2B72E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b72e0;
        }
    }
    ctx->pc = 0x2B731Cu;
    // 0x2b731c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2B731Cu;
    {
        const bool branch_taken_0x2b731c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B731Cu;
        // 0x2b7320: 0x2241821  addu        $v1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b731c) {
            ctx->pc = 0x2B72D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b72d4;
        }
    }
    ctx->pc = 0x2B7324u;
label_2b7324:
    // 0x2b7324: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2b7324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b7328: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b7328u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b732c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b732cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b7330: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b7330u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b7334: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b7334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b7338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b7338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b733c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b733cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7340: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7340u;
        // 0x2b7344: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7348u;
    // 0x2b7348: 0x0  nop
    ctx->pc = 0x2b7348u;
    // NOP
    // 0x2b734c: 0x0  nop
    ctx->pc = 0x2b734cu;
    // NOP
    ctx->pc = 0x2b7350u;
}

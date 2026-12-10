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

// Function: sub_00142A90
// Address: 0x142a90 - 0x142eb0
void sub_00142A90_0x142a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142A90_0x142a90");
#endif

    switch (ctx->pc) {
        case 0x142b2cu: goto label_142b2c;
        case 0x142b58u: goto label_142b58;
        case 0x142b8cu: goto label_142b8c;
        case 0x142c0cu: goto label_142c0c;
        case 0x142ca4u: goto label_142ca4;
        case 0x142cb8u: goto label_142cb8;
        case 0x142d6cu: goto label_142d6c;
        case 0x142d88u: goto label_142d88;
        case 0x142db0u: goto label_142db0;
        case 0x142de0u: goto label_142de0;
        case 0x142e70u: goto label_142e70;
        default: break;
    }

    ctx->pc = 0x142a90u;

    // 0x142a90: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x142a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x142a94: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x142a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x142a98: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x142a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x142a9c: 0x2463a828  addiu       $v1, $v1, -0x57D8
    ctx->pc = 0x142a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944808));
    // 0x142aa0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x142aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x142aa4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x142aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x142aa8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x142aa8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142aac: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x142aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x142ab0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x142ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x142ab4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x142ab4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142ab8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x142ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x142abc: 0x16b940  sll         $s7, $s6, 5
    ctx->pc = 0x142abcu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 22), 5));
    // 0x142ac0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x142ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x142ac4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x142ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x142ac8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x142ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x142acc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x142accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x142ad0: 0x90a20014  lbu         $v0, 0x14($a1)
    ctx->pc = 0x142ad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x142ad4: 0xafa4012c  sw          $a0, 0x12C($sp)
    ctx->pc = 0x142ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 4));
    // 0x142ad8: 0x8cd40020  lw          $s4, 0x20($a2)
    ctx->pc = 0x142ad8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x142adc: 0x94d30028  lhu         $s3, 0x28($a2)
    ctx->pc = 0x142adcu;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x142ae0: 0x94d2002a  lhu         $s2, 0x2A($a2)
    ctx->pc = 0x142ae0u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 42)));
    // 0x142ae4: 0x90d1002c  lbu         $s1, 0x2C($a2)
    ctx->pc = 0x142ae4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x142ae8: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x142ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x142aec: 0x27c2002e  addiu       $v0, $fp, 0x2E
    ctx->pc = 0x142aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 46));
    // 0x142af0: 0x94c50010  lhu         $a1, 0x10($a2)
    ctx->pc = 0x142af0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x142af4: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x142af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x142af8: 0x90c2002d  lbu         $v0, 0x2D($a2)
    ctx->pc = 0x142af8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 45)));
    // 0x142afc: 0x3c5a821  addu        $s5, $fp, $a1
    ctx->pc = 0x142afcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
    // 0x142b00: 0x94c5002e  lhu         $a1, 0x2E($a2)
    ctx->pc = 0x142b00u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 46)));
    // 0x142b04: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x142b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x142b08: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x142b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x142b0c: 0x30a70fff  andi        $a3, $a1, 0xFFF
    ctx->pc = 0x142b0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4095);
    // 0x142b10: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x142b10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x142b14: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x142b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x142b18: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x142b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x142b1c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x142b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x142b20: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x142b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x142b24: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x142b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x142b28: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x142b28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_142b2c:
    // 0x142b2c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x142b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x142b30: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x142B30u;
    {
        const bool branch_taken_0x142b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x142b30) {
            ctx->pc = 0x142B8Cu;
            goto label_142b8c;
        }
    }
    ctx->pc = 0x142B38u;
    // 0x142b38: 0x92020069  lbu         $v0, 0x69($s0)
    ctx->pc = 0x142b38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 105)));
    // 0x142b3c: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x142b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x142b40: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x142B40u;
    {
        const bool branch_taken_0x142b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x142b40) {
            ctx->pc = 0x142B8Cu;
            goto label_142b8c;
        }
    }
    ctx->pc = 0x142B48u;
    // 0x142b48: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x142b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x142b4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x142b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142b50: 0xc050c1c  jal         func_143070
    ctx->pc = 0x142B50u;
    SET_GPR_U32(ctx, 31, 0x142B58u);
    ctx->pc = 0x142B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142B50u;
    // 0x142b54: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143070u, 0x142B50u, 0x142B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142B58u;
label_142b58:
    // 0x142b58: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x142b58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x142b5c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x142b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x142b60: 0x2463a830  addiu       $v1, $v1, -0x57D0
    ctx->pc = 0x142b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944816));
    // 0x142b64: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x142b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x142b68: 0x2e21821  addu        $v1, $s7, $v0
    ctx->pc = 0x142b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x142b6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x142b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x142b70: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x142b70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x142b74: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x142b74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x142b78: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x142B78u;
    {
        const bool branch_taken_0x142b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x142B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142B78u;
        // 0x142b7c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142b78) {
            ctx->pc = 0x142B9Cu;
            goto label_142b9c;
        }
    }
    ctx->pc = 0x142B80u;
    // 0x142b80: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x142b80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x142b84: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x142B84u;
    {
        const bool branch_taken_0x142b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142b84) {
            ctx->pc = 0x142B9Cu;
            goto label_142b9c;
        }
    }
    ctx->pc = 0x142B8Cu;
label_142b8c:
    // 0x142b8c: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x142b8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x142b90: 0x1600ffe6  bnez        $s0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x142B90u;
    {
        const bool branch_taken_0x142b90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x142b90) {
            ctx->pc = 0x142B2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142b2c;
        }
    }
    ctx->pc = 0x142B98u;
    // 0x142b98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x142b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142b9c:
    // 0x142b9c: 0x1200007a  beqz        $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x142B9Cu;
    {
        const bool branch_taken_0x142b9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x142b9c) {
            ctx->pc = 0x142D88u;
            goto label_142d88;
        }
    }
    ctx->pc = 0x142BA4u;
    // 0x142ba4: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x142ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x142ba8: 0x92040068  lbu         $a0, 0x68($s0)
    ctx->pc = 0x142ba8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x142bac: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x142bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x142bb0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x142bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x142bb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x142bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x142bb8: 0x24428ff0  addiu       $v0, $v0, -0x7010
    ctx->pc = 0x142bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938608));
    // 0x142bbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x142bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x142bc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x142bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x142bc4: 0x823818  mult        $a3, $a0, $v0
    ctx->pc = 0x142bc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x142bc8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x142bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x142bcc: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x142bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x142bd0: 0x2463a83c  addiu       $v1, $v1, -0x57C4
    ctx->pc = 0x142bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944828));
    // 0x142bd4: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x142bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x142bd8: 0x24a58cd0  addiu       $a1, $a1, -0x7330
    ctx->pc = 0x142bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937808));
    // 0x142bdc: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x142bdcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x142be0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x142be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x142be4: 0x24848de0  addiu       $a0, $a0, -0x7220
    ctx->pc = 0x142be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938080));
    // 0x142be8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x142be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x142bec: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x142becu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x142bf0: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x142bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x142bf4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x142bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x142bf8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x142bf8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x142bfc: 0x67b021  addu        $s6, $v1, $a3
    ctx->pc = 0x142bfcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x142c00: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x142c00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142c04: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x142C04u;
    SET_GPR_U32(ctx, 31, 0x142C0Cu);
    ctx->pc = 0x142C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142C04u;
    // 0x142c08: 0x30480fff  andi        $t0, $v0, 0xFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x142C04u, 0x142C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142C0Cu;
label_142c0c:
    // 0x142c0c: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x142c0cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x142c10: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x142c10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x142c14: 0x161183  sra         $v0, $s6, 6
    ctx->pc = 0x142c14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), 6));
    // 0x142c18: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x142c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x142c1c: 0x31303  sra         $v0, $v1, 12
    ctx->pc = 0x142c1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
    // 0x142c20: 0x6c10004  bgez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x142C20u;
    {
        const bool branch_taken_0x142c20 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x142C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C20u;
        // 0x142c24: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142c20) {
            ctx->pc = 0x142C34u;
            goto label_142c34;
        }
    }
    ctx->pc = 0x142C28u;
    // 0x142c28: 0x26c2003f  addiu       $v0, $s6, 0x3F
    ctx->pc = 0x142c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 63));
    // 0x142c2c: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x142c2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x142c30: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x142c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_142c34:
    // 0x142c34: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x142c34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x142c38: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x142c38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142c3c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x142c3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142c40: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x142c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x142c44: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x142c44u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x142c48: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x142c48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x142c4c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x142c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x142c50: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x142c50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x142c54: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x142c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x142c58: 0x3163c  dsll32      $v0, $v1, 24
    ctx->pc = 0x142c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 24));
    // 0x142c5c: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x142c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x142c60: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x142c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
    // 0x142c64: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x142c64u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x142c68: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x142c68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x142c6c: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x142c6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x142c70: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x142c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x142c74: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x142c74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x142c78: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x142c78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x142c7c: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x142c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x142c80: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x142c80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x142c84: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x142c84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x142c88: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x142c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x142c8c: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x142c8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x142c90: 0xdfa20100  ld          $v0, 0x100($sp)
    ctx->pc = 0x142c90u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x142c94: 0x442825  or          $a1, $v0, $a0
    ctx->pc = 0x142c94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x142c98: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x142c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x142c9c: 0xc04d0f0  jal         func_1343C0
    ctx->pc = 0x142C9Cu;
    SET_GPR_U32(ctx, 31, 0x142CA4u);
    ctx->pc = 0x142CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142C9Cu;
    // 0x142ca0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1343C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1343C0u, 0x142C9Cu, 0x142CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142CA4u;
label_142ca4:
    // 0x142ca4: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x142ca4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x142ca8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x142ca8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x142cac: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x142CACu;
    {
        const bool branch_taken_0x142cac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x142CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142CACu;
        // 0x142cb0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142cac) {
            ctx->pc = 0x142DD0u;
            goto label_142dd0;
        }
    }
    ctx->pc = 0x142CB4u;
    // 0x142cb4: 0x3c0b82d  daddu       $s7, $fp, $zero
    ctx->pc = 0x142cb4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_142cb8:
    // 0x142cb8: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x142cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x142cbc: 0x26820003  addiu       $v0, $s4, 0x3
    ctx->pc = 0x142cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 3));
    // 0x142cc0: 0x2a3a821  addu        $s5, $s5, $v1
    ctx->pc = 0x142cc0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x142cc4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142CC4u;
    {
        const bool branch_taken_0x142cc4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x142CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142CC4u;
        // 0x142cc8: 0x2a083  sra         $s4, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142cc4) {
            ctx->pc = 0x142CD4u;
            goto label_142cd4;
        }
    }
    ctx->pc = 0x142CCCu;
    // 0x142ccc: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x142cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x142cd0: 0x2a083  sra         $s4, $v0, 2
    ctx->pc = 0x142cd0u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 2));
label_142cd4:
    // 0x142cd4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x142cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x142cd8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142CD8u;
    {
        const bool branch_taken_0x142cd8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x142CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142CD8u;
        // 0x142cdc: 0x28843  sra         $s1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142cd8) {
            ctx->pc = 0x142CE8u;
            goto label_142ce8;
        }
    }
    ctx->pc = 0x142CE0u;
    // 0x142ce0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x142ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x142ce4: 0x28843  sra         $s1, $v0, 1
    ctx->pc = 0x142ce4u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
label_142ce8:
    // 0x142ce8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x142ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x142cec: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142CECu;
    {
        const bool branch_taken_0x142cec = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x142CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142CECu;
        // 0x142cf0: 0x29843  sra         $s3, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142cec) {
            ctx->pc = 0x142CFCu;
            goto label_142cfc;
        }
    }
    ctx->pc = 0x142CF4u;
    // 0x142cf4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x142cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x142cf8: 0x29843  sra         $s3, $v0, 1
    ctx->pc = 0x142cf8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 1));
label_142cfc:
    // 0x142cfc: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x142cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x142d00: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142D00u;
    {
        const bool branch_taken_0x142d00 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x142D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142D00u;
        // 0x142d04: 0x29043  sra         $s2, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142d00) {
            ctx->pc = 0x142D10u;
            goto label_142d10;
        }
    }
    ctx->pc = 0x142D08u;
    // 0x142d08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x142d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x142d0c: 0x29043  sra         $s2, $v0, 1
    ctx->pc = 0x142d0cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 1));
label_142d10:
    // 0x142d10: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x142d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x142d14: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x142d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
    // 0x142d18: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x142d18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x142d1c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x142d1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x142d20: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x142d20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x142d24: 0x96ea0030  lhu         $t2, 0x30($s7)
    ctx->pc = 0x142d24u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 48)));
    // 0x142d28: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x142d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x142d2c: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x142d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x142d30: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x142d30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x142d34: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x142d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142d38: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x142d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x142d3c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x142d3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142d40: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x142d40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x142d44: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x142d44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x142d48: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x142d48u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x142d4c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x142d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x142d50: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x142d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x142d54: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x142d54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x142d58: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x142d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x142d5c: 0x451825  or          $v1, $v0, $a1
    ctx->pc = 0x142d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x142d60: 0xdfa20100  ld          $v0, 0x100($sp)
    ctx->pc = 0x142d60u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x142d64: 0xc04d0f0  jal         func_1343C0
    ctx->pc = 0x142D64u;
    SET_GPR_U32(ctx, 31, 0x142D6Cu);
    ctx->pc = 0x142D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142D64u;
    // 0x142d68: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1343C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1343C0u, 0x142D64u, 0x142D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142D6Cu;
label_142d6c:
    // 0x142d6c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x142d6cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x142d70: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x142d70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x142d74: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x142d74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x142d78: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x142D78u;
    {
        const bool branch_taken_0x142d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x142D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142D78u;
        // 0x142d7c: 0x26f70002  addiu       $s7, $s7, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142d78) {
            ctx->pc = 0x142CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142cb8;
        }
    }
    ctx->pc = 0x142D80u;
    // 0x142d80: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x142D80u;
    {
        const bool branch_taken_0x142d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142d80) {
            ctx->pc = 0x142DD0u;
            goto label_142dd0;
        }
    }
    ctx->pc = 0x142D88u;
label_142d88:
    // 0x142d88: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x142d88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x142d8c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x142d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x142d90: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x142d90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x142d94: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x142d94u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x142d98: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x142d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x142d9c: 0x24a58cd0  addiu       $a1, $a1, -0x7330
    ctx->pc = 0x142d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937808));
    // 0x142da0: 0x2406052c  addiu       $a2, $zero, 0x52C
    ctx->pc = 0x142da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1324));
    // 0x142da4: 0x24e78d90  addiu       $a3, $a3, -0x7270
    ctx->pc = 0x142da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938000));
    // 0x142da8: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x142DA8u;
    SET_GPR_U32(ctx, 31, 0x142DB0u);
    ctx->pc = 0x142DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142DA8u;
    // 0x142dac: 0x25088e00  addiu       $t0, $t0, -0x7200 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x142DA8u, 0x142DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142DB0u;
label_142db0:
    // 0x142db0: 0x0  nop
    ctx->pc = 0x142db0u;
    // NOP
    // 0x142db4: 0x0  nop
    ctx->pc = 0x142db4u;
    // NOP
    // 0x142db8: 0x0  nop
    ctx->pc = 0x142db8u;
    // NOP
    // 0x142dbc: 0x0  nop
    ctx->pc = 0x142dbcu;
    // NOP
    // 0x142dc0: 0x0  nop
    ctx->pc = 0x142dc0u;
    // NOP
    // 0x142dc4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x142DC4u;
    {
        const bool branch_taken_0x142dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142dc4) {
            ctx->pc = 0x142DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142db0;
        }
    }
    ctx->pc = 0x142DCCu;
    // 0x142dcc: 0x0  nop
    ctx->pc = 0x142dccu;
    // NOP
label_142dd0:
    // 0x142dd0: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x142dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x142dd4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x142dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x142dd8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x142dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142ddc: 0x0  nop
    ctx->pc = 0x142ddcu;
    // NOP
label_142de0:
    // 0x142de0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x142de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x142de4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x142de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x142de8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x142de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x142dec: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x142decu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x142df0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x142df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x142df4: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x142df4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x142df8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x142DF8u;
    {
        const bool branch_taken_0x142df8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x142DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142DF8u;
        // 0x142dfc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142df8) {
            ctx->pc = 0x142DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142de0;
        }
    }
    ctx->pc = 0x142E00u;
    // 0x142e00: 0x93c80019  lbu         $t0, 0x19($fp)
    ctx->pc = 0x142e00u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 25)));
    // 0x142e04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x142e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x142e08: 0x93c70018  lbu         $a3, 0x18($fp)
    ctx->pc = 0x142e08u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x142e0c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x142e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x142e10: 0x93c2001a  lbu         $v0, 0x1A($fp)
    ctx->pc = 0x142e10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
    // 0x142e14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x142e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142e18: 0x93c6001b  lbu         $a2, 0x1B($fp)
    ctx->pc = 0x142e18u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 27)));
    // 0x142e1c: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x142e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x142e20: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x142e20u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x142e24: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x142e24u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x142e28: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x142e28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x142e2c: 0x84d38  dsll        $t1, $t0, 20
    ctx->pc = 0x142e2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) << 20);
    // 0x142e30: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x142e30u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x142e34: 0x743b8  dsll        $t0, $a3, 14
    ctx->pc = 0x142e34u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << 14);
    // 0x142e38: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x142e38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
    // 0x142e3c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x142e3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x142e40: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x142e40u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x142e44: 0x73eb8  dsll        $a3, $a3, 26
    ctx->pc = 0x142e44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 26);
    // 0x142e48: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x142e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x142e4c: 0x1224025  or          $t0, $t1, $v0
    ctx->pc = 0x142e4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
    // 0x142e50: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x142e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x142e54: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x142e54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x142e58: 0xe83025  or          $a2, $a3, $t0
    ctx->pc = 0x142e58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x142e5c: 0x217b8  dsll        $v0, $v0, 30
    ctx->pc = 0x142e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 30);
    // 0x142e60: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x142e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x142e64: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x142e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x142e68: 0xc050bac  jal         func_142EB0
    ctx->pc = 0x142E68u;
    SET_GPR_U32(ctx, 31, 0x142E70u);
    ctx->pc = 0x142E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142E68u;
    // 0x142e6c: 0xfe020050  sd          $v0, 0x50($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142EB0u, 0x142E68u, 0x142E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142E70u;
label_142e70:
    // 0x142e70: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x142e70u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x142e74: 0xae03006c  sw          $v1, 0x6C($s0)
    ctx->pc = 0x142e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 3));
    // 0x142e78: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x142e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x142e7c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x142e7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x142e80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x142e80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x142e84: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x142e84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x142e88: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x142e88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x142e8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x142e8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x142e90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x142e90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x142e94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x142e94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x142e98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x142e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x142e9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x142e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x142EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142EA0u;
        // 0x142ea4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142EA8u;
    // 0x142ea8: 0x0  nop
    ctx->pc = 0x142ea8u;
    // NOP
    // 0x142eac: 0x0  nop
    ctx->pc = 0x142eacu;
    // NOP
    ctx->pc = 0x142eb0u;
}

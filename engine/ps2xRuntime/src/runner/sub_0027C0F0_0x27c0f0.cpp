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

// Function: sub_0027C0F0
// Address: 0x27c0f0 - 0x27c2a0
void sub_0027C0F0_0x27c0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C0F0_0x27c0f0");
#endif

    switch (ctx->pc) {
        case 0x27c114u: goto label_27c114;
        case 0x27c188u: goto label_27c188;
        case 0x27c1d8u: goto label_27c1d8;
        case 0x27c218u: goto label_27c218;
        case 0x27c220u: goto label_27c220;
        case 0x27c22cu: goto label_27c22c;
        case 0x27c244u: goto label_27c244;
        case 0x27c264u: goto label_27c264;
        default: break;
    }

    ctx->pc = 0x27c0f0u;

    // 0x27c0f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27c0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27c0f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x27c0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x27c0f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x27c0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x27c0fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x27c0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27c100: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x27c100u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x27c104: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27c104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27c108: 0x2673e1f0  addiu       $s3, $s3, -0x1E10
    ctx->pc = 0x27c108u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959600));
    // 0x27c10c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27c10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27c110: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x27c110u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27c114:
    // 0x27c114: 0x92650012  lbu         $a1, 0x12($s3)
    ctx->pc = 0x27c114u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27c118: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27c118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27c11c: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27c11cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27c120: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27c120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27c124: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x27c124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x27c128: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x27c128u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x27c12c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27c12cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27c130: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27c130u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c134: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x27c134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27c138: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x27c138u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x27c13c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27c13cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27c140: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27c140u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c144: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x27c144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x27c148: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27c148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27c14c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27c14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27c150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27c150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c154: 0x8c4300d8  lw          $v1, 0xD8($v0)
    ctx->pc = 0x27c154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x27c158: 0x5060002f  beql        $v1, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x27C158u;
    {
        const bool branch_taken_0x27c158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c158) {
            ctx->pc = 0x27C15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C158u;
            // 0x27c15c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C218u;
            goto label_27c218;
        }
    }
    ctx->pc = 0x27C160u;
    // 0x27c160: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x27c160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x27c164: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C164u;
    {
        const bool branch_taken_0x27c164 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x27C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C164u;
        // 0x27c168: 0x28843  sra         $s1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c164) {
            ctx->pc = 0x27C174u;
            goto label_27c174;
        }
    }
    ctx->pc = 0x27C16Cu;
    // 0x27c16c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27c16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27c170: 0x28843  sra         $s1, $v0, 1
    ctx->pc = 0x27c170u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
label_27c174:
    // 0x27c174: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x27c174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x27c178: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x27C178u;
    {
        const bool branch_taken_0x27c178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c178) {
            ctx->pc = 0x27C238u;
            goto label_27c238;
        }
    }
    ctx->pc = 0x27C180u;
    // 0x27c180: 0xa260005c  sb          $zero, 0x5C($s3)
    ctx->pc = 0x27c180u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c184: 0xa260005e  sb          $zero, 0x5E($s3)
    ctx->pc = 0x27c184u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 94), (uint8_t)GPR_U32(ctx, 0));
label_27c188:
    // 0x27c188: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x27c188u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27c18c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27c18cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27c190: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27c190u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27c194: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27c194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27c198: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x27c198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x27c19c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x27c19cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27c1a0: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27c1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27c1a4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27c1a8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27c1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c1ac: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x27c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27c1b0: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27c1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27c1b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27c1b8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c1bc: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x27c1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x27c1c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27c1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27c1c4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27c1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27c1c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c1cc: 0x9042006e  lbu         $v0, 0x6E($v0)
    ctx->pc = 0x27c1ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 110)));
    // 0x27c1d0: 0xc09f444  jal         func_27D110
    ctx->pc = 0x27C1D0u;
    SET_GPR_U32(ctx, 31, 0x27C1D8u);
    ctx->pc = 0x27C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C1D0u;
    // 0x27c1d4: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x27C1D0u, 0x27C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C1D8u;
label_27c1d8:
    // 0x27c1d8: 0x9265005c  lbu         $a1, 0x5C($s3)
    ctx->pc = 0x27c1d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x27c1dc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x27c1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x27c1e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27c1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27c1e4: 0x24041d76  addiu       $a0, $zero, 0x1D76
    ctx->pc = 0x27c1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7542));
    // 0x27c1e8: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x27c1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27c1ec: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x27c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x27c1f0: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x27c1f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x27c1f4: 0x2a430016  slti        $v1, $s2, 0x16
    ctx->pc = 0x27c1f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x27c1f8: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x27c1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x27c1fc: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x27c1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27c200: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x27c200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x27c204: 0xae640058  sw          $a0, 0x58($s3)
    ctx->pc = 0x27c204u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 4));
    // 0x27c208: 0x1460ffc2  bnez        $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x27C208u;
    {
        const bool branch_taken_0x27c208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C208u;
        // 0x27c20c: 0x26730240  addiu       $s3, $s3, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c208) {
            ctx->pc = 0x27C114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c114;
        }
    }
    ctx->pc = 0x27C210u;
    // 0x27c210: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x27C210u;
    {
        const bool branch_taken_0x27c210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c210) {
            ctx->pc = 0x27C280u;
            goto label_27c280;
        }
    }
    ctx->pc = 0x27C218u;
label_27c218:
    // 0x27c218: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x27C218u;
    SET_GPR_U32(ctx, 31, 0x27C220u);
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x27C218u, 0x27C220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C220u;
label_27c220:
    // 0x27c220: 0xa262005c  sb          $v0, 0x5C($s3)
    ctx->pc = 0x27c220u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 92), (uint8_t)GPR_U32(ctx, 2));
    // 0x27c224: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x27C224u;
    SET_GPR_U32(ctx, 31, 0x27C22Cu);
    ctx->pc = 0x27C228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C224u;
    // 0x27c228: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x27C224u, 0x27C22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C22Cu;
label_27c22c:
    // 0x27c22c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x27C22Cu;
    {
        const bool branch_taken_0x27c22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C22Cu;
        // 0x27c230: 0xa262005e  sb          $v0, 0x5E($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 94), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c22c) {
            ctx->pc = 0x27C188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c188;
        }
    }
    ctx->pc = 0x27C234u;
    // 0x27c234: 0x0  nop
    ctx->pc = 0x27c234u;
    // NOP
label_27c238:
    // 0x27c238: 0x2238023  subu        $s0, $s1, $v1
    ctx->pc = 0x27c238u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x27c23c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x27C23Cu;
    SET_GPR_U32(ctx, 31, 0x27C244u);
    ctx->pc = 0x27C240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C23Cu;
    // 0x27c240: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x27C23Cu, 0x27C244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C244u;
label_27c244:
    // 0x27c244: 0x222001b  divu        $zero, $s1, $v0
    ctx->pc = 0x27c244u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x27c248: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x27c248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x27c24c: 0x0  nop
    ctx->pc = 0x27c24cu;
    // NOP
    // 0x27c250: 0x1012  mflo        $v0
    ctx->pc = 0x27c250u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x27c254: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x27c254u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x27c258: 0x1012  mflo        $v0
    ctx->pc = 0x27c258u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x27c25c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x27C25Cu;
    SET_GPR_U32(ctx, 31, 0x27C264u);
    ctx->pc = 0x27C260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C25Cu;
    // 0x27c260: 0xa262005c  sb          $v0, 0x5C($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 92), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x27C25Cu, 0x27C264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C264u;
label_27c264:
    // 0x27c264: 0x222001b  divu        $zero, $s1, $v0
    ctx->pc = 0x27c264u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x27c268: 0x1012  mflo        $v0
    ctx->pc = 0x27c268u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x27c26c: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x27c26cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x27c270: 0x1012  mflo        $v0
    ctx->pc = 0x27c270u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x27c274: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x27C274u;
    {
        const bool branch_taken_0x27c274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C274u;
        // 0x27c278: 0xa262005e  sb          $v0, 0x5E($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 94), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c274) {
            ctx->pc = 0x27C188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c188;
        }
    }
    ctx->pc = 0x27C27Cu;
    // 0x27c27c: 0x0  nop
    ctx->pc = 0x27c27cu;
    // NOP
label_27c280:
    // 0x27c280: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x27c280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27c284: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x27c284u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27c288: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27c288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27c28c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27c28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27c290: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27c290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c294: 0x3e00008  jr          $ra
    ctx->pc = 0x27C294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C294u;
        // 0x27c298: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C29Cu;
    // 0x27c29c: 0x0  nop
    ctx->pc = 0x27c29cu;
    // NOP
    ctx->pc = 0x27c2a0u;
}

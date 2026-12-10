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

// Function: sub_002F48E0
// Address: 0x2f48e0 - 0x2f49b0
void sub_002F48E0_0x2f48e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F48E0_0x2f48e0");
#endif

    switch (ctx->pc) {
        case 0x2f4914u: goto label_2f4914;
        case 0x2f4940u: goto label_2f4940;
        default: break;
    }

    ctx->pc = 0x2f48e0u;

    // 0x2f48e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f48e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f48e4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f48e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f48e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f48e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f48ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f48ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f48f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f48f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f48f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f48f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f48f8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F48F8u;
    {
        const bool branch_taken_0x2f48f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48F8u;
        // 0x2f48fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f48f8) {
            ctx->pc = 0x2F4914u;
            goto label_2f4914;
        }
    }
    ctx->pc = 0x2F4900u;
    // 0x2f4900: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4904: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4904u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4908: 0x0  nop
    ctx->pc = 0x2f4908u;
    // NOP
    // 0x2f490c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F490Cu;
    {
        const bool branch_taken_0x2f490c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F490Cu;
        // 0x2f4910: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f490c) {
            ctx->pc = 0x2F4918u;
            goto label_2f4918;
        }
    }
    ctx->pc = 0x2F4914u;
label_2f4914:
    // 0x2f4914: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f4914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f4918:
    // 0x2f4918: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f4918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f491c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f491cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4920: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f4920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4924: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f4924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f4928: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f4928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f492c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f492cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4930: 0x90510012  lbu         $s1, 0x12($v0)
    ctx->pc = 0x2f4930u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f4934: 0x90450011  lbu         $a1, 0x11($v0)
    ctx->pc = 0x2f4934u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f4938: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F4938u;
    SET_GPR_U32(ctx, 31, 0x2F4940u);
    ctx->pc = 0x2F493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4938u;
    // 0x2f493c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F4938u, 0x2F4940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4940u;
label_2f4940:
    // 0x2f4940: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2f4940u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f4944: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4948: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F4948u;
    {
        const bool branch_taken_0x2f4948 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4948) {
            ctx->pc = 0x2F494Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4948u;
            // 0x2f494c: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F498Cu;
            goto label_2f498c;
        }
    }
    ctx->pc = 0x2F4950u;
    // 0x2f4950: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f4950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f4954: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2f4954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2f4958: 0x8c455cf0  lw          $a1, 0x5CF0($v0)
    ctx->pc = 0x2f4958u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f495c: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x2f495cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f4960: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x2f4960u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4964: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f4964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f4968: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2f4968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f496c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f496cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4970: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4974: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4978: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f4978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f497c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f497cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4980: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4984: 0x84420036  lh          $v0, 0x36($v0)
    ctx->pc = 0x2f4984u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x2f4988: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2f4988u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f498c:
    // 0x2f498c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f498cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f4990: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f4990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f4994: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f4994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f4998: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f4998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f499c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F49A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F499Cu;
        // 0x2f49a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F49A4u;
    // 0x2f49a4: 0x0  nop
    ctx->pc = 0x2f49a4u;
    // NOP
    // 0x2f49a8: 0x0  nop
    ctx->pc = 0x2f49a8u;
    // NOP
    // 0x2f49ac: 0x0  nop
    ctx->pc = 0x2f49acu;
    // NOP
    ctx->pc = 0x2f49b0u;
}

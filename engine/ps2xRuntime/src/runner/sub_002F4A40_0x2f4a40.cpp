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

// Function: sub_002F4A40
// Address: 0x2f4a40 - 0x2f4b00
void sub_002F4A40_0x2f4a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4A40_0x2f4a40");
#endif

    switch (ctx->pc) {
        case 0x2f4a74u: goto label_2f4a74;
        case 0x2f4a9cu: goto label_2f4a9c;
        default: break;
    }

    ctx->pc = 0x2f4a40u;

    // 0x2f4a40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f4a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f4a44: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f4a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f4a48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f4a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f4a4c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4a50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f4a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f4a54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f4a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f4a58: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F4A58u;
    {
        const bool branch_taken_0x2f4a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F4A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A58u;
        // 0x2f4a5c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4a58) {
            ctx->pc = 0x2F4A74u;
            goto label_2f4a74;
        }
    }
    ctx->pc = 0x2F4A60u;
    // 0x2f4a60: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4a64: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4a64u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4a68: 0x0  nop
    ctx->pc = 0x2f4a68u;
    // NOP
    // 0x2f4a6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F4A6Cu;
    {
        const bool branch_taken_0x2f4a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A6Cu;
        // 0x2f4a70: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4a6c) {
            ctx->pc = 0x2F4A78u;
            goto label_2f4a78;
        }
    }
    ctx->pc = 0x2F4A74u;
label_2f4a74:
    // 0x2f4a74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f4a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f4a78:
    // 0x2f4a78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f4a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f4a7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4a80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f4a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4a84: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f4a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f4a88: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f4a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f4a8c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x2f4a8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4a90: 0x92250011  lbu         $a1, 0x11($s1)
    ctx->pc = 0x2f4a90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x2f4a94: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F4A94u;
    SET_GPR_U32(ctx, 31, 0x2F4A9Cu);
    ctx->pc = 0x2F4A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4A94u;
    // 0x2f4a98: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F4A94u, 0x2F4A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4A9Cu;
label_2f4a9c:
    // 0x2f4a9c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2f4a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f4aa0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4aa4: 0x50820010  beql        $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F4AA4u;
    {
        const bool branch_taken_0x2f4aa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4aa4) {
            ctx->pc = 0x2F4AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4AA4u;
            // 0x2f4aa8: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4AE8u;
            goto label_2f4ae8;
        }
    }
    ctx->pc = 0x2F4AACu;
    // 0x2f4aac: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f4aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f4ab0: 0x92250012  lbu         $a1, 0x12($s1)
    ctx->pc = 0x2f4ab0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x2f4ab4: 0x8c435cf0  lw          $v1, 0x5CF0($v0)
    ctx->pc = 0x2f4ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f4ab8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2f4ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f4abc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f4abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f4ac0: 0x52180  sll         $a0, $a1, 6
    ctx->pc = 0x2f4ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f4ac4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f4ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f4ac8: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x2f4ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2f4acc: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2f4accu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f4ad0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2f4ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2f4ad4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2f4ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f4ad8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f4ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f4adc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4ae0: 0x84420032  lh          $v0, 0x32($v0)
    ctx->pc = 0x2f4ae0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x2f4ae4: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2f4ae4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f4ae8:
    // 0x2f4ae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f4ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f4aec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f4aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f4af0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f4af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f4af4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f4af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f4af8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4AF8u;
        // 0x2f4afc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4B00u;
}

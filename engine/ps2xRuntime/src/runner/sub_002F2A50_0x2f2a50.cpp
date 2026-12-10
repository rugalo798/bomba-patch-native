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

// Function: sub_002F2A50
// Address: 0x2f2a50 - 0x2f2b20
void sub_002F2A50_0x2f2a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2A50_0x2f2a50");
#endif

    switch (ctx->pc) {
        case 0x2f2a84u: goto label_2f2a84;
        case 0x2f2ab0u: goto label_2f2ab0;
        default: break;
    }

    ctx->pc = 0x2f2a50u;

    // 0x2f2a50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f2a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f2a54: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f2a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f2a58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f2a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f2a5c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2a60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f2a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f2a64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f2a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f2a68: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F2A68u;
    {
        const bool branch_taken_0x2f2a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F2A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A68u;
        // 0x2f2a6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a68) {
            ctx->pc = 0x2F2A84u;
            goto label_2f2a84;
        }
    }
    ctx->pc = 0x2F2A70u;
    // 0x2f2a70: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2a74: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f2a74u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2a78: 0x0  nop
    ctx->pc = 0x2f2a78u;
    // NOP
    // 0x2f2a7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F2A7Cu;
    {
        const bool branch_taken_0x2f2a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A7Cu;
        // 0x2f2a80: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a7c) {
            ctx->pc = 0x2F2A88u;
            goto label_2f2a88;
        }
    }
    ctx->pc = 0x2F2A84u;
label_2f2a84:
    // 0x2f2a84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f2a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f2a88:
    // 0x2f2a88: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f2a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f2a8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2a90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2a94: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f2a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f2a98: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f2a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2a9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2aa0: 0x90510012  lbu         $s1, 0x12($v0)
    ctx->pc = 0x2f2aa0u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f2aa4: 0x90450011  lbu         $a1, 0x11($v0)
    ctx->pc = 0x2f2aa4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f2aa8: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F2AA8u;
    SET_GPR_U32(ctx, 31, 0x2F2AB0u);
    ctx->pc = 0x2F2AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2AA8u;
    // 0x2f2aac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F2AA8u, 0x2F2AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2AB0u;
label_2f2ab0:
    // 0x2f2ab0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2f2ab0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f2ab4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2ab8: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F2AB8u;
    {
        const bool branch_taken_0x2f2ab8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2ab8) {
            ctx->pc = 0x2F2ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2AB8u;
            // 0x2f2abc: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2AFCu;
            goto label_2f2afc;
        }
    }
    ctx->pc = 0x2F2AC0u;
    // 0x2f2ac0: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f2ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f2ac4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2f2ac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2f2ac8: 0x8c455cf0  lw          $a1, 0x5CF0($v0)
    ctx->pc = 0x2f2ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f2acc: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x2f2accu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2ad0: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x2f2ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2ad4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f2ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f2ad8: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2f2ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f2adc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f2adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2ae0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f2ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f2ae4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f2ae8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f2ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f2aec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f2aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f2af0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2af4: 0x8442002c  lh          $v0, 0x2C($v0)
    ctx->pc = 0x2f2af4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2f2af8: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2f2af8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f2afc:
    // 0x2f2afc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2b00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f2b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f2b04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f2b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f2b08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f2b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f2b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B0Cu;
        // 0x2f2b10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2B14u;
    // 0x2f2b14: 0x0  nop
    ctx->pc = 0x2f2b14u;
    // NOP
    // 0x2f2b18: 0x0  nop
    ctx->pc = 0x2f2b18u;
    // NOP
    // 0x2f2b1c: 0x0  nop
    ctx->pc = 0x2f2b1cu;
    // NOP
    ctx->pc = 0x2f2b20u;
}

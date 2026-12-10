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

// Function: sub_002F3F10
// Address: 0x2f3f10 - 0x2f3fd0
void sub_002F3F10_0x2f3f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3F10_0x2f3f10");
#endif

    ctx->pc = 0x2f3f10u;

    // 0x2f3f10: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x2f3f10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3f14: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3f18: 0x50c20004  beql        $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3F18u;
    {
        const bool branch_taken_0x2f3f18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3f18) {
            ctx->pc = 0x2F3F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3F18u;
            // 0x2f3f1c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3F2Cu;
            goto label_2f3f2c;
        }
    }
    ctx->pc = 0x2F3F20u;
    // 0x2f3f20: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3f24: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x2f3f24u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3f28: 0x1810  mfhi        $v1
    ctx->pc = 0x2f3f28u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2f3f2c:
    // 0x2f3f2c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f3f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f3f30: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f3f30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f3f34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f3f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3f38: 0x2484dfc3  addiu       $a0, $a0, -0x203D
    ctx->pc = 0x2f3f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959043));
    // 0x2f3f3c: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f3f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f3f40: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f3f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f3f44: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2f3f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2f3f48: 0x246318e8  addiu       $v1, $v1, 0x18E8
    ctx->pc = 0x2f3f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6376));
    // 0x2f3f4c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2f3f4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f3f50: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3f54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f3f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f3f58: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f3f58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f3f5c: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2F3F5Cu;
    {
        const bool branch_taken_0x2f3f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3f5c) {
            ctx->pc = 0x2F3F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3F5Cu;
            // 0x2f3f60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3FB0u;
            goto label_2f3fb0;
        }
    }
    ctx->pc = 0x2F3F64u;
    // 0x2f3f64: 0x50c20004  beql        $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3F64u;
    {
        const bool branch_taken_0x2f3f64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3f64) {
            ctx->pc = 0x2F3F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3F64u;
            // 0x2f3f68: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3F78u;
            goto label_2f3f78;
        }
    }
    ctx->pc = 0x2F3F6Cu;
    // 0x2f3f6c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3f70: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x2f3f70u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3f74: 0x1810  mfhi        $v1
    ctx->pc = 0x2f3f74u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2f3f78:
    // 0x2f3f78: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f3f78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f3f7c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f3f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f3f80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f3f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3f84: 0x2484dfc3  addiu       $a0, $a0, -0x203D
    ctx->pc = 0x2f3f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959043));
    // 0x2f3f88: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f3f88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f3f8c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f3f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f3f90: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2f3f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2f3f94: 0x246318e8  addiu       $v1, $v1, 0x18E8
    ctx->pc = 0x2f3f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6376));
    // 0x2f3f98: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2f3f98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f3f9c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3fa0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f3fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f3fa4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f3fa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f3fa8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f3fa8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3fac: 0x2010  mfhi        $a0
    ctx->pc = 0x2f3facu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f3fb0:
    // 0x2f3fb0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f3fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f3fb4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3fb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f3fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f3fbc: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f3fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f3fc0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f3fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f3fc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f3fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3FC8u;
        // 0x2f3fcc: 0xc44000e0  lwc1        $f0, 0xE0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3FD0u;
}

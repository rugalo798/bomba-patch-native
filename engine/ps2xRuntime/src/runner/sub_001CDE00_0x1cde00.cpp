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

// Function: sub_001CDE00
// Address: 0x1cde00 - 0x1cde80
void sub_001CDE00_0x1cde00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDE00_0x1cde00");
#endif

    switch (ctx->pc) {
        case 0x1cde24u: goto label_1cde24;
        case 0x1cde54u: goto label_1cde54;
        case 0x1cde6cu: goto label_1cde6c;
        default: break;
    }

    ctx->pc = 0x1cde00u;

    // 0x1cde00: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CDE00u;
    {
        const bool branch_taken_0x1cde00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cde00) {
            ctx->pc = 0x1CDE6Cu;
            goto label_1cde6c;
        }
    }
    ctx->pc = 0x1CDE08u;
    // 0x1cde08: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x1cde08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1cde0c: 0x90e60002  lbu         $a2, 0x2($a3)
    ctx->pc = 0x1cde0cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1cde10: 0x8ce80014  lw          $t0, 0x14($a3)
    ctx->pc = 0x1cde10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x1cde14: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x1cde14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1cde18: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CDE18u;
    {
        const bool branch_taken_0x1cde18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE18u;
        // 0x1cde1c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cde18) {
            ctx->pc = 0x1CDE60u;
            goto label_1cde60;
        }
    }
    ctx->pc = 0x1CDE20u;
    // 0x1cde20: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1cde20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1cde24:
    // 0x1cde24: 0x95020002  lhu         $v0, 0x2($t0)
    ctx->pc = 0x1cde24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x1cde28: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CDE28u;
    {
        const bool branch_taken_0x1cde28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cde28) {
            ctx->pc = 0x1CDE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDE28u;
            // 0x1cde2c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDE54u;
            goto label_1cde54;
        }
    }
    ctx->pc = 0x1CDE30u;
    // 0x1cde30: 0x94e30008  lhu         $v1, 0x8($a3)
    ctx->pc = 0x1cde30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1cde34: 0xc4800078  lwc1        $f0, 0x78($a0)
    ctx->pc = 0x1cde34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cde38: 0x85020008  lh          $v0, 0x8($t0)
    ctx->pc = 0x1cde38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1cde3c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1cde3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cde40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cde40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cde44: 0x0  nop
    ctx->pc = 0x1cde44u;
    // NOP
    // 0x1cde48: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1cde48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cde4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDE4Cu;
    {
        const bool branch_taken_0x1cde4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE4Cu;
        // 0x1cde50: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cde4c) {
            ctx->pc = 0x1CDE70u;
            goto label_1cde70;
        }
    }
    ctx->pc = 0x1CDE54u;
label_1cde54:
    // 0x1cde54: 0x126102a  slt         $v0, $t1, $a2
    ctx->pc = 0x1cde54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1cde58: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1CDE58u;
    {
        const bool branch_taken_0x1cde58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE58u;
        // 0x1cde5c: 0x2508000e  addiu       $t0, $t0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cde58) {
            ctx->pc = 0x1CDE24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cde24;
        }
    }
    ctx->pc = 0x1CDE60u;
label_1cde60:
    // 0x1cde60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cde60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cde64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDE64u;
    {
        const bool branch_taken_0x1cde64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cde64) {
            ctx->pc = 0x1CDE70u;
            goto label_1cde70;
        }
    }
    ctx->pc = 0x1CDE6Cu;
label_1cde6c:
    // 0x1cde6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cde6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cde70:
    // 0x1cde70: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDE78u;
    // 0x1cde78: 0x0  nop
    ctx->pc = 0x1cde78u;
    // NOP
    // 0x1cde7c: 0x0  nop
    ctx->pc = 0x1cde7cu;
    // NOP
    ctx->pc = 0x1cde80u;
}

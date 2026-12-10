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

// Function: sub_003108E0
// Address: 0x3108e0 - 0x310950
void sub_003108E0_0x3108e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003108E0_0x3108e0");
#endif

    switch (ctx->pc) {
        case 0x310904u: goto label_310904;
        case 0x310918u: goto label_310918;
        case 0x310920u: goto label_310920;
        case 0x310930u: goto label_310930;
        default: break;
    }

    ctx->pc = 0x3108e0u;

    // 0x3108e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3108e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3108e4: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x3108e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x3108e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3108e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3108ec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x3108ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3108f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3108f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3108f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3108f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3108f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3108f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3108fc: 0xc0c9160  jal         func_324580
    ctx->pc = 0x3108FCu;
    SET_GPR_U32(ctx, 31, 0x310904u);
    ctx->pc = 0x310900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3108FCu;
    // 0x310900: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x3108FCu, 0x310904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310904u;
label_310904:
    // 0x310904: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x310904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x310908: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x310908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x31090c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x31090cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x310910: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x310910u;
    {
        const bool branch_taken_0x310910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310910) {
            ctx->pc = 0x310920u;
            goto label_310920;
        }
    }
    ctx->pc = 0x310918u;
label_310918:
    // 0x310918: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x310918u;
    {
        const bool branch_taken_0x310918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310918u;
        // 0x31091c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310918) {
            ctx->pc = 0x310930u;
            goto label_310930;
        }
    }
    ctx->pc = 0x310920u;
label_310920:
    // 0x310920: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x310920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x310924: 0x244208c0  addiu       $v0, $v0, 0x8C0
    ctx->pc = 0x310924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2240));
    // 0x310928: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x310928u;
    {
        const bool branch_taken_0x310928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310928u;
        // 0x31092c: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310928) {
            ctx->pc = 0x310918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310918;
        }
    }
    ctx->pc = 0x310930u;
label_310930:
    // 0x310930: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x310930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x310934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x310934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x310938: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x310938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31093c: 0x3e00008  jr          $ra
    ctx->pc = 0x31093Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31093Cu;
        // 0x310940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31093Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310944u;
    // 0x310944: 0x0  nop
    ctx->pc = 0x310944u;
    // NOP
    // 0x310948: 0x0  nop
    ctx->pc = 0x310948u;
    // NOP
    // 0x31094c: 0x0  nop
    ctx->pc = 0x31094cu;
    // NOP
    ctx->pc = 0x310950u;
}

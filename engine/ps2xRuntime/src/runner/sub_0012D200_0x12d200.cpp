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

// Function: sub_0012D200
// Address: 0x12d200 - 0x12d270
void sub_0012D200_0x12d200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D200_0x12d200");
#endif

    switch (ctx->pc) {
        case 0x12d240u: goto label_12d240;
        case 0x12d248u: goto label_12d248;
        default: break;
    }

    ctx->pc = 0x12d200u;

    // 0x12d200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12d200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12d204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12d204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12d208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12d208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12d20c: 0x8083001e  lb          $v1, 0x1E($a0)
    ctx->pc = 0x12d20cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x12d210: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x12D210u;
    {
        const bool branch_taken_0x12d210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D210u;
        // 0x12d214: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d210) {
            ctx->pc = 0x12D254u;
            goto label_12d254;
        }
    }
    ctx->pc = 0x12D218u;
    // 0x12d218: 0x8203001d  lb          $v1, 0x1D($s0)
    ctx->pc = 0x12d218u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x12d21c: 0x30650040  andi        $a1, $v1, 0x40
    ctx->pc = 0x12d21cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x12d220: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x12d220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x12d224: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x12d224u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x12d228: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x12d228u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x12d22c: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x12d22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x12d230: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D230u;
    {
        const bool branch_taken_0x12d230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d230) {
            ctx->pc = 0x12D240u;
            goto label_12d240;
        }
    }
    ctx->pc = 0x12D238u;
    // 0x12d238: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12D238u;
    {
        const bool branch_taken_0x12d238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D238u;
        // 0x12d23c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d238) {
            ctx->pc = 0x12D258u;
            goto label_12d258;
        }
    }
    ctx->pc = 0x12D240u;
label_12d240:
    // 0x12d240: 0xc04b5d0  jal         func_12D740
    ctx->pc = 0x12D240u;
    SET_GPR_U32(ctx, 31, 0x12D248u);
    ctx->pc = 0x12D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D740u, 0x12D240u, 0x12D248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D248u;
label_12d248:
    // 0x12d248: 0x8203001d  lb          $v1, 0x1D($s0)
    ctx->pc = 0x12d248u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x12d24c: 0x38630008  xori        $v1, $v1, 0x8
    ctx->pc = 0x12d24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)8);
    // 0x12d250: 0xa203001d  sb          $v1, 0x1D($s0)
    ctx->pc = 0x12d250u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 3));
label_12d254:
    // 0x12d254: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12d254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_12d258:
    // 0x12d258: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12d258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d25c: 0x3e00008  jr          $ra
    ctx->pc = 0x12D25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D25Cu;
        // 0x12d260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D264u;
    // 0x12d264: 0x0  nop
    ctx->pc = 0x12d264u;
    // NOP
    // 0x12d268: 0x0  nop
    ctx->pc = 0x12d268u;
    // NOP
    // 0x12d26c: 0x0  nop
    ctx->pc = 0x12d26cu;
    // NOP
    ctx->pc = 0x12d270u;
}

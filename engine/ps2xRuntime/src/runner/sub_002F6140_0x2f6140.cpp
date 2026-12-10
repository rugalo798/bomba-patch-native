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

// Function: sub_002F6140
// Address: 0x2f6140 - 0x2f61a0
void sub_002F6140_0x2f6140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6140_0x2f6140");
#endif

    switch (ctx->pc) {
        case 0x2f6168u: goto label_2f6168;
        case 0x2f6188u: goto label_2f6188;
        default: break;
    }

    ctx->pc = 0x2f6140u;

    // 0x2f6140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f6140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f6144: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f6144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f6148: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f6148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f614c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F614Cu;
    {
        const bool branch_taken_0x2f614c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F614Cu;
        // 0x2f6150: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f614c) {
            ctx->pc = 0x2F6168u;
            goto label_2f6168;
        }
    }
    ctx->pc = 0x2F6154u;
    // 0x2f6154: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f6154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f6158: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f6158u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f615c: 0x0  nop
    ctx->pc = 0x2f615cu;
    // NOP
    // 0x2f6160: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F6160u;
    {
        const bool branch_taken_0x2f6160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6160u;
        // 0x2f6164: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6160) {
            ctx->pc = 0x2F616Cu;
            goto label_2f616c;
        }
    }
    ctx->pc = 0x2F6168u;
label_2f6168:
    // 0x2f6168: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f6168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f616c:
    // 0x2f616c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f616cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f6170: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f6170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f6174: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f6174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f6178: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f6178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f617c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f617cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f6180: 0xc29ab78  jal         func_A6ADE0
    ctx->pc = 0x2F6180u;
    SET_GPR_U32(ctx, 31, 0x2F6188u);
    ctx->pc = 0x2F6184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6180u;
    // 0x2f6184: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xA6ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA6ADE0u, 0x2F6180u, 0x2F6188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6188u;
label_2f6188:
    // 0x2f6188: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f6188u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f618c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f618cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f6190: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2f6190u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2f6194: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6194u;
        // 0x2f6198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F619Cu;
    // 0x2f619c: 0x0  nop
    ctx->pc = 0x2f619cu;
    // NOP
    ctx->pc = 0x2f61a0u;
}

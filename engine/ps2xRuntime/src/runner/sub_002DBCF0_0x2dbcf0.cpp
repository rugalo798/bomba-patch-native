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

// Function: sub_002DBCF0
// Address: 0x2dbcf0 - 0x2dbd30
void sub_002DBCF0_0x2dbcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBCF0_0x2dbcf0");
#endif

    switch (ctx->pc) {
        case 0x2dbd04u: goto label_2dbd04;
        default: break;
    }

    ctx->pc = 0x2dbcf0u;

    // 0x2dbcf0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2dbcf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbcf4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBCF4u;
    {
        const bool branch_taken_0x2dbcf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbcf4) {
            ctx->pc = 0x2DBCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBCF4u;
            // 0x2dbcf8: 0xc4830010  lwc1        $f3, 0x10($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBD04u;
            goto label_2dbd04;
        }
    }
    ctx->pc = 0x2DBCFCu;
    // 0x2dbcfc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2DBCFCu;
    {
        const bool branch_taken_0x2dbcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCFCu;
        // 0x2dbd00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbcfc) {
            ctx->pc = 0x2DBD24u;
            goto label_2dbd24;
        }
    }
    ctx->pc = 0x2DBD04u;
label_2dbd04:
    // 0x2dbd04: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2dbd04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbd08: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x2dbd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dbd0c: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x2dbd0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dbd10: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x2dbd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dbd14: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x2dbd14u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2dbd18: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x2dbd18u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x2dbd1c: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x2dbd1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x2dbd20: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x2dbd20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
label_2dbd24:
    // 0x2dbd24: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBD2Cu;
    // 0x2dbd2c: 0x0  nop
    ctx->pc = 0x2dbd2cu;
    // NOP
    ctx->pc = 0x2dbd30u;
}

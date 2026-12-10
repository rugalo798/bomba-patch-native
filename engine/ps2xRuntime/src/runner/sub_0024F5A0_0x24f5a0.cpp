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

// Function: sub_0024F5A0
// Address: 0x24f5a0 - 0x24f610
void sub_0024F5A0_0x24f5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F5A0_0x24f5a0");
#endif

    switch (ctx->pc) {
        case 0x24f600u: goto label_24f600;
        default: break;
    }

    ctx->pc = 0x24f5a0u;

    // 0x24f5a0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24F5A0u;
    {
        const bool branch_taken_0x24f5a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f5a0) {
            ctx->pc = 0x24F5C0u;
            goto label_24f5c0;
        }
    }
    ctx->pc = 0x24F5A8u;
    // 0x24f5a8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24f5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24f5ac: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f5b0: 0x84a5c970  lh          $a1, -0x3690($a1)
    ctx->pc = 0x24f5b0u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x56C970u));
    // 0x24f5b4: 0x8463c972  lh          $v1, -0x368E($v1)
    ctx->pc = 0x24f5b4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C972u));
    // 0x24f5b8: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x24f5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x24f5bc: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x24f5bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
label_24f5c0:
    // 0x24f5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x24F5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F5C8u;
    // 0x24f5c8: 0x0  nop
    ctx->pc = 0x24f5c8u;
    // NOP
    // 0x24f5cc: 0x0  nop
    ctx->pc = 0x24f5ccu;
    // NOP
    // 0x24f5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f5d4: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x24F5D4u;
    {
        const bool branch_taken_0x24f5d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F5D4u;
        // 0x24f5d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f5d4) {
            ctx->pc = 0x24F600u;
            goto label_24f600;
        }
    }
    ctx->pc = 0x24F5DCu;
    // 0x24f5dc: 0x84870000  lh          $a3, 0x0($a0)
    ctx->pc = 0x24f5dcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f5e0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24f5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24f5e4: 0x84860002  lh          $a2, 0x2($a0)
    ctx->pc = 0x24f5e4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x24f5e8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f5ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f5f0: 0x24a5c974  addiu       $a1, $a1, -0x368C
    ctx->pc = 0x24f5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953332));
    // 0x24f5f4: 0xa467c970  sh          $a3, -0x3690($v1)
    ctx->pc = 0x24f5f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x56C970u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C970u, _value); } while (0);
    // 0x24f5f8: 0xc0955b8  jal         func_2556E0
    ctx->pc = 0x24F5F8u;
    SET_GPR_U32(ctx, 31, 0x24F600u);
    ctx->pc = 0x24F5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F5F8u;
    // 0x24f5fc: 0xa446c972  sh          $a2, -0x368E($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294953330), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2556E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2556E0u, 0x24F5F8u, 0x24F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F600u;
label_24f600:
    // 0x24f600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f604: 0x3e00008  jr          $ra
    ctx->pc = 0x24F604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F604u;
        // 0x24f608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F60Cu;
    // 0x24f60c: 0x0  nop
    ctx->pc = 0x24f60cu;
    // NOP
    ctx->pc = 0x24f610u;
}

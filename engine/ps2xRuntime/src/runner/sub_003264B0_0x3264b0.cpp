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

// Function: sub_003264B0
// Address: 0x3264b0 - 0x326540
void sub_003264B0_0x3264b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003264B0_0x3264b0");
#endif

    switch (ctx->pc) {
        case 0x3264b0u: goto label_3264b0;
        case 0x3264b4u: goto label_3264b4;
        case 0x3264b8u: goto label_3264b8;
        case 0x3264bcu: goto label_3264bc;
        case 0x3264c0u: goto label_3264c0;
        case 0x3264c4u: goto label_3264c4;
        case 0x3264c8u: goto label_3264c8;
        case 0x3264ccu: goto label_3264cc;
        case 0x3264d0u: goto label_3264d0;
        case 0x3264d4u: goto label_3264d4;
        case 0x3264d8u: goto label_3264d8;
        case 0x3264dcu: goto label_3264dc;
        case 0x3264e0u: goto label_3264e0;
        case 0x3264e4u: goto label_3264e4;
        case 0x3264e8u: goto label_3264e8;
        case 0x3264ecu: goto label_3264ec;
        case 0x3264f0u: goto label_3264f0;
        case 0x3264f4u: goto label_3264f4;
        case 0x3264f8u: goto label_3264f8;
        case 0x3264fcu: goto label_3264fc;
        case 0x326500u: goto label_326500;
        case 0x326504u: goto label_326504;
        case 0x326508u: goto label_326508;
        case 0x32650cu: goto label_32650c;
        case 0x326510u: goto label_326510;
        case 0x326514u: goto label_326514;
        case 0x326518u: goto label_326518;
        case 0x32651cu: goto label_32651c;
        case 0x326520u: goto label_326520;
        case 0x326524u: goto label_326524;
        case 0x326528u: goto label_326528;
        case 0x32652cu: goto label_32652c;
        case 0x326530u: goto label_326530;
        case 0x326534u: goto label_326534;
        case 0x326538u: goto label_326538;
        case 0x32653cu: goto label_32653c;
        default: break;
    }

    ctx->pc = 0x3264b0u;

label_3264b0:
    // 0x3264b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3264b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3264b4:
    // 0x3264b4: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3264b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_3264b8:
    // 0x3264b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3264b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3264bc:
    // 0x3264bc: 0x8c65f164  lw          $a1, -0xE9C($v1)
    ctx->pc = 0x3264bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963556)));
label_3264c0:
    // 0x3264c0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x3264c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3264c4:
    // 0x3264c4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3264c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_3264c8:
    // 0x3264c8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x3264c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_3264cc:
    // 0x3264cc: 0x24636994  addiu       $v1, $v1, 0x6994
    ctx->pc = 0x3264ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27028));
label_3264d0:
    // 0x3264d0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3264d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3264d4:
    // 0x3264d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3264d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3264d8:
    // 0x3264d8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3264d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3264dc:
    // 0x3264dc: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
label_3264e0:
    if (ctx->pc == 0x3264E0u) {
        ctx->pc = 0x3264E4u;
        goto label_3264e4;
    }
    ctx->pc = 0x3264DCu;
    {
        const bool branch_taken_0x3264dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3264dc) {
            ctx->pc = 0x326534u;
            goto label_326534;
        }
    }
    ctx->pc = 0x3264E4u;
label_3264e4:
    // 0x3264e4: 0x60f809  jalr        $v1
label_3264e8:
    if (ctx->pc == 0x3264E8u) {
        ctx->pc = 0x3264ECu;
        goto label_3264ec;
    }
    ctx->pc = 0x3264E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3264ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3264E4u, 0x3264ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3264ECu;
label_3264ec:
    // 0x3264ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3264ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3264f0:
    // 0x3264f0: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_3264f4:
    if (ctx->pc == 0x3264F4u) {
        ctx->pc = 0x3264F8u;
        goto label_3264f8;
    }
    ctx->pc = 0x3264F0u;
    {
        const bool branch_taken_0x3264f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3264f0) {
            ctx->pc = 0x326534u;
            goto label_326534;
        }
    }
    ctx->pc = 0x3264F8u;
label_3264f8:
    // 0x3264f8: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3264f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_3264fc:
    // 0x3264fc: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x3264fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
label_326500:
    // 0x326500: 0x8c65f164  lw          $a1, -0xE9C($v1)
    ctx->pc = 0x326500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963556)));
label_326504:
    // 0x326504: 0x24846998  addiu       $a0, $a0, 0x6998
    ctx->pc = 0x326504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27032));
label_326508:
    // 0x326508: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x326508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_32650c:
    // 0x32650c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x32650cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_326510:
    // 0x326510: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x326510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_326514:
    // 0x326514: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x326514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_326518:
    // 0x326518: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x326518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32651c:
    // 0x32651c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_326520:
    if (ctx->pc == 0x326520u) {
        ctx->pc = 0x326524u;
        goto label_326524;
    }
    ctx->pc = 0x32651Cu;
    {
        const bool branch_taken_0x32651c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32651c) {
            ctx->pc = 0x32652Cu;
            goto label_32652c;
        }
    }
    ctx->pc = 0x326524u;
label_326524:
    // 0x326524: 0x60f809  jalr        $v1
label_326528:
    if (ctx->pc == 0x326528u) {
        ctx->pc = 0x32652Cu;
        goto label_32652c;
    }
    ctx->pc = 0x326524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32652Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326524u, 0x32652Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32652Cu;
label_32652c:
    // 0x32652c: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x32652cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_326530:
    // 0x326530: 0xac60f164  sw          $zero, -0xE9C($v1)
    ctx->pc = 0x326530u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963556), GPR_U32(ctx, 0));
label_326534:
    // 0x326534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_326538:
    // 0x326538: 0x3e00008  jr          $ra
label_32653c:
    if (ctx->pc == 0x32653Cu) {
        ctx->pc = 0x32653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326538u;
        // 0x32653c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326540u;
        goto label_fallthrough_0x326538;
    }
    ctx->pc = 0x326538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326538u;
        // 0x32653c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x326538:
    ctx->pc = 0x326540u;
}

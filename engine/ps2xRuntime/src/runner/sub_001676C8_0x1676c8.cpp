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

// Function: sub_001676C8
// Address: 0x1676c8 - 0x167718
void sub_001676C8_0x1676c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001676C8_0x1676c8");
#endif

    switch (ctx->pc) {
        case 0x1676c8u: goto label_1676c8;
        case 0x1676ccu: goto label_1676cc;
        case 0x1676d0u: goto label_1676d0;
        case 0x1676d4u: goto label_1676d4;
        case 0x1676d8u: goto label_1676d8;
        case 0x1676dcu: goto label_1676dc;
        case 0x1676e0u: goto label_1676e0;
        case 0x1676e4u: goto label_1676e4;
        case 0x1676e8u: goto label_1676e8;
        case 0x1676ecu: goto label_1676ec;
        case 0x1676f0u: goto label_1676f0;
        case 0x1676f4u: goto label_1676f4;
        case 0x1676f8u: goto label_1676f8;
        case 0x1676fcu: goto label_1676fc;
        case 0x167700u: goto label_167700;
        case 0x167704u: goto label_167704;
        case 0x167708u: goto label_167708;
        case 0x16770cu: goto label_16770c;
        case 0x167710u: goto label_167710;
        case 0x167714u: goto label_167714;
        default: break;
    }

    ctx->pc = 0x1676c8u;

label_1676c8:
    // 0x1676c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1676c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1676cc:
    // 0x1676cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1676ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1676d0:
    // 0x1676d0: 0xc059724  jal         func_165C90
label_1676d4:
    if (ctx->pc == 0x1676D4u) {
        ctx->pc = 0x1676D8u;
        goto label_1676d8;
    }
    ctx->pc = 0x1676D0u;
    SET_GPR_U32(ctx, 31, 0x1676D8u);
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x1676D0u, 0x1676D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1676D8u;
label_1676d8:
    // 0x1676d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1676d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1676dc:
    // 0x1676dc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_1676e0:
    if (ctx->pc == 0x1676E0u) {
        ctx->pc = 0x1676E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676DCu;
        // 0x1676e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676E4u;
        goto label_1676e4;
    }
    ctx->pc = 0x1676DCu;
    {
        const bool branch_taken_0x1676dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1676E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676DCu;
        // 0x1676e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1676dc) {
            ctx->pc = 0x167710u;
            goto label_167710;
        }
    }
    ctx->pc = 0x1676E4u;
label_1676e4:
    // 0x1676e4: 0x8c620060  lw          $v0, 0x60($v1)
    ctx->pc = 0x1676e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
label_1676e8:
    // 0x1676e8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1676ec:
    if (ctx->pc == 0x1676ECu) {
        ctx->pc = 0x1676ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676E8u;
        // 0x1676ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676F0u;
        goto label_1676f0;
    }
    ctx->pc = 0x1676E8u;
    {
        const bool branch_taken_0x1676e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1676ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676E8u;
        // 0x1676ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1676e8) {
            ctx->pc = 0x167708u;
            goto label_167708;
        }
    }
    ctx->pc = 0x1676F0u;
label_1676f0:
    // 0x1676f0: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1676f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_1676f4:
    // 0x1676f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1676f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1676f8:
    // 0x1676f8: 0x40f809  jalr        $v0
label_1676fc:
    if (ctx->pc == 0x1676FCu) {
        ctx->pc = 0x1676FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676F8u;
        // 0x1676fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167700u;
        goto label_167700;
    }
    ctx->pc = 0x1676F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x167700u);
        ctx->pc = 0x1676FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676F8u;
        // 0x1676fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1676F8u, 0x167700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167700u;
label_167700:
    // 0x167700: 0x10000003  b           . + 4 + (0x3 << 2)
label_167704:
    if (ctx->pc == 0x167704u) {
        ctx->pc = 0x167704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167700u;
        // 0x167704: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167708u;
        goto label_167708;
    }
    ctx->pc = 0x167700u;
    {
        const bool branch_taken_0x167700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167700u;
        // 0x167704: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167700) {
            ctx->pc = 0x167710u;
            goto label_167710;
        }
    }
    ctx->pc = 0x167708u;
label_167708:
    // 0x167708: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x167708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16770c:
    // 0x16770c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16770cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167710:
    // 0x167710: 0x3e00008  jr          $ra
label_167714:
    if (ctx->pc == 0x167714u) {
        ctx->pc = 0x167714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167710u;
        // 0x167714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167718u;
        goto label_fallthrough_0x167710;
    }
    ctx->pc = 0x167710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167710u;
        // 0x167714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x167710:
    ctx->pc = 0x167718u;
}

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

// Function: sub_0015A498
// Address: 0x15a498 - 0x15a5b0
void sub_0015A498_0x15a498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A498_0x15a498");
#endif

    switch (ctx->pc) {
        case 0x15a4a8u: goto label_15a4a8;
        case 0x15a4b0u: goto label_15a4b0;
        case 0x15a4b8u: goto label_15a4b8;
        case 0x15a4c0u: goto label_15a4c0;
        case 0x15a4c8u: goto label_15a4c8;
        case 0x15a4d0u: goto label_15a4d0;
        case 0x15a4d8u: goto label_15a4d8;
        case 0x15a4e0u: goto label_15a4e0;
        case 0x15a4f0u: goto label_15a4f0;
        default: break;
    }

    ctx->pc = 0x15a498u;

    // 0x15a498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a49c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a4a0: 0xc05d4f6  jal         func_1753D8
    ctx->pc = 0x15A4A0u;
    SET_GPR_U32(ctx, 31, 0x15A4A8u);
    ctx->pc = 0x1753D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1753D8u, 0x15A4A0u, 0x15A4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4A8u;
label_15a4a8:
    // 0x15a4a8: 0xc05d4fc  jal         func_1753F0
    ctx->pc = 0x15A4A8u;
    SET_GPR_U32(ctx, 31, 0x15A4B0u);
    ctx->pc = 0x1753F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1753F0u, 0x15A4A8u, 0x15A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4B0u;
label_15a4b0:
    // 0x15a4b0: 0xc05d502  jal         func_175408
    ctx->pc = 0x15A4B0u;
    SET_GPR_U32(ctx, 31, 0x15A4B8u);
    ctx->pc = 0x175408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175408u, 0x15A4B0u, 0x15A4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4B8u;
label_15a4b8:
    // 0x15a4b8: 0xc05d508  jal         func_175420
    ctx->pc = 0x15A4B8u;
    SET_GPR_U32(ctx, 31, 0x15A4C0u);
    ctx->pc = 0x175420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175420u, 0x15A4B8u, 0x15A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4C0u;
label_15a4c0:
    // 0x15a4c0: 0xc05d50e  jal         func_175438
    ctx->pc = 0x15A4C0u;
    SET_GPR_U32(ctx, 31, 0x15A4C8u);
    ctx->pc = 0x175438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175438u, 0x15A4C0u, 0x15A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4C8u;
label_15a4c8:
    // 0x15a4c8: 0xc05d514  jal         func_175450
    ctx->pc = 0x15A4C8u;
    SET_GPR_U32(ctx, 31, 0x15A4D0u);
    ctx->pc = 0x175450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175450u, 0x15A4C8u, 0x15A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4D0u;
label_15a4d0:
    // 0x15a4d0: 0xc05d51a  jal         func_175468
    ctx->pc = 0x15A4D0u;
    SET_GPR_U32(ctx, 31, 0x15A4D8u);
    ctx->pc = 0x175468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175468u, 0x15A4D0u, 0x15A4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4D8u;
label_15a4d8:
    // 0x15a4d8: 0xc05d520  jal         func_175480
    ctx->pc = 0x15A4D8u;
    SET_GPR_U32(ctx, 31, 0x15A4E0u);
    ctx->pc = 0x175480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175480u, 0x15A4D8u, 0x15A4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4E0u;
label_15a4e0:
    // 0x15a4e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15a4e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a4e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x15A4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A4E8u;
        // 0x15a4ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A4F0u;
label_15a4f0:
    // 0x15a4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a4f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a4fc: 0x805d4f6  j           func_1753D8
    ctx->pc = 0x15A4FCu;
    ctx->pc = 0x15A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A4FCu;
    // 0x15a500: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1753D8u;
    sub_001753D8_0x1753d8(rdram, ctx, runtime); return;
    ctx->pc = 0x15A504u;
    // 0x15a504: 0x0  nop
    ctx->pc = 0x15a504u;
    // NOP
    // 0x15a508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a50c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a514: 0x805d4fc  j           func_1753F0
    ctx->pc = 0x15A514u;
    ctx->pc = 0x15A518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A514u;
    // 0x15a518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1753F0u;
    sub_001753F0_0x1753f0(rdram, ctx, runtime); return;
    ctx->pc = 0x15A51Cu;
    // 0x15a51c: 0x0  nop
    ctx->pc = 0x15a51cu;
    // NOP
    // 0x15a520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a52c: 0x805d502  j           func_175408
    ctx->pc = 0x15A52Cu;
    ctx->pc = 0x15A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A52Cu;
    // 0x15a530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175408u;
    sub_00175408_0x175408(rdram, ctx, runtime); return;
    ctx->pc = 0x15A534u;
    // 0x15a534: 0x0  nop
    ctx->pc = 0x15a534u;
    // NOP
    // 0x15a538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a53c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a544: 0x805d508  j           func_175420
    ctx->pc = 0x15A544u;
    ctx->pc = 0x15A548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A544u;
    // 0x15a548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175420u;
    sub_00175420_0x175420(rdram, ctx, runtime); return;
    ctx->pc = 0x15A54Cu;
    // 0x15a54c: 0x0  nop
    ctx->pc = 0x15a54cu;
    // NOP
    // 0x15a550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a55c: 0x805d50e  j           func_175438
    ctx->pc = 0x15A55Cu;
    ctx->pc = 0x15A560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A55Cu;
    // 0x15a560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175438u;
    sub_00175438_0x175438(rdram, ctx, runtime); return;
    ctx->pc = 0x15A564u;
    // 0x15a564: 0x0  nop
    ctx->pc = 0x15a564u;
    // NOP
    // 0x15a568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a56c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a574: 0x805d514  j           func_175450
    ctx->pc = 0x15A574u;
    ctx->pc = 0x15A578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A574u;
    // 0x15a578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175450u;
    sub_00175450_0x175450(rdram, ctx, runtime); return;
    ctx->pc = 0x15A57Cu;
    // 0x15a57c: 0x0  nop
    ctx->pc = 0x15a57cu;
    // NOP
    // 0x15a580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a58c: 0x805d51a  j           func_175468
    ctx->pc = 0x15A58Cu;
    ctx->pc = 0x15A590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A58Cu;
    // 0x15a590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175468u;
    sub_00175468_0x175468(rdram, ctx, runtime); return;
    ctx->pc = 0x15A594u;
    // 0x15a594: 0x0  nop
    ctx->pc = 0x15a594u;
    // NOP
    // 0x15a598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a59c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a5a4: 0x805d520  j           func_175480
    ctx->pc = 0x15A5A4u;
    ctx->pc = 0x15A5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A5A4u;
    // 0x15a5a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175480u;
    sub_00175480_0x175480(rdram, ctx, runtime); return;
    ctx->pc = 0x15A5ACu;
    // 0x15a5ac: 0x0  nop
    ctx->pc = 0x15a5acu;
    // NOP
    ctx->pc = 0x15a5b0u;
}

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

// Function: entry_10eba0
// Address: 0x10eba0 - 0x10ec00
void entry_10eba0_0x10ec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10eba0_0x10ec00");
#endif

    switch (ctx->pc) {
        case 0x10ebd0u: goto label_10ebd0;
        case 0x10ebdcu: goto label_10ebdc;
        case 0x10ebe8u: goto label_10ebe8;
        default: break;
    }

    ctx->pc = 0x10eba0u;

    // 0x10eba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10eba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10eba4: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10eba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10eba8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10eba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ebac: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10ebacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10ebb0: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x10ebb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x10ebb4: 0x2610f0c0  addiu       $s0, $s0, -0xF40
    ctx->pc = 0x10ebb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963392));
    // 0x10ebb8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10ebb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ebbc: 0xac513f68  sw          $s1, 0x3F68($v0)
    ctx->pc = 0x10ebbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x353F68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x353F68u, _value); } while (0);
    // 0x10ebc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10ebc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ebc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10ebc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10ebc8: 0xc041404  jal         func_105010
    ctx->pc = 0x10EBC8u;
    SET_GPR_U32(ctx, 31, 0x10EBD0u);
    ctx->pc = 0x10EBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EBC8u;
    // 0x10ebcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105010u, 0x10EBC8u, 0x10EBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EBD0u;
label_10ebd0:
    // 0x10ebd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10ebd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ebd4: 0xc041404  jal         func_105010
    ctx->pc = 0x10EBD4u;
    SET_GPR_U32(ctx, 31, 0x10EBDCu);
    ctx->pc = 0x10EBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EBD4u;
    // 0x10ebd8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105010u, 0x10EBD4u, 0x10EBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EBDCu;
label_10ebdc:
    // 0x10ebdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10ebdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ebe0: 0xc041404  jal         func_105010
    ctx->pc = 0x10EBE0u;
    SET_GPR_U32(ctx, 31, 0x10EBE8u);
    ctx->pc = 0x10EBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EBE0u;
    // 0x10ebe4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105010u, 0x10EBE0u, 0x10EBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EBE8u;
label_10ebe8:
    // 0x10ebe8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10ebe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ebec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10ebecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ebf0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10ebf0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ebf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ebf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ebf8: 0x3e00008  jr          $ra
    ctx->pc = 0x10EBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EBF8u;
        // 0x10ebfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EC00u;
}

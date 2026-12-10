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

// Function: sub_00173118
// Address: 0x173118 - 0x1731d8
void sub_00173118_0x173118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173118_0x173118");
#endif

    switch (ctx->pc) {
        case 0x173188u: goto label_173188;
        case 0x1731b4u: goto label_1731b4;
        case 0x1731bcu: goto label_1731bc;
        case 0x1731c4u: goto label_1731c4;
        default: break;
    }

    ctx->pc = 0x173118u;

    // 0x173118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17311c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17311cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173120: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x173120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173124: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x173124u;
    {
        const bool branch_taken_0x173124 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x173128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173124u;
        // 0x173128: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173124) {
            ctx->pc = 0x173150u;
            goto label_173150;
        }
    }
    ctx->pc = 0x17312Cu;
    // 0x17312c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17312cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x173130: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x173134: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173134u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173138: 0x2484e558  addiu       $a0, $a0, -0x1AA8
    ctx->pc = 0x173138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960472));
    // 0x17313c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17313cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173140: 0x24a5e568  addiu       $a1, $a1, -0x1A98
    ctx->pc = 0x173140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
    // 0x173144: 0x805cb98  j           func_172E60
    ctx->pc = 0x173144u;
    ctx->pc = 0x173148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173144u;
    // 0x173148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    sub_00172E60_0x172e60(rdram, ctx, runtime); return;
    ctx->pc = 0x17314Cu;
    // 0x17314c: 0x0  nop
    ctx->pc = 0x17314cu;
    // NOP
label_173150:
    // 0x173150: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x173150u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x173154: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x173154u;
    {
        const bool branch_taken_0x173154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173154u;
        // 0x173158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173154) {
            ctx->pc = 0x173180u;
            goto label_173180;
        }
    }
    ctx->pc = 0x17315Cu;
    // 0x17315c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17315cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x173160: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x173164: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173168: 0x2484e588  addiu       $a0, $a0, -0x1A78
    ctx->pc = 0x173168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960520));
    // 0x17316c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17316cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173170: 0x24a5e598  addiu       $a1, $a1, -0x1A68
    ctx->pc = 0x173170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
    // 0x173174: 0x805cb98  j           func_172E60
    ctx->pc = 0x173174u;
    ctx->pc = 0x173178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173174u;
    // 0x173178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    sub_00172E60_0x172e60(rdram, ctx, runtime); return;
    ctx->pc = 0x17317Cu;
    // 0x17317c: 0x0  nop
    ctx->pc = 0x17317cu;
    // NOP
label_173180:
    // 0x173180: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x173180u;
    SET_GPR_U32(ctx, 31, 0x173188u);
    ctx->pc = 0x173184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173180u;
    // 0x173184: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x173180u, 0x173188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173188u;
label_173188:
    // 0x173188: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x173188u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x17318c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17318cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173190: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173190u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173194: 0x3e00008  jr          $ra
    ctx->pc = 0x173194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173194u;
        // 0x173198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17319Cu;
    // 0x17319c: 0x0  nop
    ctx->pc = 0x17319cu;
    // NOP
    // 0x1731a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1731a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1731a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1731a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1731a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1731a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1731ac: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x1731ACu;
    SET_GPR_U32(ctx, 31, 0x1731B4u);
    ctx->pc = 0x1731B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1731ACu;
    // 0x1731b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1731ACu, 0x1731B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1731B4u;
label_1731b4:
    // 0x1731b4: 0xc05cc76  jal         func_1731D8
    ctx->pc = 0x1731B4u;
    SET_GPR_U32(ctx, 31, 0x1731BCu);
    ctx->pc = 0x1731B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1731B4u;
    // 0x1731b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1731D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1731D8u, 0x1731B4u, 0x1731BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1731BCu;
label_1731bc:
    // 0x1731bc: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x1731BCu;
    SET_GPR_U32(ctx, 31, 0x1731C4u);
    ctx->pc = 0x1731C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1731BCu;
    // 0x1731c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x1731BCu, 0x1731C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1731C4u;
label_1731c4:
    // 0x1731c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1731c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1731c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1731c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1731cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1731ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1731d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1731D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1731D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1731D0u;
        // 0x1731d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1731D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1731D8u;
}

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

// Function: sub_00252270
// Address: 0x252270 - 0x252350
void sub_00252270_0x252270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252270_0x252270");
#endif

    switch (ctx->pc) {
        case 0x25228cu: goto label_25228c;
        case 0x25229cu: goto label_25229c;
        case 0x2522c0u: goto label_2522c0;
        case 0x2522c8u: goto label_2522c8;
        case 0x2522d0u: goto label_2522d0;
        case 0x2522d8u: goto label_2522d8;
        case 0x2522e0u: goto label_2522e0;
        case 0x252318u: goto label_252318;
        case 0x252334u: goto label_252334;
        default: break;
    }

    ctx->pc = 0x252270u;

    // 0x252270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252274: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x252278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25227c: 0x2484c9c0  addiu       $a0, $a0, -0x3640
    ctx->pc = 0x25227cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953408));
    // 0x252280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252284: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x252284u;
    SET_GPR_U32(ctx, 31, 0x25228Cu);
    ctx->pc = 0x252288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252284u;
    // 0x252288: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x252284u, 0x25228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25228Cu;
label_25228c:
    // 0x25228c: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x25228cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x252290: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x252290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x252294: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x252294u;
    SET_GPR_U32(ctx, 31, 0x25229Cu);
    ctx->pc = 0x252298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252294u;
    // 0x252298: 0x24a52170  addiu       $a1, $a1, 0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x252294u, 0x25229Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25229Cu;
label_25229c:
    // 0x25229c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25229cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2522a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2522A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2522A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522A0u;
        // 0x2522a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2522A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2522A8u;
    // 0x2522a8: 0x0  nop
    ctx->pc = 0x2522a8u;
    // NOP
    // 0x2522ac: 0x0  nop
    ctx->pc = 0x2522acu;
    // NOP
    // 0x2522b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2522b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2522b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2522b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2522b8: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x2522B8u;
    SET_GPR_U32(ctx, 31, 0x2522C0u);
    ctx->pc = 0x2522BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2522B8u;
    // 0x2522bc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x2522B8u, 0x2522C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2522C0u;
label_2522c0:
    // 0x2522c0: 0x5c400003  bgtzl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2522C0u;
    {
        const bool branch_taken_0x2522c0 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2522c0) {
            ctx->pc = 0x2522C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2522C0u;
            // 0x2522c4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2522D0u;
            goto label_2522d0;
        }
    }
    ctx->pc = 0x2522C8u;
label_2522c8:
    // 0x2522c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2522C8u;
    {
        const bool branch_taken_0x2522c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2522CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522C8u;
        // 0x2522cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2522c8) {
            ctx->pc = 0x2522E0u;
            goto label_2522e0;
        }
    }
    ctx->pc = 0x2522D0u;
label_2522d0:
    // 0x2522d0: 0xc094e5c  jal         func_253970
    ctx->pc = 0x2522D0u;
    SET_GPR_U32(ctx, 31, 0x2522D8u);
    ctx->pc = 0x253970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253970u, 0x2522D0u, 0x2522D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2522D8u;
label_2522d8:
    // 0x2522d8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2522D8u;
    {
        const bool branch_taken_0x2522d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2522d8) {
            ctx->pc = 0x2522C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2522c8;
        }
    }
    ctx->pc = 0x2522E0u;
label_2522e0:
    // 0x2522e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2522E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2522E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522E0u;
        // 0x2522e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2522E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2522E8u;
    // 0x2522e8: 0x0  nop
    ctx->pc = 0x2522e8u;
    // NOP
    // 0x2522ec: 0x0  nop
    ctx->pc = 0x2522ecu;
    // NOP
    // 0x2522f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2522f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2522f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2522F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2522F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522F4u;
        // 0x2522f8: 0xa064c9dd  sb          $a0, -0x3623($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294953437), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2522F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2522FCu;
    // 0x2522fc: 0x0  nop
    ctx->pc = 0x2522fcu;
    // NOP
    // 0x252300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252304: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x252308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25230c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25230cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252310: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x252310u;
    SET_GPR_U32(ctx, 31, 0x252318u);
    ctx->pc = 0x252314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252310u;
    // 0x252314: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x252310u, 0x252318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252318u;
label_252318:
    // 0x252318: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x252318u;
    {
        const bool branch_taken_0x252318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x252318) {
            ctx->pc = 0x252334u;
            goto label_252334;
        }
    }
    ctx->pc = 0x252320u;
    // 0x252320: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252324: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x252324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x252328: 0xa050c9dc  sb          $s0, -0x3624($v0)
    ctx->pc = 0x252328u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x56C9DCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C9DCu, _value); } while (0);
    // 0x25232c: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x25232Cu;
    SET_GPR_U32(ctx, 31, 0x252334u);
    ctx->pc = 0x252330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25232Cu;
    // 0x252330: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x25232Cu, 0x252334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252334u;
label_252334:
    // 0x252334: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252338: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x252338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25233c: 0x3e00008  jr          $ra
    ctx->pc = 0x25233Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25233Cu;
        // 0x252340: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25233Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252344u;
    // 0x252344: 0x0  nop
    ctx->pc = 0x252344u;
    // NOP
    // 0x252348: 0x0  nop
    ctx->pc = 0x252348u;
    // NOP
    // 0x25234c: 0x0  nop
    ctx->pc = 0x25234cu;
    // NOP
    ctx->pc = 0x252350u;
}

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

// Function: sub_00131F40
// Address: 0x131f40 - 0x132040
void sub_00131F40_0x131f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131F40_0x131f40");
#endif

    switch (ctx->pc) {
        case 0x131f58u: goto label_131f58;
        case 0x131f60u: goto label_131f60;
        case 0x131f74u: goto label_131f74;
        case 0x131f88u: goto label_131f88;
        case 0x131fb4u: goto label_131fb4;
        case 0x131fc8u: goto label_131fc8;
        case 0x131fdcu: goto label_131fdc;
        case 0x131ff0u: goto label_131ff0;
        case 0x131ff4u: goto label_131ff4;
        case 0x132008u: goto label_132008;
        case 0x13201cu: goto label_13201c;
        default: break;
    }

    ctx->pc = 0x131f40u;

    // 0x131f40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x131f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x131f44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x131f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x131f48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x131f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131f4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x131f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131f50: 0xc043600  jal         func_10D800
    ctx->pc = 0x131F50u;
    SET_GPR_U32(ctx, 31, 0x131F58u);
    ctx->pc = 0x131F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F50u;
    // 0x131f54: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D800u, 0x131F50u, 0x131F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F58u;
label_131f58:
    // 0x131f58: 0xc043600  jal         func_10D800
    ctx->pc = 0x131F58u;
    SET_GPR_U32(ctx, 31, 0x131F60u);
    ctx->pc = 0x131F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F58u;
    // 0x131f5c: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D800u, 0x131F58u, 0x131F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F60u;
label_131f60:
    // 0x131f60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131f64: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131f64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x131f68: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x131f68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x131f6c: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131F6Cu;
    SET_GPR_U32(ctx, 31, 0x131F74u);
    ctx->pc = 0x131F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F6Cu;
    // 0x131f70: 0x24070f00  addiu       $a3, $zero, 0xF00 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131F6Cu, 0x131F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F74u;
label_131f74:
    // 0x131f74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131f78: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131f78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x131f7c: 0x24060801  addiu       $a2, $zero, 0x801
    ctx->pc = 0x131f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2049));
    // 0x131f80: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131F80u;
    SET_GPR_U32(ctx, 31, 0x131F88u);
    ctx->pc = 0x131F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F80u;
    // 0x131f84: 0x24070fcc  addiu       $a3, $zero, 0xFCC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4044));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131F80u, 0x131F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F88u;
label_131f88:
    // 0x131f88: 0x24020104  addiu       $v0, $zero, 0x104
    ctx->pc = 0x131f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x131f8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131f90: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x131f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x131f94: 0x34058130  ori         $a1, $zero, 0x8130
    ctx->pc = 0x131f94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33072);
    // 0x131f98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131f98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131f9c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x131f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x131fa0: 0xa7a00028  sh          $zero, 0x28($sp)
    ctx->pc = 0x131fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x131fa4: 0xa7a0002a  sh          $zero, 0x2A($sp)
    ctx->pc = 0x131fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 42), (uint16_t)GPR_U32(ctx, 0));
    // 0x131fa8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x131fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x131fac: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131FACu;
    SET_GPR_U32(ctx, 31, 0x131FB4u);
    ctx->pc = 0x131FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FACu;
    // 0x131fb0: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131FACu, 0x131FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FB4u;
label_131fb4:
    // 0x131fb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131fb8: 0x34058130  ori         $a1, $zero, 0x8130
    ctx->pc = 0x131fb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33072);
    // 0x131fbc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x131fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131fc0: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131FC0u;
    SET_GPR_U32(ctx, 31, 0x131FC8u);
    ctx->pc = 0x131FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FC0u;
    // 0x131fc4: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131FC0u, 0x131FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FC8u;
label_131fc8:
    // 0x131fc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131fcc: 0x34058070  ori         $a1, $zero, 0x8070
    ctx->pc = 0x131fccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32880);
    // 0x131fd0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x131fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131fd4: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131FD4u;
    SET_GPR_U32(ctx, 31, 0x131FDCu);
    ctx->pc = 0x131FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FD4u;
    // 0x131fd8: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131FD4u, 0x131FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FDCu;
label_131fdc:
    // 0x131fdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131fe0: 0x34058070  ori         $a1, $zero, 0x8070
    ctx->pc = 0x131fe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32880);
    // 0x131fe4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x131fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x131fe8: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131FE8u;
    SET_GPR_U32(ctx, 31, 0x131FF0u);
    ctx->pc = 0x131FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FE8u;
    // 0x131fec: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131FE8u, 0x131FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FF0u;
label_131ff0:
    // 0x131ff0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x131ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131ff4:
    // 0x131ff4: 0x36060980  ori         $a2, $s0, 0x980
    ctx->pc = 0x131ff4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2432);
    // 0x131ff8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131ffc: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131ffcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x132000: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132000u;
    SET_GPR_U32(ctx, 31, 0x132008u);
    ctx->pc = 0x132004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132000u;
    // 0x132004: 0x24073fff  addiu       $a3, $zero, 0x3FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132000u, 0x132008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132008u;
label_132008:
    // 0x132008: 0x36060a80  ori         $a2, $s0, 0xA80
    ctx->pc = 0x132008u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2688);
    // 0x13200c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13200cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132010: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x132010u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x132014: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132014u;
    SET_GPR_U32(ctx, 31, 0x13201Cu);
    ctx->pc = 0x132018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132014u;
    // 0x132018: 0x24073fff  addiu       $a3, $zero, 0x3FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132014u, 0x13201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13201Cu;
label_13201c:
    // 0x13201c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13201cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x132020: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x132020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x132024: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x132024u;
    {
        const bool branch_taken_0x132024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132024) {
            ctx->pc = 0x131FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131ff4;
        }
    }
    ctx->pc = 0x13202Cu;
    // 0x13202c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13202cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132030: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x132030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132034: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132038: 0x3e00008  jr          $ra
    ctx->pc = 0x132038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132038u;
        // 0x13203c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132040u;
}

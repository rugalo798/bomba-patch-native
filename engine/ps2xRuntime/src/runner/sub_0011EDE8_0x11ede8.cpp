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

// Function: sub_0011EDE8
// Address: 0x11ede8 - 0x11ef00
void sub_0011EDE8_0x11ede8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EDE8_0x11ede8");
#endif

    switch (ctx->pc) {
        case 0x11ee0cu: goto label_11ee0c;
        case 0x11ee28u: goto label_11ee28;
        case 0x11ee34u: goto label_11ee34;
        case 0x11ee50u: goto label_11ee50;
        case 0x11ee58u: goto label_11ee58;
        case 0x11ee60u: goto label_11ee60;
        case 0x11ee70u: goto label_11ee70;
        case 0x11ee80u: goto label_11ee80;
        case 0x11ee98u: goto label_11ee98;
        case 0x11eeb4u: goto label_11eeb4;
        case 0x11eec0u: goto label_11eec0;
        case 0x11eed0u: goto label_11eed0;
        case 0x11eed8u: goto label_11eed8;
        default: break;
    }

    ctx->pc = 0x11ede8u;

    // 0x11ede8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11ede8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11edec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11edecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11edf0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11edf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11edf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11edf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11edf8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11edf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11edfc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11edfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11ee00: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x11ee00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x11ee04: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x11EE04u;
    SET_GPR_U32(ctx, 31, 0x11EE0Cu);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x11EE04u, 0x11EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE0Cu;
label_11ee0c:
    // 0x11ee0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ee0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee10: 0x3405f7c0  ori         $a1, $zero, 0xF7C0
    ctx->pc = 0x11ee10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63424);
    // 0x11ee14: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11ee14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11ee18: 0x4400033  bltz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x11EE18u;
    {
        const bool branch_taken_0x11ee18 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x11EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EE18u;
        // 0x11ee1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ee18) {
            ctx->pc = 0x11EEE8u;
            goto label_11eee8;
        }
    }
    ctx->pc = 0x11EE20u;
    // 0x11ee20: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11EE20u;
    SET_GPR_U32(ctx, 31, 0x11EE28u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11EE20u, 0x11EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE28u;
label_11ee28:
    // 0x11ee28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ee28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee2c: 0xc047f70  jal         func_11FDC0
    ctx->pc = 0x11EE2Cu;
    SET_GPR_U32(ctx, 31, 0x11EE34u);
    ctx->pc = 0x11FDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDC0u, 0x11EE2Cu, 0x11EE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE34u;
label_11ee34:
    // 0x11ee34: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x11ee34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11ee38: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x11ee38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x11ee3c: 0x10207a  dsrl        $a0, $s0, 1
    ctx->pc = 0x11ee3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) >> 1);
    // 0x11ee40: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11EE40u;
    {
        const bool branch_taken_0x11ee40 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x11EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EE40u;
        // 0x11ee44: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ee40) {
            ctx->pc = 0x11EE58u;
            goto label_11ee58;
        }
    }
    ctx->pc = 0x11EE48u;
    // 0x11ee48: 0xc047b16  jal         func_11EC58
    ctx->pc = 0x11EE48u;
    SET_GPR_U32(ctx, 31, 0x11EE50u);
    ctx->pc = 0x11EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EE48u;
    // 0x11ee4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EC58u, 0x11EE48u, 0x11EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE50u;
label_11ee50:
    // 0x11ee50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11EE50u;
    {
        const bool branch_taken_0x11ee50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ee50) {
            ctx->pc = 0x11EE70u;
            goto label_11ee70;
        }
    }
    ctx->pc = 0x11EE58u;
label_11ee58:
    // 0x11ee58: 0xc047b16  jal         func_11EC58
    ctx->pc = 0x11EE58u;
    SET_GPR_U32(ctx, 31, 0x11EE60u);
    ctx->pc = 0x11EC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EC58u, 0x11EE58u, 0x11EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE60u;
label_11ee60:
    // 0x11ee60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ee60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee64: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11ee64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee68: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11EE68u;
    SET_GPR_U32(ctx, 31, 0x11EE70u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11EE68u, 0x11EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE70u;
label_11ee70:
    // 0x11ee70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ee70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ee74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee78: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11EE78u;
    SET_GPR_U32(ctx, 31, 0x11EE80u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11EE78u, 0x11EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE80u;
label_11ee80:
    // 0x11ee80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11ee80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11ee84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11ee88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ee8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee90: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x11EE90u;
    SET_GPR_U32(ctx, 31, 0x11EE98u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x11EE90u, 0x11EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE98u;
label_11ee98:
    // 0x11ee98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ee98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11ee9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eea0: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11EEA0u;
    {
        const bool branch_taken_0x11eea0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x11eea0) {
            ctx->pc = 0x11EED0u;
            goto label_11eed0;
        }
    }
    ctx->pc = 0x11EEA8u;
    // 0x11eea8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11eea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eeac: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11EEACu;
    SET_GPR_U32(ctx, 31, 0x11EEB4u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11EEACu, 0x11EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EEB4u;
label_11eeb4:
    // 0x11eeb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11eeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eeb8: 0xc047f70  jal         func_11FDC0
    ctx->pc = 0x11EEB8u;
    SET_GPR_U32(ctx, 31, 0x11EEC0u);
    ctx->pc = 0x11FDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDC0u, 0x11EEB8u, 0x11EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EEC0u;
label_11eec0:
    // 0x11eec0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11eec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11eec4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11eec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11eec8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11EEC8u;
    {
        const bool branch_taken_0x11eec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EEC8u;
        // 0x11eecc: 0x202802f  dsubu       $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) - GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eec8) {
            ctx->pc = 0x11EEE4u;
            goto label_11eee4;
        }
    }
    ctx->pc = 0x11EED0u;
label_11eed0:
    // 0x11eed0: 0xc047f70  jal         func_11FDC0
    ctx->pc = 0x11EED0u;
    SET_GPR_U32(ctx, 31, 0x11EED8u);
    ctx->pc = 0x11FDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDC0u, 0x11EED0u, 0x11EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EED8u;
label_11eed8:
    // 0x11eed8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11eed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11eedc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11eedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11eee0: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x11eee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_11eee4:
    // 0x11eee4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11eee4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11eee8:
    // 0x11eee8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11eee8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11eeec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11eeecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11eef0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11eef0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11eef4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11eef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11eef8: 0x3e00008  jr          $ra
    ctx->pc = 0x11EEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EEF8u;
        // 0x11eefc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EF00u;
}

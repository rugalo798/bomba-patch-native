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

// Function: sub_0011EF00
// Address: 0x11ef00 - 0x11f068
void sub_0011EF00_0x11ef00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EF00_0x11ef00");
#endif

    switch (ctx->pc) {
        case 0x11ef1cu: goto label_11ef1c;
        case 0x11ef30u: goto label_11ef30;
        case 0x11ef4cu: goto label_11ef4c;
        case 0x11ef58u: goto label_11ef58;
        case 0x11ef74u: goto label_11ef74;
        case 0x11ef88u: goto label_11ef88;
        case 0x11ef98u: goto label_11ef98;
        case 0x11efa8u: goto label_11efa8;
        case 0x11efc0u: goto label_11efc0;
        case 0x11efdcu: goto label_11efdc;
        case 0x11efe8u: goto label_11efe8;
        case 0x11eff8u: goto label_11eff8;
        case 0x11f000u: goto label_11f000;
        case 0x11f028u: goto label_11f028;
        case 0x11f048u: goto label_11f048;
        case 0x11f058u: goto label_11f058;
        default: break;
    }

    ctx->pc = 0x11ef00u;

label_11ef00:
    // 0x11ef00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11ef00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11ef04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11ef04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11ef08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11ef08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11ef0c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11ef0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11ef10: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x11ef10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x11ef14: 0xc047c6c  jal         func_11F1B0
    ctx->pc = 0x11EF14u;
    SET_GPR_U32(ctx, 31, 0x11EF1Cu);
    ctx->pc = 0x11F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1B0u, 0x11EF14u, 0x11EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF1Cu;
label_11ef1c:
    // 0x11ef1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11ef1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11ef20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ef24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef28: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x11EF28u;
    SET_GPR_U32(ctx, 31, 0x11EF30u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x11EF28u, 0x11EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF30u;
label_11ef30:
    // 0x11ef30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ef30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef34: 0x3405f7c0  ori         $a1, $zero, 0xF7C0
    ctx->pc = 0x11ef34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63424);
    // 0x11ef38: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11ef38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11ef3c: 0x4400034  bltz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x11EF3Cu;
    {
        const bool branch_taken_0x11ef3c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x11EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EF3Cu;
        // 0x11ef40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ef3c) {
            ctx->pc = 0x11F010u;
            goto label_11f010;
        }
    }
    ctx->pc = 0x11EF44u;
    // 0x11ef44: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11EF44u;
    SET_GPR_U32(ctx, 31, 0x11EF4Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11EF44u, 0x11EF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF4Cu;
label_11ef4c:
    // 0x11ef4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ef4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef50: 0xc047f70  jal         func_11FDC0
    ctx->pc = 0x11EF50u;
    SET_GPR_U32(ctx, 31, 0x11EF58u);
    ctx->pc = 0x11FDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDC0u, 0x11EF50u, 0x11EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF58u;
label_11ef58:
    // 0x11ef58: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x11ef58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11ef5c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x11ef5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x11ef60: 0x10207a  dsrl        $a0, $s0, 1
    ctx->pc = 0x11ef60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) >> 1);
    // 0x11ef64: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11EF64u;
    {
        const bool branch_taken_0x11ef64 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x11EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EF64u;
        // 0x11ef68: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ef64) {
            ctx->pc = 0x11EF80u;
            goto label_11ef80;
        }
    }
    ctx->pc = 0x11EF6Cu;
    // 0x11ef6c: 0xc047b16  jal         func_11EC58
    ctx->pc = 0x11EF6Cu;
    SET_GPR_U32(ctx, 31, 0x11EF74u);
    ctx->pc = 0x11EF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EF6Cu;
    // 0x11ef70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EC58u, 0x11EF6Cu, 0x11EF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF74u;
label_11ef74:
    // 0x11ef74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11EF74u;
    {
        const bool branch_taken_0x11ef74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ef74) {
            ctx->pc = 0x11EF98u;
            goto label_11ef98;
        }
    }
    ctx->pc = 0x11EF7Cu;
    // 0x11ef7c: 0x0  nop
    ctx->pc = 0x11ef7cu;
    // NOP
label_11ef80:
    // 0x11ef80: 0xc047b16  jal         func_11EC58
    ctx->pc = 0x11EF80u;
    SET_GPR_U32(ctx, 31, 0x11EF88u);
    ctx->pc = 0x11EC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EC58u, 0x11EF80u, 0x11EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF88u;
label_11ef88:
    // 0x11ef88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ef88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef8c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11ef8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef90: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11EF90u;
    SET_GPR_U32(ctx, 31, 0x11EF98u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11EF90u, 0x11EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF98u;
label_11ef98:
    // 0x11ef98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ef98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ef9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efa0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11EFA0u;
    SET_GPR_U32(ctx, 31, 0x11EFA8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11EFA0u, 0x11EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EFA8u;
label_11efa8:
    // 0x11efa8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11efa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11efacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efb0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11efb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11efb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efb8: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x11EFB8u;
    SET_GPR_U32(ctx, 31, 0x11EFC0u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x11EFB8u, 0x11EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EFC0u;
label_11efc0:
    // 0x11efc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11efc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11efc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efc8: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11EFC8u;
    {
        const bool branch_taken_0x11efc8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x11efc8) {
            ctx->pc = 0x11EFF8u;
            goto label_11eff8;
        }
    }
    ctx->pc = 0x11EFD0u;
    // 0x11efd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11efd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efd4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11EFD4u;
    SET_GPR_U32(ctx, 31, 0x11EFDCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11EFD4u, 0x11EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EFDCu;
label_11efdc:
    // 0x11efdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11efdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efe0: 0xc047f70  jal         func_11FDC0
    ctx->pc = 0x11EFE0u;
    SET_GPR_U32(ctx, 31, 0x11EFE8u);
    ctx->pc = 0x11FDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDC0u, 0x11EFE0u, 0x11EFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EFE8u;
label_11efe8:
    // 0x11efe8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11efe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11efec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11efecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11eff0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11EFF0u;
    {
        const bool branch_taken_0x11eff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EFF0u;
        // 0x11eff4: 0x202802f  dsubu       $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) - GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eff0) {
            ctx->pc = 0x11F00Cu;
            goto label_11f00c;
        }
    }
    ctx->pc = 0x11EFF8u;
label_11eff8:
    // 0x11eff8: 0xc047f70  jal         func_11FDC0
    ctx->pc = 0x11EFF8u;
    SET_GPR_U32(ctx, 31, 0x11F000u);
    ctx->pc = 0x11FDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDC0u, 0x11EFF8u, 0x11F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F000u;
label_11f000:
    // 0x11f000: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11f000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11f004: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11f004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11f008: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x11f008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_11f00c:
    // 0x11f00c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11f00cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11f010:
    // 0x11f010: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11f010u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f014: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11f014u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11f018: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11f018u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f01c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11f01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11f020: 0x3e00008  jr          $ra
    ctx->pc = 0x11F020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F020u;
        // 0x11f024: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F028u;
label_11f028:
    // 0x11f028: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x11f028u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11f02c: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x11f02cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x11f030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11f030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11f034: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x11f034u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11f038: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x11F038u;
    {
        const bool branch_taken_0x11f038 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F038u;
        // 0x11f03c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f038) {
            ctx->pc = 0x11F058u;
            goto label_11f058;
        }
    }
    ctx->pc = 0x11F040u;
    // 0x11f040: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x11F040u;
    SET_GPR_U32(ctx, 31, 0x11F048u);
    ctx->pc = 0x11F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F040u;
    // 0x11f044: 0x46000b07  neg.s       $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    goto label_11ef00;
    ctx->pc = 0x11F048u;
label_11f048:
    // 0x11f048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11f048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f04c: 0x2102f  dsubu       $v0, $zero, $v0
    ctx->pc = 0x11f04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
    // 0x11f050: 0x3e00008  jr          $ra
    ctx->pc = 0x11F050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F050u;
        // 0x11f054: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F058u;
label_11f058:
    // 0x11f058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11f058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f05c: 0x8047bc0  j           func_11EF00
    ctx->pc = 0x11F05Cu;
    ctx->pc = 0x11F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F05Cu;
    // 0x11f060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_11ef00;
    ctx->pc = 0x11F064u;
    // 0x11f064: 0x0  nop
    ctx->pc = 0x11f064u;
    // NOP
    ctx->pc = 0x11f068u;
}

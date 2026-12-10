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

// Function: sub_00110F00
// Address: 0x110f00 - 0x111000
void sub_00110F00_0x110f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110F00_0x110f00");
#endif

    switch (ctx->pc) {
        case 0x110f5cu: goto label_110f5c;
        case 0x110f70u: goto label_110f70;
        case 0x110f84u: goto label_110f84;
        case 0x110f8cu: goto label_110f8c;
        case 0x110f9cu: goto label_110f9c;
        case 0x110ff0u: goto label_110ff0;
        default: break;
    }

    ctx->pc = 0x110f00u;

    // 0x110f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x110f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x110f04: 0x3c0208ca  lui         $v0, 0x8CA
    ctx->pc = 0x110f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2250 << 16));
    // 0x110f08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110f0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x110f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110f10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x110f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x110f14: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x110f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110f18: 0x72020019  multu1      $zero, $s0, $v0
    ctx->pc = 0x110f18u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 16) * (uint64_t)GPR_U32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x110f1c: 0x820019  multu       $a0, $v0
    ctx->pc = 0x110f1cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x110f20: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x110f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x110f24: 0x34a54240  ori         $a1, $a1, 0x4240
    ctx->pc = 0x110f24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16960);
    // 0x110f28: 0x70008010  mfhi1       $s0
    ctx->pc = 0x110f28u;
    SET_GPR_U64(ctx, 16, ctx->hi1);
    // 0x110f2c: 0x3012  mflo        $a2
    ctx->pc = 0x110f2cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x110f30: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x110f30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x110f34: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x110f34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x110f38: 0x2010  mfhi        $a0
    ctx->pc = 0x110f38u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x110f3c: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x110f3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x110f40: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x110f40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x110f44: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x110f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x110f48: 0x70003012  mflo1       $a2
    ctx->pc = 0x110f48u;
    SET_GPR_U64(ctx, 6, ctx->lo1);
    // 0x110f4c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x110f4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x110f50: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x110f50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x110f54: 0xc04785c  jal         func_11E170
    ctx->pc = 0x110F54u;
    SET_GPR_U32(ctx, 31, 0x110F5Cu);
    ctx->pc = 0x110F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110F54u;
    // 0x110f58: 0x2068025  or          $s0, $s0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x110F54u, 0x110F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110F5Cu;
label_110f5c:
    // 0x110f5c: 0x202102d  daddu       $v0, $s0, $v0
    ctx->pc = 0x110f5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
    // 0x110f60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x110f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110f64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110f64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110f68: 0x3e00008  jr          $ra
    ctx->pc = 0x110F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F68u;
        // 0x110f6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110F70u;
label_110f70:
    // 0x110f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x110f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x110f74: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110F74u;
    {
        const bool branch_taken_0x110f74 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x110F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F74u;
        // 0x110f78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110f74) {
            ctx->pc = 0x110F8Cu;
            goto label_110f8c;
        }
    }
    ctx->pc = 0x110F7Cu;
    // 0x110f7c: 0xc047b40  jal         func_11ED00
    ctx->pc = 0x110F7Cu;
    SET_GPR_U32(ctx, 31, 0x110F84u);
    ctx->pc = 0x11ED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11ED00u, 0x110F7Cu, 0x110F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110F84u;
label_110f84:
    // 0x110f84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x110F84u;
    {
        const bool branch_taken_0x110f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F84u;
        // 0x110f88: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110f84) {
            ctx->pc = 0x110FA0u;
            goto label_110fa0;
        }
    }
    ctx->pc = 0x110F8Cu;
label_110f8c:
    // 0x110f8c: 0x4107a  dsrl        $v0, $a0, 1
    ctx->pc = 0x110f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> 1);
    // 0x110f90: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x110f90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x110f94: 0xc047b40  jal         func_11ED00
    ctx->pc = 0x110F94u;
    SET_GPR_U32(ctx, 31, 0x110F9Cu);
    ctx->pc = 0x110F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110F94u;
    // 0x110f98: 0x822025  or          $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11ED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11ED00u, 0x110F94u, 0x110F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110F9Cu;
label_110f9c:
    // 0x110f9c: 0x46000040  add.s       $f1, $f0, $f0
    ctx->pc = 0x110f9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_110fa0:
    // 0x110fa0: 0x3c014d0c  lui         $at, 0x4D0C
    ctx->pc = 0x110fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19724 << 16));
    // 0x110fa4: 0x3421a000  ori         $at, $at, 0xA000
    ctx->pc = 0x110fa4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)40960);
    // 0x110fa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x110fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x110facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110fb0: 0x0  nop
    ctx->pc = 0x110fb0u;
    // NOP
    // 0x110fb4: 0x0  nop
    ctx->pc = 0x110fb4u;
    // NOP
    // 0x110fb8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x110fb8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x110fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x110FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FBCu;
        // 0x110fc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110FC4u;
    // 0x110fc4: 0x0  nop
    ctx->pc = 0x110fc4u;
    // NOP
    // 0x110fc8: 0x3c014d0c  lui         $at, 0x4D0C
    ctx->pc = 0x110fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19724 << 16));
    // 0x110fcc: 0x3421a000  ori         $at, $at, 0xA000
    ctx->pc = 0x110fccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)40960);
    // 0x110fd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x110fd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110fd4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x110fd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x110fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x110fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x110fdc: 0x0  nop
    ctx->pc = 0x110fdcu;
    // NOP
    // 0x110fe0: 0x0  nop
    ctx->pc = 0x110fe0u;
    // NOP
    // 0x110fe4: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x110fe4u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x110fe8: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x110FE8u;
    SET_GPR_U32(ctx, 31, 0x110FF0u);
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x110FE8u, 0x110FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110FF0u;
label_110ff0:
    // 0x110ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x110ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x110FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FF4u;
        // 0x110ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110FFCu;
    // 0x110ffc: 0x0  nop
    ctx->pc = 0x110ffcu;
    // NOP
    ctx->pc = 0x111000u;
}

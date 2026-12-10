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

// Function: sub_00246F90
// Address: 0x246f90 - 0x2470a0
void sub_00246F90_0x246f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246F90_0x246f90");
#endif

    switch (ctx->pc) {
        case 0x246fd8u: goto label_246fd8;
        case 0x246fe0u: goto label_246fe0;
        case 0x24700cu: goto label_24700c;
        case 0x247014u: goto label_247014;
        case 0x24701cu: goto label_24701c;
        case 0x247048u: goto label_247048;
        case 0x247050u: goto label_247050;
        case 0x247058u: goto label_247058;
        case 0x247084u: goto label_247084;
        default: break;
    }

    ctx->pc = 0x246f90u;

    // 0x246f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x246f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x246f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x246f98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x246f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x246f9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x246f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246fa0: 0x2e010010  sltiu       $at, $s0, 0x10
    ctx->pc = 0x246fa0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x246fa4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x246FA4u;
    {
        const bool branch_taken_0x246fa4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x246fa4) {
            ctx->pc = 0x246FB0u;
            goto label_246fb0;
        }
    }
    ctx->pc = 0x246FACu;
    // 0x246fac: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x246facu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_246fb0:
    // 0x246fb0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x246fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x246fb4: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x246FB4u;
    {
        const bool branch_taken_0x246fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x246fb4) {
            ctx->pc = 0x247050u;
            goto label_247050;
        }
    }
    ctx->pc = 0x246FBCu;
    // 0x246fbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x246fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246fc0: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x246FC0u;
    {
        const bool branch_taken_0x246fc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x246fc0) {
            ctx->pc = 0x247014u;
            goto label_247014;
        }
    }
    ctx->pc = 0x246FC8u;
    // 0x246fc8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x246FC8u;
    {
        const bool branch_taken_0x246fc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x246fc8) {
            ctx->pc = 0x246FD8u;
            goto label_246fd8;
        }
    }
    ctx->pc = 0x246FD0u;
    // 0x246fd0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x246FD0u;
    {
        const bool branch_taken_0x246fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246FD0u;
        // 0x246fd4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246fd0) {
            ctx->pc = 0x247088u;
            goto label_247088;
        }
    }
    ctx->pc = 0x246FD8u;
label_246fd8:
    // 0x246fd8: 0xc091cdc  jal         func_247370
    ctx->pc = 0x246FD8u;
    SET_GPR_U32(ctx, 31, 0x246FE0u);
    ctx->pc = 0x247370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247370u, 0x246FD8u, 0x246FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246FE0u;
label_246fe0:
    // 0x246fe0: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x246fe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x246fe4: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x246fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x246fe8: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x246fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x246fec: 0x430019  multu       $v0, $v1
    ctx->pc = 0x246fecu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x246ff0: 0x1810  mfhi        $v1
    ctx->pc = 0x246ff0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x246ff4: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x246ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x246ff8: 0x3444000c  ori         $a0, $v0, 0xC
    ctx->pc = 0x246ff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x246ffc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x246ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247000: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x247000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247004: 0xc091520  jal         func_245480
    ctx->pc = 0x247004u;
    SET_GPR_U32(ctx, 31, 0x24700Cu);
    ctx->pc = 0x247008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247004u;
    // 0x247008: 0x32942  srl         $a1, $v1, 5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x247004u, 0x24700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24700Cu;
label_24700c:
    // 0x24700c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x24700Cu;
    {
        const bool branch_taken_0x24700c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24700c) {
            ctx->pc = 0x247084u;
            goto label_247084;
        }
    }
    ctx->pc = 0x247014u;
label_247014:
    // 0x247014: 0xc091cd8  jal         func_247360
    ctx->pc = 0x247014u;
    SET_GPR_U32(ctx, 31, 0x24701Cu);
    ctx->pc = 0x247360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247360u, 0x247014u, 0x24701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24701Cu;
label_24701c:
    // 0x24701c: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x24701cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x247020: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x247020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x247024: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x247024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x247028: 0x430019  multu       $v0, $v1
    ctx->pc = 0x247028u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x24702c: 0x1810  mfhi        $v1
    ctx->pc = 0x24702cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x247030: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x247030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x247034: 0x3444000d  ori         $a0, $v0, 0xD
    ctx->pc = 0x247034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x247038: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x247038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24703c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24703cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247040: 0xc091520  jal         func_245480
    ctx->pc = 0x247040u;
    SET_GPR_U32(ctx, 31, 0x247048u);
    ctx->pc = 0x247044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247040u;
    // 0x247044: 0x32942  srl         $a1, $v1, 5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x247040u, 0x247048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247048u;
label_247048:
    // 0x247048: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x247048u;
    {
        const bool branch_taken_0x247048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247048) {
            ctx->pc = 0x247084u;
            goto label_247084;
        }
    }
    ctx->pc = 0x247050u;
label_247050:
    // 0x247050: 0xc091ce0  jal         func_247380
    ctx->pc = 0x247050u;
    SET_GPR_U32(ctx, 31, 0x247058u);
    ctx->pc = 0x247380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247380u, 0x247050u, 0x247058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247058u;
label_247058:
    // 0x247058: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x247058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24705c: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x24705cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x247060: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x247060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x247064: 0x430019  multu       $v0, $v1
    ctx->pc = 0x247064u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x247068: 0x1810  mfhi        $v1
    ctx->pc = 0x247068u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x24706c: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x24706cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x247070: 0x3444000e  ori         $a0, $v0, 0xE
    ctx->pc = 0x247070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x247074: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x247074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247078: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x247078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24707c: 0xc091520  jal         func_245480
    ctx->pc = 0x24707Cu;
    SET_GPR_U32(ctx, 31, 0x247084u);
    ctx->pc = 0x247080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24707Cu;
    // 0x247080: 0x32942  srl         $a1, $v1, 5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24707Cu, 0x247084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247084u;
label_247084:
    // 0x247084: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247088:
    // 0x247088: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x247088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24708c: 0x3e00008  jr          $ra
    ctx->pc = 0x24708Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24708Cu;
        // 0x247090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24708Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247094u;
    // 0x247094: 0x0  nop
    ctx->pc = 0x247094u;
    // NOP
    // 0x247098: 0x0  nop
    ctx->pc = 0x247098u;
    // NOP
    // 0x24709c: 0x0  nop
    ctx->pc = 0x24709cu;
    // NOP
    ctx->pc = 0x2470a0u;
}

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

// Function: sub_003244F0
// Address: 0x3244f0 - 0x324580
void sub_003244F0_0x3244f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003244F0_0x3244f0");
#endif

    switch (ctx->pc) {
        case 0x32453cu: goto label_32453c;
        case 0x324550u: goto label_324550;
        default: break;
    }

    ctx->pc = 0x3244f0u;

    // 0x3244f0: 0x46006305  abs.s       $f12, $f12
    ctx->pc = 0x3244f0u;
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    // 0x3244f4: 0x3c024655  lui         $v0, 0x4655
    ctx->pc = 0x3244f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
    // 0x3244f8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x3244f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x3244fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3244fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324500: 0x0  nop
    ctx->pc = 0x324500u;
    // NOP
    // 0x324504: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x324504u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324508: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x324508u;
    {
        const bool branch_taken_0x324508 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x324508) {
            ctx->pc = 0x32453Cu;
            goto label_32453c;
        }
    }
    ctx->pc = 0x324510u;
    // 0x324510: 0x46006846  mov.s       $f1, $f13
    ctx->pc = 0x324510u;
    ctx->f[1] = FPU_MOV_S(ctx->f[13]);
    // 0x324514: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x324514u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x324518: 0x3c02460b  lui         $v0, 0x460B
    ctx->pc = 0x324518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17931 << 16));
    // 0x32451c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32451cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x324520: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324520u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324524: 0x0  nop
    ctx->pc = 0x324524u;
    // NOP
    // 0x324528: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x324528u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32452c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x32452Cu;
    {
        const bool branch_taken_0x32452c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32452c) {
            ctx->pc = 0x32453Cu;
            goto label_32453c;
        }
    }
    ctx->pc = 0x324534u;
    // 0x324534: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324534u;
    {
        const bool branch_taken_0x324534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324534u;
        // 0x324538: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324534) {
            ctx->pc = 0x324540u;
            goto label_324540;
        }
    }
    ctx->pc = 0x32453Cu;
label_32453c:
    // 0x32453c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32453cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324540:
    // 0x324540: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324540u;
    {
        const bool branch_taken_0x324540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x324540) {
            ctx->pc = 0x324550u;
            goto label_324550;
        }
    }
    ctx->pc = 0x324548u;
    // 0x324548: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x324548u;
    {
        const bool branch_taken_0x324548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324548u;
        // 0x32454c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324548) {
            ctx->pc = 0x324578u;
            goto label_324578;
        }
    }
    ctx->pc = 0x324550u;
label_324550:
    // 0x324550: 0x46006845  abs.s       $f1, $f13
    ctx->pc = 0x324550u;
    ctx->f[1] = FPU_ABS_S(ctx->f[13]);
    // 0x324554: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x324554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x324558: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x324558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x32455c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32455cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324560: 0x0  nop
    ctx->pc = 0x324560u;
    // NOP
    // 0x324564: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x324564u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324568: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x324568u;
    {
        const bool branch_taken_0x324568 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x32456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324568u;
        // 0x32456c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324568) {
            ctx->pc = 0x324574u;
            goto label_324574;
        }
    }
    ctx->pc = 0x324570u;
    // 0x324570: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x324570u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324574:
    // 0x324574: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x324574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_324578:
    // 0x324578: 0x3e00008  jr          $ra
    ctx->pc = 0x324578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324580u;
}

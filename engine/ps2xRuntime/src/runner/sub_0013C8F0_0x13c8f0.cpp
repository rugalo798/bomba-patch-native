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

// Function: sub_0013C8F0
// Address: 0x13c8f0 - 0x13cae0
void sub_0013C8F0_0x13c8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C8F0_0x13c8f0");
#endif

    switch (ctx->pc) {
        case 0x13c94cu: goto label_13c94c;
        case 0x13c960u: goto label_13c960;
        case 0x13c96cu: goto label_13c96c;
        case 0x13c974u: goto label_13c974;
        case 0x13c98cu: goto label_13c98c;
        case 0x13c9a4u: goto label_13c9a4;
        case 0x13c9c0u: goto label_13c9c0;
        case 0x13c9e8u: goto label_13c9e8;
        case 0x13ca08u: goto label_13ca08;
        case 0x13ca20u: goto label_13ca20;
        case 0x13ca30u: goto label_13ca30;
        case 0x13ca68u: goto label_13ca68;
        case 0x13ca74u: goto label_13ca74;
        case 0x13caa8u: goto label_13caa8;
        default: break;
    }

    ctx->pc = 0x13c8f0u;

    // 0x13c8f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x13c8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x13c8f4: 0x8f829af8  lw          $v0, -0x6508($gp)
    ctx->pc = 0x13c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941432)));
    // 0x13c8f8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x13c8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x13c8fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13c8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13c900: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13c900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13c904: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x13c904u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c908: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13c908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13c90c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13c90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13c910: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13c910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13c914: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13c914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13c918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13c918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13c91c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13c91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13c920: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x13c920u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x13c924: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x13C924u;
    {
        const bool branch_taken_0x13c924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C924u;
        // 0x13c928: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c924) {
            ctx->pc = 0x13C97Cu;
            goto label_13c97c;
        }
    }
    ctx->pc = 0x13C92Cu;
    // 0x13c92c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13c92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13c930: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x13c930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13c934: 0x2442d780  addiu       $v0, $v0, -0x2880
    ctx->pc = 0x13c934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956928));
    // 0x13c938: 0x2193c  dsll32      $v1, $v0, 4
    ctx->pc = 0x13c938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 4));
    // 0x13c93c: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x13c93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x13c940: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13c940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13c944: 0xc040cb6  jal         func_1032D8
    ctx->pc = 0x13C944u;
    SET_GPR_U32(ctx, 31, 0x13C94Cu);
    ctx->pc = 0x13C948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C944u;
    // 0x13c948: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032D8u, 0x13C944u, 0x13C94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C94Cu;
label_13c94c:
    // 0x13c94c: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x13c94cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x13c950: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x13c950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13c954: 0x24a50cc0  addiu       $a1, $a1, 0xCC0
    ctx->pc = 0x13c954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3264));
    // 0x13c958: 0xc040cf6  jal         func_1033D8
    ctx->pc = 0x13C958u;
    SET_GPR_U32(ctx, 31, 0x13C960u);
    ctx->pc = 0x13C95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C958u;
    // 0x13c95c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1033D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1033D8u, 0x13C958u, 0x13C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C960u;
label_13c960:
    // 0x13c960: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x13c960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13c964: 0xc040d12  jal         func_103448
    ctx->pc = 0x13C964u;
    SET_GPR_U32(ctx, 31, 0x13C96Cu);
    ctx->pc = 0x13C968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C964u;
    // 0x13c968: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103448u, 0x13C964u, 0x13C96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C96Cu;
label_13c96c:
    // 0x13c96c: 0xc040cba  jal         func_1032E8
    ctx->pc = 0x13C96Cu;
    SET_GPR_U32(ctx, 31, 0x13C974u);
    ctx->pc = 0x13C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C96Cu;
    // 0x13c970: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032E8u, 0x13C96Cu, 0x13C974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C974u;
label_13c974:
    // 0x13c974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13c974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c978: 0xaf829af8  sw          $v0, -0x6508($gp)
    ctx->pc = 0x13c978u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941432), GPR_U32(ctx, 2));
label_13c97c:
    // 0x13c97c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13c97cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13c980: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13c980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c984: 0xc0484ac  jal         func_1212B0
    ctx->pc = 0x13C984u;
    SET_GPR_U32(ctx, 31, 0x13C98Cu);
    ctx->pc = 0x13C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C984u;
    // 0x13c988: 0x2484d780  addiu       $a0, $a0, -0x2880 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1212B0u, 0x13C984u, 0x13C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C98Cu;
label_13c98c:
    // 0x13c98c: 0x8f839b0c  lw          $v1, -0x64F4($gp)
    ctx->pc = 0x13c98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13c990: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13c990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13c994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13c994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c998: 0x8c750008  lw          $s5, 0x8($v1)
    ctx->pc = 0x13c998u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13c99c: 0xc04f340  jal         func_13CD00
    ctx->pc = 0x13C99Cu;
    SET_GPR_U32(ctx, 31, 0x13C9A4u);
    ctx->pc = 0x13C9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C99Cu;
    // 0x13c9a0: 0xac55d984  sw          $s5, -0x267C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294957444), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CD00u, 0x13C99Cu, 0x13C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C9A4u;
label_13c9a4:
    // 0x13c9a4: 0x8e36004c  lw          $s6, 0x4C($s1)
    ctx->pc = 0x13c9a4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x13c9a8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x13c9a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c9ac: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x13c9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x13c9b0: 0x16082a  slt         $at, $zero, $s6
    ctx->pc = 0x13c9b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x13c9b4: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x13C9B4u;
    {
        const bool branch_taken_0x13c9b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C9B4u;
        // 0x13c9b8: 0x2229021  addu        $s2, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c9b4) {
            ctx->pc = 0x13CA00u;
            goto label_13ca00;
        }
    }
    ctx->pc = 0x13C9BCu;
    // 0x13c9bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13c9bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c9c0:
    // 0x13c9c0: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x13c9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x13c9c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13c9c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13c9c8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13c9cc: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x13c9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c9d0: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x13c9d0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13c9d4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x13C9D4u;
    {
        const bool branch_taken_0x13c9d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13c9d4) {
            ctx->pc = 0x13C9E8u;
            goto label_13c9e8;
        }
    }
    ctx->pc = 0x13C9DCu;
    // 0x13c9dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13c9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c9e0: 0xc04f2b8  jal         func_13CAE0
    ctx->pc = 0x13C9E0u;
    SET_GPR_U32(ctx, 31, 0x13C9E8u);
    ctx->pc = 0x13C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C9E0u;
    // 0x13c9e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CAE0u, 0x13C9E0u, 0x13C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C9E8u;
label_13c9e8:
    // 0x13c9e8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x13c9e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x13c9ec: 0x296102a  slt         $v0, $s4, $s6
    ctx->pc = 0x13c9ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x13c9f0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x13c9f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x13c9f4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x13C9F4u;
    {
        const bool branch_taken_0x13c9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C9F4u;
        // 0x13c9f8: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c9f4) {
            ctx->pc = 0x13C9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c9c0;
        }
    }
    ctx->pc = 0x13C9FCu;
    // 0x13c9fc: 0x0  nop
    ctx->pc = 0x13c9fcu;
    // NOP
label_13ca00:
    // 0x13ca00: 0xc0407be  jal         func_101EF8
    ctx->pc = 0x13CA00u;
    SET_GPR_U32(ctx, 31, 0x13CA08u);
    ctx->pc = 0x13CA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CA00u;
    // 0x13ca04: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EF8u, 0x13CA00u, 0x13CA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CA08u;
label_13ca08:
    // 0x13ca08: 0x2a010200  slti        $at, $s0, 0x200
    ctx->pc = 0x13ca08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x13ca0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13ca0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ca10: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x13CA10u;
    {
        const bool branch_taken_0x13ca10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CA10u;
        // 0x13ca14: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ca10) {
            ctx->pc = 0x13CA20u;
            goto label_13ca20;
        }
    }
    ctx->pc = 0x13CA18u;
    // 0x13ca18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13CA18u;
    {
        const bool branch_taken_0x13ca18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CA18u;
        // 0x13ca1c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ca18) {
            ctx->pc = 0x13CA24u;
            goto label_13ca24;
        }
    }
    ctx->pc = 0x13CA20u;
label_13ca20:
    // 0x13ca20: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x13ca20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_13ca24:
    // 0x13ca24: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x13ca24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x13ca28: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x13CA28u;
    {
        const bool branch_taken_0x13ca28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CA28u;
        // 0x13ca2c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ca28) {
            ctx->pc = 0x13CA58u;
            goto label_13ca58;
        }
    }
    ctx->pc = 0x13CA30u;
label_13ca30:
    // 0x13ca30: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x13ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x13ca34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13ca34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13ca38: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x13ca38u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13ca3c: 0x4bc5217d  vftoi4.xyz  $vf5, $vf4
    ctx->pc = 0x13ca3cu;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x13ca40: 0xf8450000  sqc2        $vf5, 0x0($v0)
    ctx->pc = 0x13ca40u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x13ca44: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13ca44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13ca48: 0x226102a  slt         $v0, $s1, $a2
    ctx->pc = 0x13ca48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x13ca4c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x13CA4Cu;
    {
        const bool branch_taken_0x13ca4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ca4c) {
            ctx->pc = 0x13CA30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ca30;
        }
    }
    ctx->pc = 0x13CA54u;
    // 0x13ca54: 0x0  nop
    ctx->pc = 0x13ca54u;
    // NOP
label_13ca58:
    // 0x13ca58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13ca58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ca5c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x13ca5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ca60: 0xc0408a4  jal         func_102290
    ctx->pc = 0x13CA60u;
    SET_GPR_U32(ctx, 31, 0x13CA68u);
    ctx->pc = 0x13CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CA60u;
    // 0x13ca64: 0xae400080  sw          $zero, 0x80($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102290u, 0x13CA60u, 0x13CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CA68u;
label_13ca68:
    // 0x13ca68: 0x230082a  slt         $at, $s1, $s0
    ctx->pc = 0x13ca68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x13ca6c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x13CA6Cu;
    {
        const bool branch_taken_0x13ca6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ca6c) {
            ctx->pc = 0x13CA98u;
            goto label_13ca98;
        }
    }
    ctx->pc = 0x13CA74u;
label_13ca74:
    // 0x13ca74: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x13ca74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x13ca78: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x13ca78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x13ca7c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x13ca7cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13ca80: 0x4bc5217d  vftoi4.xyz  $vf5, $vf4
    ctx->pc = 0x13ca80u;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x13ca84: 0xf8450000  sqc2        $vf5, 0x0($v0)
    ctx->pc = 0x13ca84u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x13ca88: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13ca88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13ca8c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x13ca8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x13ca90: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x13CA90u;
    {
        const bool branch_taken_0x13ca90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ca90) {
            ctx->pc = 0x13CA74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ca74;
        }
    }
    ctx->pc = 0x13CA98u;
label_13ca98:
    // 0x13ca98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13ca98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ca9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13ca9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13caa0: 0xc040932  jal         func_1024C8
    ctx->pc = 0x13CAA0u;
    SET_GPR_U32(ctx, 31, 0x13CAA8u);
    ctx->pc = 0x13CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CAA0u;
    // 0x13caa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x13CAA0u, 0x13CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CAA8u;
label_13caa8:
    // 0x13caa8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x13caa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13caac: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13caacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13cab0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13cab0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13cab4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13cab4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13cab8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13cab8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13cabc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13cabcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13cac0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13cac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13cac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13cac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13cac8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13cac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13cacc: 0x3e00008  jr          $ra
    ctx->pc = 0x13CACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CACCu;
        // 0x13cad0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CAD4u;
    // 0x13cad4: 0x0  nop
    ctx->pc = 0x13cad4u;
    // NOP
    // 0x13cad8: 0x0  nop
    ctx->pc = 0x13cad8u;
    // NOP
    // 0x13cadc: 0x0  nop
    ctx->pc = 0x13cadcu;
    // NOP
    ctx->pc = 0x13cae0u;
}

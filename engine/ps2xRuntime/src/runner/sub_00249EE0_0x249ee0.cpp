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

// Function: sub_00249EE0
// Address: 0x249ee0 - 0x24a460
void sub_00249EE0_0x249ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249EE0_0x249ee0");
#endif

    switch (ctx->pc) {
        case 0x249ef8u: goto label_249ef8;
        case 0x249f28u: goto label_249f28;
        case 0x249f98u: goto label_249f98;
        case 0x249fb8u: goto label_249fb8;
        case 0x249fe0u: goto label_249fe0;
        case 0x24a020u: goto label_24a020;
        case 0x24a03cu: goto label_24a03c;
        case 0x24a078u: goto label_24a078;
        case 0x24a0b0u: goto label_24a0b0;
        case 0x24a0d0u: goto label_24a0d0;
        case 0x24a0f8u: goto label_24a0f8;
        case 0x24a124u: goto label_24a124;
        case 0x24a178u: goto label_24a178;
        case 0x24a198u: goto label_24a198;
        case 0x24a1b0u: goto label_24a1b0;
        case 0x24a1b8u: goto label_24a1b8;
        case 0x24a1e0u: goto label_24a1e0;
        case 0x24a208u: goto label_24a208;
        case 0x24a260u: goto label_24a260;
        case 0x24a290u: goto label_24a290;
        case 0x24a298u: goto label_24a298;
        case 0x24a2a8u: goto label_24a2a8;
        case 0x24a2e8u: goto label_24a2e8;
        case 0x24a330u: goto label_24a330;
        case 0x24a378u: goto label_24a378;
        case 0x24a3a0u: goto label_24a3a0;
        case 0x24a3b8u: goto label_24a3b8;
        case 0x24a410u: goto label_24a410;
        case 0x24a440u: goto label_24a440;
        case 0x24a448u: goto label_24a448;
        default: break;
    }

    ctx->pc = 0x249ee0u;

    // 0x249ee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x249ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x249ee4: 0xaf809e60  sw          $zero, -0x61A0($gp)
    ctx->pc = 0x249ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942304), GPR_U32(ctx, 0));
    // 0x249ee8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x249ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x249eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x249eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ef0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x249ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x249ef4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x249ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_249ef8:
    // 0x249ef8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x249ef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x249efc: 0x24031cb0  addiu       $v1, $zero, 0x1CB0
    ctx->pc = 0x249efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x249f00: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x249f00u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x249f04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x249f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249f08: 0x833018  mult        $a2, $a0, $v1
    ctx->pc = 0x249f08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x249f0c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x249f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x249f10: 0x24634e30  addiu       $v1, $v1, 0x4E30
    ctx->pc = 0x249f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20016));
    // 0x249f14: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x249f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x249f18: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x249f18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x249f1c: 0x50c500a6  beql        $a2, $a1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x249F1Cu;
    {
        const bool branch_taken_0x249f1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x249f1c) {
            ctx->pc = 0x249F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249F1Cu;
            // 0x249f20: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24A1B8u;
            goto label_24a1b8;
        }
    }
    ctx->pc = 0x249F24u;
    // 0x249f24: 0x0  nop
    ctx->pc = 0x249f24u;
    // NOP
label_249f28:
    // 0x249f28: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x249f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x249f2c: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x249F2Cu;
    {
        const bool branch_taken_0x249f2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x249f2c) {
            ctx->pc = 0x249F50u;
            goto label_249f50;
        }
    }
    ctx->pc = 0x249F34u;
    // 0x249f34: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x249f34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249f38: 0x24050394  addiu       $a1, $zero, 0x394
    ctx->pc = 0x249f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x249f3c: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x249f3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x249f40: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x249f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x249f44: 0x8ca50020  lw          $a1, 0x20($a1)
    ctx->pc = 0x249f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x249f48: 0x10a00093  beqz        $a1, . + 4 + (0x93 << 2)
    ctx->pc = 0x249F48u;
    {
        const bool branch_taken_0x249f48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x249f48) {
            ctx->pc = 0x24A198u;
            goto label_24a198;
        }
    }
    ctx->pc = 0x249F50u;
label_249f50:
    // 0x249f50: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x249f50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249f54: 0x24050394  addiu       $a1, $zero, 0x394
    ctx->pc = 0x249f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x249f58: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x249f58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x249f5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x249f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x249f60: 0x8c650020  lw          $a1, 0x20($v1)
    ctx->pc = 0x249f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x249f64: 0x10a000cc  beqz        $a1, . + 4 + (0xCC << 2)
    ctx->pc = 0x249F64u;
    {
        const bool branch_taken_0x249f64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x249f64) {
            ctx->pc = 0x24A298u;
            goto label_24a298;
        }
    }
    ctx->pc = 0x249F6Cu;
    // 0x249f6c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x249f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x249f70: 0x10a3004f  beq         $a1, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x249F70u;
    {
        const bool branch_taken_0x249f70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x249f70) {
            ctx->pc = 0x24A0B0u;
            goto label_24a0b0;
        }
    }
    ctx->pc = 0x249F78u;
    // 0x249f78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x249f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249f7c: 0x10a30028  beq         $a1, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x249F7Cu;
    {
        const bool branch_taken_0x249f7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x249f7c) {
            ctx->pc = 0x24A020u;
            goto label_24a020;
        }
    }
    ctx->pc = 0x249F84u;
    // 0x249f84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x249f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249f88: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x249F88u;
    {
        const bool branch_taken_0x249f88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x249f88) {
            ctx->pc = 0x249F98u;
            goto label_249f98;
        }
    }
    ctx->pc = 0x249F90u;
    // 0x249f90: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x249F90u;
    {
        const bool branch_taken_0x249f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249f90) {
            ctx->pc = 0x24A198u;
            goto label_24a198;
        }
    }
    ctx->pc = 0x249F98u;
label_249f98:
    // 0x249f98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x249f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249f9c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x249f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x249fa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x249fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fa4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x249fa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fa8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x249fa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x249facu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fb0: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x249FB0u;
    SET_GPR_U32(ctx, 31, 0x249FB8u);
    ctx->pc = 0x249FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249FB0u;
    // 0x249fb4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x249FB0u, 0x249FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FB8u;
label_249fb8:
    // 0x249fb8: 0x14400077  bnez        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x249FB8u;
    {
        const bool branch_taken_0x249fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x249fb8) {
            ctx->pc = 0x24A198u;
            goto label_24a198;
        }
    }
    ctx->pc = 0x249FC0u;
    // 0x249fc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x249fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249fc4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x249fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x249fc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x249fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fcc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x249fccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fd0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x249fd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fd4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x249fd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fd8: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x249FD8u;
    SET_GPR_U32(ctx, 31, 0x249FE0u);
    ctx->pc = 0x249FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249FD8u;
    // 0x249fdc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x249FD8u, 0x249FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FE0u;
label_249fe0:
    // 0x249fe0: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x249FE0u;
    {
        const bool branch_taken_0x249fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x249fe0) {
            ctx->pc = 0x24A198u;
            goto label_24a198;
        }
    }
    ctx->pc = 0x249FE8u;
    // 0x249fe8: 0x8f869e60  lw          $a2, -0x61A0($gp)
    ctx->pc = 0x249fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942304)));
    // 0x249fec: 0x24051cb0  addiu       $a1, $zero, 0x1CB0
    ctx->pc = 0x249fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x249ff0: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x249ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x249ff4: 0x24030394  addiu       $v1, $zero, 0x394
    ctx->pc = 0x249ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x249ff8: 0x24844e30  addiu       $a0, $a0, 0x4E30
    ctx->pc = 0x249ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20016));
    // 0x249ffc: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x249ffcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x24a000: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x24a000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24a004: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x24a004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24a008: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x24a008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24a00c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x24a00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x24a010: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x24a010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x24a014: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24a014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a018: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x24A018u;
    {
        const bool branch_taken_0x24a018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A018u;
        // 0x24a01c: 0xac830020  sw          $v1, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a018) {
            ctx->pc = 0x24A198u;
            goto label_24a198;
        }
    }
    ctx->pc = 0x24A020u;
label_24a020:
    // 0x24a020: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24a020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a024: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a028: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a02c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24a02cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a030: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24a030u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a034: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x24A034u;
    SET_GPR_U32(ctx, 31, 0x24A03Cu);
    ctx->pc = 0x24A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A034u;
    // 0x24a038: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x24A034u, 0x24A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A03Cu;
label_24a03c:
    // 0x24a03c: 0x8f919e60  lw          $s1, -0x61A0($gp)
    ctx->pc = 0x24a03cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942304)));
    // 0x24a040: 0x24061cb0  addiu       $a2, $zero, 0x1CB0
    ctx->pc = 0x24a040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x24a044: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x24a044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x24a048: 0x24040394  addiu       $a0, $zero, 0x394
    ctx->pc = 0x24a048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x24a04c: 0x24a54e30  addiu       $a1, $a1, 0x4E30
    ctx->pc = 0x24a04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20016));
    // 0x24a050: 0xaf809e5c  sw          $zero, -0x61A4($gp)
    ctx->pc = 0x24a050u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942300), GPR_U32(ctx, 0));
    // 0x24a054: 0x2263018  mult        $a2, $s1, $a2
    ctx->pc = 0x24a054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x24a058: 0xa68021  addu        $s0, $a1, $a2
    ctx->pc = 0x24a058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24a05c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x24a05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24a060: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x24a060u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x24a064: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x24a064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x24a068: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x24a068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x24a06c: 0x4202a  slt         $a0, $zero, $a0
    ctx->pc = 0x24a06cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24a070: 0x14800065  bnez        $a0, . + 4 + (0x65 << 2)
    ctx->pc = 0x24A070u;
    {
        const bool branch_taken_0x24a070 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A070u;
        // 0x24a074: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a070) {
            ctx->pc = 0x24A208u;
            goto label_24a208;
        }
    }
    ctx->pc = 0x24A078u;
label_24a078:
    // 0x24a078: 0x8f869e60  lw          $a2, -0x61A0($gp)
    ctx->pc = 0x24a078u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942304)));
    // 0x24a07c: 0x24051cb0  addiu       $a1, $zero, 0x1CB0
    ctx->pc = 0x24a07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x24a080: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x24a080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x24a084: 0x24844e30  addiu       $a0, $a0, 0x4E30
    ctx->pc = 0x24a084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20016));
    // 0x24a088: 0x24030394  addiu       $v1, $zero, 0x394
    ctx->pc = 0x24a088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x24a08c: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x24a08cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x24a090: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x24a090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24a094: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x24a094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24a098: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x24a098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24a09c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x24a09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x24a0a0: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x24a0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x24a0a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24a0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a0a8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x24A0A8u;
    {
        const bool branch_taken_0x24a0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A0A8u;
        // 0x24a0ac: 0xac830020  sw          $v1, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a0a8) {
            ctx->pc = 0x24A198u;
            goto label_24a198;
        }
    }
    ctx->pc = 0x24A0B0u;
label_24a0b0:
    // 0x24a0b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24a0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0b4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x24a0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a0b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a0b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a0bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24a0c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24a0c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0c8: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x24A0C8u;
    SET_GPR_U32(ctx, 31, 0x24A0D0u);
    ctx->pc = 0x24A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A0C8u;
    // 0x24a0cc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x24A0C8u, 0x24A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A0D0u;
label_24a0d0:
    // 0x24a0d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24a0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a0d4: 0x14440030  bne         $v0, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x24A0D4u;
    {
        const bool branch_taken_0x24a0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x24a0d4) {
            ctx->pc = 0x24A198u;
            goto label_24a198;
        }
    }
    ctx->pc = 0x24A0DCu;
    // 0x24a0dc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x24a0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a0e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a0e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24a0e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24a0ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0f0: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x24A0F0u;
    SET_GPR_U32(ctx, 31, 0x24A0F8u);
    ctx->pc = 0x24A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A0F0u;
    // 0x24a0f4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x24A0F0u, 0x24A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A0F8u;
label_24a0f8:
    // 0x24a0f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24a0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a0fc: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x24A0FCu;
    {
        const bool branch_taken_0x24a0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24a0fc) {
            ctx->pc = 0x24A198u;
            goto label_24a198;
        }
    }
    ctx->pc = 0x24A104u;
    // 0x24a104: 0x8f849e60  lw          $a0, -0x61A0($gp)
    ctx->pc = 0x24a104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942304)));
    // 0x24a108: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24a108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24a10c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a10cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a110: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a114: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24a114u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a118: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24a118u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a11c: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x24A11Cu;
    SET_GPR_U32(ctx, 31, 0x24A124u);
    ctx->pc = 0x24A120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A11Cu;
    // 0x24a120: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x24A11Cu, 0x24A124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A124u;
label_24a124:
    // 0x24a124: 0x8f869e60  lw          $a2, -0x61A0($gp)
    ctx->pc = 0x24a124u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942304)));
    // 0x24a128: 0x24051cb0  addiu       $a1, $zero, 0x1CB0
    ctx->pc = 0x24a128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x24a12c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x24a12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x24a130: 0x24040394  addiu       $a0, $zero, 0x394
    ctx->pc = 0x24a130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x24a134: 0x24634e30  addiu       $v1, $v1, 0x4E30
    ctx->pc = 0x24a134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20016));
    // 0x24a138: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x24a138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x24a13c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x24a13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x24a140: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x24a140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24a144: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x24a144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24a148: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x24a148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x24a14c: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x24a14cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x24a150: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x24a150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24a154: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x24a154u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x24a158: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x24a158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24a15c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24a15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a160: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x24a160u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x24a164: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x24a164u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x24a168: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x24a168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24a16c: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x24a16cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x24a170: 0x10200047  beqz        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x24A170u;
    {
        const bool branch_taken_0x24a170 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a170) {
            ctx->pc = 0x24A290u;
            goto label_24a290;
        }
    }
    ctx->pc = 0x24A178u;
label_24a178:
    // 0x24a178: 0x24031cb0  addiu       $v1, $zero, 0x1CB0
    ctx->pc = 0x24a178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x24a17c: 0xc32018  mult        $a0, $a2, $v1
    ctx->pc = 0x24a17cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x24a180: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x24a180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x24a184: 0x24634e30  addiu       $v1, $v1, 0x4E30
    ctx->pc = 0x24a184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20016));
    // 0x24a188: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24a188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24a18c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x24a18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24a190: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x24a190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x24a194: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x24a194u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_24a198:
    // 0x24a198: 0x8f839e60  lw          $v1, -0x61A0($gp)
    ctx->pc = 0x24a198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942304)));
    // 0x24a19c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x24a19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a1a0: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x24a1a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24a1a4: 0x1460ff54  bnez        $v1, . + 4 + (-0xAC << 2)
    ctx->pc = 0x24A1A4u;
    {
        const bool branch_taken_0x24a1a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A1A4u;
        // 0x24a1a8: 0xaf849e60  sw          $a0, -0x61A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942304), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a1a4) {
            ctx->pc = 0x249EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249ef8;
        }
    }
    ctx->pc = 0x24A1ACu;
    // 0x24a1ac: 0x0  nop
    ctx->pc = 0x24a1acu;
    // NOP
label_24a1b0:
    // 0x24a1b0: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x24A1B0u;
    {
        const bool branch_taken_0x24a1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a1b0) {
            ctx->pc = 0x24A448u;
            goto label_24a448;
        }
    }
    ctx->pc = 0x24A1B8u;
label_24a1b8:
    // 0x24a1b8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x24a1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24a1bc: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x24a1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x24a1c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x24a1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24a1c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x24a1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24a1c8: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x24a1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x24a1cc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x24a1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24a1d0: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x24a1d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x24a1d4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x24A1D4u;
    {
        const bool branch_taken_0x24a1d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a1d4) {
            ctx->pc = 0x24A200u;
            goto label_24a200;
        }
    }
    ctx->pc = 0x24A1DCu;
    // 0x24a1dc: 0x0  nop
    ctx->pc = 0x24a1dcu;
    // NOP
label_24a1e0:
    // 0x24a1e0: 0x24051cb0  addiu       $a1, $zero, 0x1CB0
    ctx->pc = 0x24a1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x24a1e4: 0x853018  mult        $a2, $a0, $a1
    ctx->pc = 0x24a1e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x24a1e8: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x24a1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x24a1ec: 0x24a54e30  addiu       $a1, $a1, 0x4E30
    ctx->pc = 0x24a1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20016));
    // 0x24a1f0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x24a1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24a1f4: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x24A1F4u;
    {
        const bool branch_taken_0x24a1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A1F4u;
        // 0x24a1f8: 0xaca0000c  sw          $zero, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a1f4) {
            ctx->pc = 0x249F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249f28;
        }
    }
    ctx->pc = 0x24A1FCu;
    // 0x24a1fc: 0x0  nop
    ctx->pc = 0x24a1fcu;
    // NOP
label_24a200:
    // 0x24a200: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x24A200u;
    {
        const bool branch_taken_0x24a200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A200u;
        // 0x24a204: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a200) {
            ctx->pc = 0x24A1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a1e0;
        }
    }
    ctx->pc = 0x24A208u;
label_24a208:
    // 0x24a208: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x24a208u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24a20c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x24a20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x24a210: 0x3c0a003c  lui         $t2, 0x3C
    ctx->pc = 0x24a210u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)60 << 16));
    // 0x24a214: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x24a214u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x24a218: 0x24050394  addiu       $a1, $zero, 0x394
    ctx->pc = 0x24a218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x24a21c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x24a21cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24a220: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24a220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a224: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x24a224u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24a228: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24a228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24a22c: 0xc51818  mult        $v1, $a2, $a1
    ctx->pc = 0x24a22cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24a230: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x24a230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x24a234: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24a234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24a238: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x24a238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x24a23c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x24a23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x24a240: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x24a240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x24a244: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x24a244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x24a248: 0x8c67002c  lw          $a3, 0x2C($v1)
    ctx->pc = 0x24a248u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x24a24c: 0x8c680030  lw          $t0, 0x30($v1)
    ctx->pc = 0x24a24cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x24a250: 0x8c690034  lw          $t1, 0x34($v1)
    ctx->pc = 0x24a250u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x24a254: 0x8c6b0038  lw          $t3, 0x38($v1)
    ctx->pc = 0x24a254u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x24a258: 0xc0925b4  jal         func_2496D0
    ctx->pc = 0x24A258u;
    SET_GPR_U32(ctx, 31, 0x24A260u);
    ctx->pc = 0x24A25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A258u;
    // 0x24a25c: 0x254a9c98  addiu       $t2, $t2, -0x6368 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294941848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2496D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2496D0u, 0x24A258u, 0x24A260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A260u;
label_24a260:
    // 0x24a260: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x24a260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24a264: 0x24040394  addiu       $a0, $zero, 0x394
    ctx->pc = 0x24a264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x24a268: 0x8f839e5c  lw          $v1, -0x61A4($gp)
    ctx->pc = 0x24a268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942300)));
    // 0x24a26c: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x24a26cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x24a270: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24a270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a274: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x24a274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x24a278: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x24a278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x24a27c: 0x64202a  slt         $a0, $v1, $a0
    ctx->pc = 0x24a27cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24a280: 0x1480ffe1  bnez        $a0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x24A280u;
    {
        const bool branch_taken_0x24a280 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A280u;
        // 0x24a284: 0xaf839e5c  sw          $v1, -0x61A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a280) {
            ctx->pc = 0x24A208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a208;
        }
    }
    ctx->pc = 0x24A288u;
    // 0x24a288: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x24A288u;
    {
        const bool branch_taken_0x24a288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a288) {
            ctx->pc = 0x24A078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a078;
        }
    }
    ctx->pc = 0x24A290u;
label_24a290:
    // 0x24a290: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x24A290u;
    {
        const bool branch_taken_0x24a290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A290u;
        // 0x24a294: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a290) {
            ctx->pc = 0x24A178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a178;
        }
    }
    ctx->pc = 0x24A298u;
label_24a298:
    // 0x24a298: 0x8f839e90  lw          $v1, -0x6170($gp)
    ctx->pc = 0x24a298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942352)));
    // 0x24a29c: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x24A29Cu;
    {
        const bool branch_taken_0x24a29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a29c) {
            ctx->pc = 0x24A358u;
            goto label_24a358;
        }
    }
    ctx->pc = 0x24A2A4u;
    // 0x24a2a4: 0x0  nop
    ctx->pc = 0x24a2a4u;
    // NOP
label_24a2a8:
    // 0x24a2a8: 0x8f919e60  lw          $s1, -0x61A0($gp)
    ctx->pc = 0x24a2a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942304)));
    // 0x24a2ac: 0x24061cb0  addiu       $a2, $zero, 0x1CB0
    ctx->pc = 0x24a2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x24a2b0: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x24a2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x24a2b4: 0x24a54e30  addiu       $a1, $a1, 0x4E30
    ctx->pc = 0x24a2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20016));
    // 0x24a2b8: 0x24040394  addiu       $a0, $zero, 0x394
    ctx->pc = 0x24a2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x24a2bc: 0xaf809e5c  sw          $zero, -0x61A4($gp)
    ctx->pc = 0x24a2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942300), GPR_U32(ctx, 0));
    // 0x24a2c0: 0x2263018  mult        $a2, $s1, $a2
    ctx->pc = 0x24a2c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x24a2c4: 0xa68021  addu        $s0, $a1, $a2
    ctx->pc = 0x24a2c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24a2c8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x24a2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24a2cc: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x24a2ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x24a2d0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x24a2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x24a2d4: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x24a2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x24a2d8: 0x4202a  slt         $a0, $zero, $a0
    ctx->pc = 0x24a2d8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24a2dc: 0x14800036  bnez        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x24A2DCu;
    {
        const bool branch_taken_0x24a2dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A2DCu;
        // 0x24a2e0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a2dc) {
            ctx->pc = 0x24A3B8u;
            goto label_24a3b8;
        }
    }
    ctx->pc = 0x24A2E4u;
    // 0x24a2e4: 0x0  nop
    ctx->pc = 0x24a2e4u;
    // NOP
label_24a2e8:
    // 0x24a2e8: 0x8f869e60  lw          $a2, -0x61A0($gp)
    ctx->pc = 0x24a2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942304)));
    // 0x24a2ec: 0x24051cb0  addiu       $a1, $zero, 0x1CB0
    ctx->pc = 0x24a2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x24a2f0: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x24a2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x24a2f4: 0x24844e30  addiu       $a0, $a0, 0x4E30
    ctx->pc = 0x24a2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20016));
    // 0x24a2f8: 0x24030394  addiu       $v1, $zero, 0x394
    ctx->pc = 0x24a2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x24a2fc: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x24a2fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x24a300: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x24a300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24a304: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x24a304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24a308: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x24a308u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24a30c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x24a30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x24a310: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x24a310u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x24a314: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x24a314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24a318: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24a318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a31c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x24a31cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x24a320: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x24a320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24a324: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x24a324u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x24a328: 0x10200045  beqz        $at, . + 4 + (0x45 << 2)
    ctx->pc = 0x24A328u;
    {
        const bool branch_taken_0x24a328 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a328) {
            ctx->pc = 0x24A440u;
            goto label_24a440;
        }
    }
    ctx->pc = 0x24A330u;
label_24a330:
    // 0x24a330: 0x24031cb0  addiu       $v1, $zero, 0x1CB0
    ctx->pc = 0x24a330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x24a334: 0xc32018  mult        $a0, $a2, $v1
    ctx->pc = 0x24a334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x24a338: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x24a338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x24a33c: 0x24634e30  addiu       $v1, $v1, 0x4E30
    ctx->pc = 0x24a33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20016));
    // 0x24a340: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24a340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24a344: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x24a344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24a348: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x24a348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x24a34c: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x24A34Cu;
    {
        const bool branch_taken_0x24a34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A34Cu;
        // 0x24a350: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a34c) {
            ctx->pc = 0x24A198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a198;
        }
    }
    ctx->pc = 0x24A354u;
    // 0x24a354: 0x0  nop
    ctx->pc = 0x24a354u;
    // NOP
label_24a358:
    // 0x24a358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24a358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a35c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x24a35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24a360: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a364: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a368: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24a368u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a36c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24a36cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a370: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x24A370u;
    SET_GPR_U32(ctx, 31, 0x24A378u);
    ctx->pc = 0x24A374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A370u;
    // 0x24a374: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x24A370u, 0x24A378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A378u;
label_24a378:
    // 0x24a378: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24a378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a37c: 0x1044ff8c  beq         $v0, $a0, . + 4 + (-0x74 << 2)
    ctx->pc = 0x24A37Cu;
    {
        const bool branch_taken_0x24a37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x24a37c) {
            ctx->pc = 0x24A1B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a1b0;
        }
    }
    ctx->pc = 0x24A384u;
    // 0x24a384: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x24a384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24a388: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a38c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a38cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a390: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24a390u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a394: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24a394u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a398: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x24A398u;
    SET_GPR_U32(ctx, 31, 0x24A3A0u);
    ctx->pc = 0x24A39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A398u;
    // 0x24a39c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x24A398u, 0x24A3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A3A0u;
label_24a3a0:
    // 0x24a3a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a3a4: 0x1043ff82  beq         $v0, $v1, . + 4 + (-0x7E << 2)
    ctx->pc = 0x24A3A4u;
    {
        const bool branch_taken_0x24a3a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x24a3a4) {
            ctx->pc = 0x24A1B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a1b0;
        }
    }
    ctx->pc = 0x24A3ACu;
    // 0x24a3ac: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x24A3ACu;
    {
        const bool branch_taken_0x24a3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a3ac) {
            ctx->pc = 0x24A2A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a2a8;
        }
    }
    ctx->pc = 0x24A3B4u;
    // 0x24a3b4: 0x0  nop
    ctx->pc = 0x24a3b4u;
    // NOP
label_24a3b8:
    // 0x24a3b8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x24a3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24a3bc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x24a3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x24a3c0: 0x3c0a003c  lui         $t2, 0x3C
    ctx->pc = 0x24a3c0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)60 << 16));
    // 0x24a3c4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x24a3c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x24a3c8: 0x24050394  addiu       $a1, $zero, 0x394
    ctx->pc = 0x24a3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x24a3cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x24a3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24a3d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24a3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x24a3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24a3d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24a3dc: 0xc51818  mult        $v1, $a2, $a1
    ctx->pc = 0x24a3dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24a3e0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x24a3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x24a3e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24a3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24a3e8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x24a3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x24a3ec: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x24a3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x24a3f0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x24a3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x24a3f4: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x24a3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x24a3f8: 0x8c67002c  lw          $a3, 0x2C($v1)
    ctx->pc = 0x24a3f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x24a3fc: 0x8c680030  lw          $t0, 0x30($v1)
    ctx->pc = 0x24a3fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x24a400: 0x8c690034  lw          $t1, 0x34($v1)
    ctx->pc = 0x24a400u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x24a404: 0x8c6b0038  lw          $t3, 0x38($v1)
    ctx->pc = 0x24a404u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x24a408: 0xc0925b4  jal         func_2496D0
    ctx->pc = 0x24A408u;
    SET_GPR_U32(ctx, 31, 0x24A410u);
    ctx->pc = 0x24A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A408u;
    // 0x24a40c: 0x254a9c98  addiu       $t2, $t2, -0x6368 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294941848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2496D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2496D0u, 0x24A408u, 0x24A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A410u;
label_24a410:
    // 0x24a410: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x24a410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24a414: 0x24040394  addiu       $a0, $zero, 0x394
    ctx->pc = 0x24a414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x24a418: 0x8f839e5c  lw          $v1, -0x61A4($gp)
    ctx->pc = 0x24a418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942300)));
    // 0x24a41c: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x24a41cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x24a420: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24a420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a424: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x24a424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x24a428: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x24a428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x24a42c: 0x64202a  slt         $a0, $v1, $a0
    ctx->pc = 0x24a42cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24a430: 0x1480ffe1  bnez        $a0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x24A430u;
    {
        const bool branch_taken_0x24a430 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A430u;
        // 0x24a434: 0xaf839e5c  sw          $v1, -0x61A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a430) {
            ctx->pc = 0x24A3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a3b8;
        }
    }
    ctx->pc = 0x24A438u;
    // 0x24a438: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x24A438u;
    {
        const bool branch_taken_0x24a438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a438) {
            ctx->pc = 0x24A2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a2e8;
        }
    }
    ctx->pc = 0x24A440u;
label_24a440:
    // 0x24a440: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x24A440u;
    {
        const bool branch_taken_0x24a440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A440u;
        // 0x24a444: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a440) {
            ctx->pc = 0x24A330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a330;
        }
    }
    ctx->pc = 0x24A448u;
label_24a448:
    // 0x24a448: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24a448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24a44c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24a44cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24a450: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24a450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a454: 0x3e00008  jr          $ra
    ctx->pc = 0x24A454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A454u;
        // 0x24a458: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A45Cu;
    // 0x24a45c: 0x0  nop
    ctx->pc = 0x24a45cu;
    // NOP
    ctx->pc = 0x24a460u;
}

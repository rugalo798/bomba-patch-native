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

// Function: sub_00352D40
// Address: 0x352d40 - 0x3536e0
void sub_00352D40_0x352d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352D40_0x352d40");
#endif

    switch (ctx->pc) {
        case 0x352d8cu: goto label_352d8c;
        case 0x352dc0u: goto label_352dc0;
        case 0x352dc8u: goto label_352dc8;
        case 0x352e10u: goto label_352e10;
        case 0x352e1cu: goto label_352e1c;
        case 0x352e2cu: goto label_352e2c;
        case 0x352e3cu: goto label_352e3c;
        case 0x352e54u: goto label_352e54;
        case 0x352e64u: goto label_352e64;
        case 0x352e74u: goto label_352e74;
        case 0x352e7cu: goto label_352e7c;
        case 0x352ec0u: goto label_352ec0;
        case 0x352ec8u: goto label_352ec8;
        case 0x352f00u: goto label_352f00;
        case 0x352f08u: goto label_352f08;
        case 0x352f50u: goto label_352f50;
        case 0x352f58u: goto label_352f58;
        case 0x352fa0u: goto label_352fa0;
        case 0x352fa8u: goto label_352fa8;
        case 0x352ff0u: goto label_352ff0;
        case 0x352ff8u: goto label_352ff8;
        case 0x353034u: goto label_353034;
        case 0x3530c4u: goto label_3530c4;
        case 0x3530d4u: goto label_3530d4;
        case 0x3530dcu: goto label_3530dc;
        case 0x3530e4u: goto label_3530e4;
        case 0x3530ecu: goto label_3530ec;
        case 0x3530f4u: goto label_3530f4;
        case 0x35310cu: goto label_35310c;
        case 0x353120u: goto label_353120;
        case 0x353150u: goto label_353150;
        case 0x35315cu: goto label_35315c;
        case 0x35316cu: goto label_35316c;
        case 0x353174u: goto label_353174;
        case 0x353184u: goto label_353184;
        case 0x3531b0u: goto label_3531b0;
        case 0x3531c8u: goto label_3531c8;
        case 0x3531e0u: goto label_3531e0;
        case 0x3531f8u: goto label_3531f8;
        case 0x353210u: goto label_353210;
        case 0x353228u: goto label_353228;
        case 0x353240u: goto label_353240;
        case 0x353258u: goto label_353258;
        case 0x353270u: goto label_353270;
        case 0x35327cu: goto label_35327c;
        case 0x35328cu: goto label_35328c;
        case 0x35329cu: goto label_35329c;
        case 0x3532acu: goto label_3532ac;
        case 0x3532bcu: goto label_3532bc;
        case 0x3532ccu: goto label_3532cc;
        case 0x3532dcu: goto label_3532dc;
        case 0x3532e4u: goto label_3532e4;
        case 0x3532f4u: goto label_3532f4;
        case 0x35330cu: goto label_35330c;
        case 0x353324u: goto label_353324;
        case 0x353334u: goto label_353334;
        case 0x35333cu: goto label_35333c;
        case 0x353380u: goto label_353380;
        case 0x353388u: goto label_353388;
        case 0x3533c0u: goto label_3533c0;
        case 0x3533c8u: goto label_3533c8;
        case 0x353404u: goto label_353404;
        case 0x35340cu: goto label_35340c;
        case 0x353428u: goto label_353428;
        case 0x353438u: goto label_353438;
        case 0x353448u: goto label_353448;
        case 0x353450u: goto label_353450;
        case 0x353480u: goto label_353480;
        case 0x3534b0u: goto label_3534b0;
        case 0x3534d0u: goto label_3534d0;
        case 0x353500u: goto label_353500;
        case 0x353530u: goto label_353530;
        case 0x353560u: goto label_353560;
        case 0x353590u: goto label_353590;
        case 0x3535c0u: goto label_3535c0;
        case 0x3535e0u: goto label_3535e0;
        case 0x353610u: goto label_353610;
        case 0x353640u: goto label_353640;
        case 0x353670u: goto label_353670;
        case 0x353690u: goto label_353690;
        case 0x3536c0u: goto label_3536c0;
        default: break;
    }

    ctx->pc = 0x352d40u;

    // 0x352d40: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x352d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352d44: 0x3c0245a8  lui         $v0, 0x45A8
    ctx->pc = 0x352d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17832 << 16));
    // 0x352d48: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x352d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x352d4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x352d4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352d50: 0x0  nop
    ctx->pc = 0x352d50u;
    // NOP
    // 0x352d54: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x352d54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352d58: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x352D58u;
    {
        const bool branch_taken_0x352d58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x352d58) {
            ctx->pc = 0x352D8Cu;
            goto label_352d8c;
        }
    }
    ctx->pc = 0x352D60u;
    // 0x352d60: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x352d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x352d64: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x352d64u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x352d68: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x352d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x352d6c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x352d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x352d70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x352d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352d74: 0x0  nop
    ctx->pc = 0x352d74u;
    // NOP
    // 0x352d78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x352d78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352d7c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x352D7Cu;
    {
        const bool branch_taken_0x352d7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x352d7c) {
            ctx->pc = 0x352D8Cu;
            goto label_352d8c;
        }
    }
    ctx->pc = 0x352D84u;
    // 0x352d84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x352D84u;
    {
        const bool branch_taken_0x352d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D84u;
        // 0x352d88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352d84) {
            ctx->pc = 0x352D90u;
            goto label_352d90;
        }
    }
    ctx->pc = 0x352D8Cu;
label_352d8c:
    // 0x352d8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352d90:
    // 0x352d90: 0x3e00008  jr          $ra
    ctx->pc = 0x352D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352D98u;
    // 0x352d98: 0x0  nop
    ctx->pc = 0x352d98u;
    // NOP
    // 0x352d9c: 0x0  nop
    ctx->pc = 0x352d9cu;
    // NOP
    // 0x352da0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352da4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352da8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x352da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x352dac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x352dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352db0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x352db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x352db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352db8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x352DB8u;
    SET_GPR_U32(ctx, 31, 0x352DC0u);
    ctx->pc = 0x352DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352DB8u;
    // 0x352dbc: 0x2404006f  addiu       $a0, $zero, 0x6F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x352DB8u, 0x352DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352DC0u;
label_352dc0:
    // 0x352dc0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x352DC0u;
    SET_GPR_U32(ctx, 31, 0x352DC8u);
    ctx->pc = 0x352DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352DC0u;
    // 0x352dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x352DC0u, 0x352DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352DC8u;
label_352dc8:
    // 0x352dc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x352dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352dcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352dd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x352dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x352DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DD4u;
        // 0x352dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352DDCu;
    // 0x352ddc: 0x0  nop
    ctx->pc = 0x352ddcu;
    // NOP
    // 0x352de0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x352de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x352de4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x352de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x352de8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x352de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x352dec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x352df0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x352df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x352df4: 0x8c4203bc  lw          $v0, 0x3BC($v0)
    ctx->pc = 0x352df4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3A03BCu));
    // 0x352df8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x352DF8u;
    {
        const bool branch_taken_0x352df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x352DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DF8u;
        // 0x352dfc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352df8) {
            ctx->pc = 0x352E74u;
            goto label_352e74;
        }
    }
    ctx->pc = 0x352E00u;
    // 0x352e00: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x352e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x352e04: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x352e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x352e08: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x352E08u;
    SET_GPR_U32(ctx, 31, 0x352E10u);
    ctx->pc = 0x352E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E08u;
    // 0x352e0c: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x352E08u, 0x352E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E10u;
label_352e10:
    // 0x352e10: 0x8e300040  lw          $s0, 0x40($s1)
    ctx->pc = 0x352e10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x352e14: 0xc0c28b8  jal         func_30A2E0
    ctx->pc = 0x352E14u;
    SET_GPR_U32(ctx, 31, 0x352E1Cu);
    ctx->pc = 0x352E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E14u;
    // 0x352e18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A2E0u, 0x352E14u, 0x352E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E1Cu;
label_352e1c:
    // 0x352e1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x352e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352e20: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x352e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x352e24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x352E24u;
    SET_GPR_U32(ctx, 31, 0x352E2Cu);
    ctx->pc = 0x352E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E24u;
    // 0x352e28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x352E24u, 0x352E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E2Cu;
label_352e2c:
    // 0x352e2c: 0x2404008b  addiu       $a0, $zero, 0x8B
    ctx->pc = 0x352e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x352e30: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x352e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x352e34: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x352E34u;
    SET_GPR_U32(ctx, 31, 0x352E3Cu);
    ctx->pc = 0x352E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E34u;
    // 0x352e38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x352E34u, 0x352E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E3Cu;
label_352e3c:
    // 0x352e3c: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x352e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x352e40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x352e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x352e44: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x352E44u;
    {
        const bool branch_taken_0x352e44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x352e44) {
            ctx->pc = 0x352E74u;
            goto label_352e74;
        }
    }
    ctx->pc = 0x352E4Cu;
    // 0x352e4c: 0xc0c855c  jal         func_321570
    ctx->pc = 0x352E4Cu;
    SET_GPR_U32(ctx, 31, 0x352E54u);
    ctx->pc = 0x352E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E4Cu;
    // 0x352e50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x321570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x321570u, 0x352E4Cu, 0x352E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E54u;
label_352e54:
    // 0x352e54: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x352e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x352e58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352e5c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x352E5Cu;
    SET_GPR_U32(ctx, 31, 0x352E64u);
    ctx->pc = 0x352E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E5Cu;
    // 0x352e60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x352E5Cu, 0x352E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E64u;
label_352e64:
    // 0x352e64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x352e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352e6c: 0xc0c84dc  jal         func_321370
    ctx->pc = 0x352E6Cu;
    SET_GPR_U32(ctx, 31, 0x352E74u);
    ctx->pc = 0x352E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E6Cu;
    // 0x352e70: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x321370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x321370u, 0x352E6Cu, 0x352E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E74u;
label_352e74:
    // 0x352e74: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x352E74u;
    SET_GPR_U32(ctx, 31, 0x352E7Cu);
    ctx->pc = 0x352E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E74u;
    // 0x352e78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x352E74u, 0x352E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E7Cu;
label_352e7c:
    // 0x352e7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x352e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x352e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352e84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352e88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x352e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x352E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E8Cu;
        // 0x352e90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352E94u;
    // 0x352e94: 0x0  nop
    ctx->pc = 0x352e94u;
    // NOP
    // 0x352e98: 0x0  nop
    ctx->pc = 0x352e98u;
    // NOP
    // 0x352e9c: 0x0  nop
    ctx->pc = 0x352e9cu;
    // NOP
    // 0x352ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352ea4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352ea8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x352ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x352eac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x352eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352eb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x352eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x352eb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352eb8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x352EB8u;
    SET_GPR_U32(ctx, 31, 0x352EC0u);
    ctx->pc = 0x352EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352EB8u;
    // 0x352ebc: 0x2404008e  addiu       $a0, $zero, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x352EB8u, 0x352EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352EC0u;
label_352ec0:
    // 0x352ec0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x352EC0u;
    SET_GPR_U32(ctx, 31, 0x352EC8u);
    ctx->pc = 0x352EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352EC0u;
    // 0x352ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x352EC0u, 0x352EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352EC8u;
label_352ec8:
    // 0x352ec8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x352ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352ecc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352ed0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x352ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x352ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352ED4u;
        // 0x352ed8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352EDCu;
    // 0x352edc: 0x0  nop
    ctx->pc = 0x352edcu;
    // NOP
    // 0x352ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352ee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352ee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x352ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x352eec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x352eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352ef0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x352ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x352ef4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352ef8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x352EF8u;
    SET_GPR_U32(ctx, 31, 0x352F00u);
    ctx->pc = 0x352EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352EF8u;
    // 0x352efc: 0x2404008c  addiu       $a0, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x352EF8u, 0x352F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352F00u;
label_352f00:
    // 0x352f00: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x352F00u;
    SET_GPR_U32(ctx, 31, 0x352F08u);
    ctx->pc = 0x352F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352F00u;
    // 0x352f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x352F00u, 0x352F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352F08u;
label_352f08:
    // 0x352f08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x352f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352f0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352f10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x352f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352f14: 0x3e00008  jr          $ra
    ctx->pc = 0x352F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F14u;
        // 0x352f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352F1Cu;
    // 0x352f1c: 0x0  nop
    ctx->pc = 0x352f1cu;
    // NOP
    // 0x352f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352f24: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x352f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x352f28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x352f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x352f2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x352f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x352f30: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x352f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x352f34: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x352f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x352f38: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x352F38u;
    {
        const bool branch_taken_0x352f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x352F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F38u;
        // 0x352f3c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352f38) {
            ctx->pc = 0x352F50u;
            goto label_352f50;
        }
    }
    ctx->pc = 0x352F40u;
    // 0x352f40: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x352f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x352f44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352f48: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x352F48u;
    SET_GPR_U32(ctx, 31, 0x352F50u);
    ctx->pc = 0x352F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352F48u;
    // 0x352f4c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x352F48u, 0x352F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352F50u;
label_352f50:
    // 0x352f50: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x352F50u;
    SET_GPR_U32(ctx, 31, 0x352F58u);
    ctx->pc = 0x352F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352F50u;
    // 0x352f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x352F50u, 0x352F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352F58u;
label_352f58:
    // 0x352f58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x352f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352f5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352f60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x352f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352f64: 0x3e00008  jr          $ra
    ctx->pc = 0x352F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F64u;
        // 0x352f68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352F6Cu;
    // 0x352f6c: 0x0  nop
    ctx->pc = 0x352f6cu;
    // NOP
    // 0x352f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352f74: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x352f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x352f78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x352f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x352f7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x352f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x352f80: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x352f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x352f84: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x352f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x352f88: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x352F88u;
    {
        const bool branch_taken_0x352f88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x352F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F88u;
        // 0x352f8c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352f88) {
            ctx->pc = 0x352FA0u;
            goto label_352fa0;
        }
    }
    ctx->pc = 0x352F90u;
    // 0x352f90: 0x2404006d  addiu       $a0, $zero, 0x6D
    ctx->pc = 0x352f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x352f94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352f98: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x352F98u;
    SET_GPR_U32(ctx, 31, 0x352FA0u);
    ctx->pc = 0x352F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352F98u;
    // 0x352f9c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x352F98u, 0x352FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FA0u;
label_352fa0:
    // 0x352fa0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x352FA0u;
    SET_GPR_U32(ctx, 31, 0x352FA8u);
    ctx->pc = 0x352FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FA0u;
    // 0x352fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x352FA0u, 0x352FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FA8u;
label_352fa8:
    // 0x352fa8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x352fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352fb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x352fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x352FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FB4u;
        // 0x352fb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352FBCu;
    // 0x352fbc: 0x0  nop
    ctx->pc = 0x352fbcu;
    // NOP
    // 0x352fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352fc4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x352fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x352fc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x352fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x352fcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x352fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x352fd0: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x352fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x352fd4: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x352fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x352fd8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x352FD8u;
    {
        const bool branch_taken_0x352fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x352FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FD8u;
        // 0x352fdc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352fd8) {
            ctx->pc = 0x352FF0u;
            goto label_352ff0;
        }
    }
    ctx->pc = 0x352FE0u;
    // 0x352fe0: 0x2404006c  addiu       $a0, $zero, 0x6C
    ctx->pc = 0x352fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x352fe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352fe8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x352FE8u;
    SET_GPR_U32(ctx, 31, 0x352FF0u);
    ctx->pc = 0x352FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FE8u;
    // 0x352fec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x352FE8u, 0x352FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FF0u;
label_352ff0:
    // 0x352ff0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x352FF0u;
    SET_GPR_U32(ctx, 31, 0x352FF8u);
    ctx->pc = 0x352FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FF0u;
    // 0x352ff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x352FF0u, 0x352FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FF8u;
label_352ff8:
    // 0x352ff8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x352ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352ffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x353000: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x353000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353004: 0x3e00008  jr          $ra
    ctx->pc = 0x353004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353004u;
        // 0x353008: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35300Cu;
    // 0x35300c: 0x0  nop
    ctx->pc = 0x35300cu;
    // NOP
    // 0x353010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x353010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x353014: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x353014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x353018: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x353018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x35301c: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x35301cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x353020: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x353024: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x353024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353028: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x353028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x35302c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x35302Cu;
    SET_GPR_U32(ctx, 31, 0x353034u);
    ctx->pc = 0x353030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35302Cu;
    // 0x353030: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x35302Cu, 0x353034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353034u;
label_353034:
    // 0x353034: 0x8e230040  lw          $v1, 0x40($s1)
    ctx->pc = 0x353034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x353038: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x353038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x35303c: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x35303cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x353040: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x353040u;
    {
        const bool branch_taken_0x353040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353040u;
        // 0x353044: 0x8e30003c  lw          $s0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353040) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x353048u;
    // 0x353048: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x353048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x35304c: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x35304Cu;
    {
        const bool branch_taken_0x35304c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x35304c) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x353054u;
    // 0x353054: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x353054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x353058: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x353058u;
    {
        const bool branch_taken_0x353058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x353058) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x353060u;
    // 0x353060: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x353060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x353064: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x353064u;
    {
        const bool branch_taken_0x353064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x353064) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x35306Cu;
    // 0x35306c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x35306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x353070: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x353070u;
    {
        const bool branch_taken_0x353070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x353070) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x353078u;
    // 0x353078: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x353078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x35307c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x35307Cu;
    {
        const bool branch_taken_0x35307c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x35307c) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x353084u;
    // 0x353084: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x353084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x353088: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x353088u;
    {
        const bool branch_taken_0x353088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x353088) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x353090u;
    // 0x353090: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x353090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x353094: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x353094u;
    {
        const bool branch_taken_0x353094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x353094) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x35309Cu;
    // 0x35309c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x35309cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3530a0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3530A0u;
    {
        const bool branch_taken_0x3530a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3530a0) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x3530A8u;
    // 0x3530a8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x3530a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x3530ac: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3530ACu;
    {
        const bool branch_taken_0x3530ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3530ac) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x3530B4u;
    // 0x3530b4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x3530b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x3530b8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3530B8u;
    {
        const bool branch_taken_0x3530b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3530b8) {
            ctx->pc = 0x3530ECu;
            goto label_3530ec;
        }
    }
    ctx->pc = 0x3530C0u;
    // 0x3530c0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3530c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3530c4:
    // 0x3530c4: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3530C4u;
    {
        const bool branch_taken_0x3530c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3530c4) {
            ctx->pc = 0x3530C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3530C4u;
            // 0x3530c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3530DCu;
            goto label_3530dc;
        }
    }
    ctx->pc = 0x3530CCu;
    // 0x3530cc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3530CCu;
    SET_GPR_U32(ctx, 31, 0x3530D4u);
    ctx->pc = 0x3530D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3530CCu;
    // 0x3530d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3530CCu, 0x3530D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3530D4u;
label_3530d4:
    // 0x3530d4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3530D4u;
    {
        const bool branch_taken_0x3530d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3530D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530D4u;
        // 0x3530d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3530d4) {
            ctx->pc = 0x35310Cu;
            goto label_35310c;
        }
    }
    ctx->pc = 0x3530DCu;
label_3530dc:
    // 0x3530dc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3530DCu;
    SET_GPR_U32(ctx, 31, 0x3530E4u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3530DCu, 0x3530E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3530E4u;
label_3530e4:
    // 0x3530e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3530E4u;
    {
        const bool branch_taken_0x3530e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3530E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530E4u;
        // 0x3530e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3530e4) {
            ctx->pc = 0x35310Cu;
            goto label_35310c;
        }
    }
    ctx->pc = 0x3530ECu;
label_3530ec:
    // 0x3530ec: 0xc08c4c0  jal         func_231300
    ctx->pc = 0x3530ECu;
    SET_GPR_U32(ctx, 31, 0x3530F4u);
    ctx->pc = 0x231300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231300u, 0x3530ECu, 0x3530F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3530F4u;
label_3530f4:
    // 0x3530f4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3530f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3530f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3530f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3530fc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3530fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x353100: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x353100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x353104: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x353104u;
    {
        const bool branch_taken_0x353104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353104u;
        // 0x353108: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353104) {
            ctx->pc = 0x3530C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3530c4;
        }
    }
    ctx->pc = 0x35310Cu;
label_35310c:
    // 0x35310c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x35310cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x353110: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x353114: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x353114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353118: 0x3e00008  jr          $ra
    ctx->pc = 0x353118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353118u;
        // 0x35311c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353120u;
label_353120:
    // 0x353120: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x353120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x353124: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x353124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x353128: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x353128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x35312c: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x35312cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x353130: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x353130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x353134: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x353134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x353138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35313c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35313cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353140: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x353140u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x353144: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x353144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x353148: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x353148u;
    SET_GPR_U32(ctx, 31, 0x353150u);
    ctx->pc = 0x35314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353148u;
    // 0x35314c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x353148u, 0x353150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353150u;
label_353150:
    // 0x353150: 0x8e500040  lw          $s0, 0x40($s2)
    ctx->pc = 0x353150u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x353154: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x353154u;
    SET_GPR_U32(ctx, 31, 0x35315Cu);
    ctx->pc = 0x353158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353154u;
    // 0x353158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x353154u, 0x35315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35315Cu;
label_35315c:
    // 0x35315c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35315cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353160: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353164: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x353164u;
    SET_GPR_U32(ctx, 31, 0x35316Cu);
    ctx->pc = 0x353168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353164u;
    // 0x353168: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x353164u, 0x35316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35316Cu;
label_35316c:
    // 0x35316c: 0xc0c277c  jal         func_309DF0
    ctx->pc = 0x35316Cu;
    SET_GPR_U32(ctx, 31, 0x353174u);
    ctx->pc = 0x353170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35316Cu;
    // 0x353170: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309DF0u, 0x35316Cu, 0x353174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353174u;
label_353174:
    // 0x353174: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x353174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353178: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35317c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x35317Cu;
    SET_GPR_U32(ctx, 31, 0x353184u);
    ctx->pc = 0x353180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35317Cu;
    // 0x353180: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x35317Cu, 0x353184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353184u;
label_353184:
    // 0x353184: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x353184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x353188: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x353188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x35318c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x35318cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x353190: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x353190u;
    {
        const bool branch_taken_0x353190 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x353190) {
            ctx->pc = 0x3531A4u;
            goto label_3531a4;
        }
    }
    ctx->pc = 0x353198u;
    // 0x353198: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x353198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x35319c: 0x3842001c  xori        $v0, $v0, 0x1C
    ctx->pc = 0x35319cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)28);
    // 0x3531a0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3531a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3531a4:
    // 0x3531a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3531a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3531a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3531A8u;
    SET_GPR_U32(ctx, 31, 0x3531B0u);
    ctx->pc = 0x3531ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3531A8u;
    // 0x3531ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3531A8u, 0x3531B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3531B0u;
label_3531b0:
    // 0x3531b0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3531b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3531b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3531b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3531b8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3531b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3531bc: 0x3842000f  xori        $v0, $v0, 0xF
    ctx->pc = 0x3531bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)15);
    // 0x3531c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3531C0u;
    SET_GPR_U32(ctx, 31, 0x3531C8u);
    ctx->pc = 0x3531C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3531C0u;
    // 0x3531c4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3531C0u, 0x3531C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3531C8u;
label_3531c8:
    // 0x3531c8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3531c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3531cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3531ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3531d0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3531d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3531d4: 0x38420014  xori        $v0, $v0, 0x14
    ctx->pc = 0x3531d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)20);
    // 0x3531d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3531D8u;
    SET_GPR_U32(ctx, 31, 0x3531E0u);
    ctx->pc = 0x3531DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3531D8u;
    // 0x3531dc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3531D8u, 0x3531E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3531E0u;
label_3531e0:
    // 0x3531e0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3531e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3531e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3531e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3531e8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3531e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3531ec: 0x38420012  xori        $v0, $v0, 0x12
    ctx->pc = 0x3531ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)18);
    // 0x3531f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3531F0u;
    SET_GPR_U32(ctx, 31, 0x3531F8u);
    ctx->pc = 0x3531F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3531F0u;
    // 0x3531f4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3531F0u, 0x3531F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3531F8u;
label_3531f8:
    // 0x3531f8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3531f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3531fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3531fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353200: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x353200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x353204: 0x38420016  xori        $v0, $v0, 0x16
    ctx->pc = 0x353204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)22);
    // 0x353208: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x353208u;
    SET_GPR_U32(ctx, 31, 0x353210u);
    ctx->pc = 0x35320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353208u;
    // 0x35320c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x353208u, 0x353210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353210u;
label_353210:
    // 0x353210: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x353210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x353214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353218: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x353218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x35321c: 0x3842001a  xori        $v0, $v0, 0x1A
    ctx->pc = 0x35321cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)26);
    // 0x353220: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x353220u;
    SET_GPR_U32(ctx, 31, 0x353228u);
    ctx->pc = 0x353224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353220u;
    // 0x353224: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x353220u, 0x353228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353228u;
label_353228:
    // 0x353228: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x353228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x35322c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35322cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353230: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x353230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x353234: 0x38420018  xori        $v0, $v0, 0x18
    ctx->pc = 0x353234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)24);
    // 0x353238: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x353238u;
    SET_GPR_U32(ctx, 31, 0x353240u);
    ctx->pc = 0x35323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353238u;
    // 0x35323c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x353238u, 0x353240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353240u;
label_353240:
    // 0x353240: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x353240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x353244: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353248: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x353248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x35324c: 0x3842001c  xori        $v0, $v0, 0x1C
    ctx->pc = 0x35324cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)28);
    // 0x353250: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x353250u;
    SET_GPR_U32(ctx, 31, 0x353258u);
    ctx->pc = 0x353254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353250u;
    // 0x353254: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x353250u, 0x353258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353258u;
label_353258:
    // 0x353258: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x353258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x35325c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35325cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353260: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x353260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x353264: 0x38420026  xori        $v0, $v0, 0x26
    ctx->pc = 0x353264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)38);
    // 0x353268: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x353268u;
    SET_GPR_U32(ctx, 31, 0x353270u);
    ctx->pc = 0x35326Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353268u;
    // 0x35326c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x353268u, 0x353270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353270u;
label_353270:
    // 0x353270: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353274: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x353274u;
    SET_GPR_U32(ctx, 31, 0x35327Cu);
    ctx->pc = 0x353278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353274u;
    // 0x353278: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x353274u, 0x35327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35327Cu;
label_35327c:
    // 0x35327c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x35327cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353284: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x353284u;
    SET_GPR_U32(ctx, 31, 0x35328Cu);
    ctx->pc = 0x353288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353284u;
    // 0x353288: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x353284u, 0x35328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35328Cu;
label_35328c:
    // 0x35328c: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x35328cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x353290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353294: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x353294u;
    SET_GPR_U32(ctx, 31, 0x35329Cu);
    ctx->pc = 0x353298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353294u;
    // 0x353298: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x353294u, 0x35329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35329Cu;
label_35329c:
    // 0x35329c: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x35329cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x3532a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3532a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3532a4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3532A4u;
    SET_GPR_U32(ctx, 31, 0x3532ACu);
    ctx->pc = 0x3532A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3532A4u;
    // 0x3532a8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3532A4u, 0x3532ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3532ACu;
label_3532ac:
    // 0x3532ac: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x3532acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x3532b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3532b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3532b4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3532B4u;
    SET_GPR_U32(ctx, 31, 0x3532BCu);
    ctx->pc = 0x3532B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3532B4u;
    // 0x3532b8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3532B4u, 0x3532BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3532BCu;
label_3532bc:
    // 0x3532bc: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x3532bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x3532c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3532c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3532c4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3532C4u;
    SET_GPR_U32(ctx, 31, 0x3532CCu);
    ctx->pc = 0x3532C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3532C4u;
    // 0x3532c8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3532C4u, 0x3532CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3532CCu;
label_3532cc:
    // 0x3532cc: 0x533025  or          $a2, $v0, $s3
    ctx->pc = 0x3532ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x3532d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3532d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3532d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3532D4u;
    SET_GPR_U32(ctx, 31, 0x3532DCu);
    ctx->pc = 0x3532D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3532D4u;
    // 0x3532d8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3532D4u, 0x3532DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3532DCu;
label_3532dc:
    // 0x3532dc: 0xc0c2754  jal         func_309D50
    ctx->pc = 0x3532DCu;
    SET_GPR_U32(ctx, 31, 0x3532E4u);
    ctx->pc = 0x3532E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3532DCu;
    // 0x3532e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D50u, 0x3532DCu, 0x3532E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3532E4u;
label_3532e4:
    // 0x3532e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3532e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3532e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3532e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3532ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3532ECu;
    SET_GPR_U32(ctx, 31, 0x3532F4u);
    ctx->pc = 0x3532F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3532ECu;
    // 0x3532f0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3532ECu, 0x3532F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3532F4u;
label_3532f4:
    // 0x3532f4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3532f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3532f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3532f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3532fc: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x3532fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x353300: 0x3842001c  xori        $v0, $v0, 0x1C
    ctx->pc = 0x353300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)28);
    // 0x353304: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x353304u;
    SET_GPR_U32(ctx, 31, 0x35330Cu);
    ctx->pc = 0x353308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353304u;
    // 0x353308: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x353304u, 0x35330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35330Cu;
label_35330c:
    // 0x35330c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x35330cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x353310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353314: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x353314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x353318: 0x3842001d  xori        $v0, $v0, 0x1D
    ctx->pc = 0x353318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)29);
    // 0x35331c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x35331Cu;
    SET_GPR_U32(ctx, 31, 0x353324u);
    ctx->pc = 0x353320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35331Cu;
    // 0x353320: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x35331Cu, 0x353324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353324u;
label_353324:
    // 0x353324: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x353324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353328: 0x2404006b  addiu       $a0, $zero, 0x6B
    ctx->pc = 0x353328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x35332c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x35332Cu;
    SET_GPR_U32(ctx, 31, 0x353334u);
    ctx->pc = 0x353330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35332Cu;
    // 0x353330: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x35332Cu, 0x353334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353334u;
label_353334:
    // 0x353334: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x353334u;
    SET_GPR_U32(ctx, 31, 0x35333Cu);
    ctx->pc = 0x353338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353334u;
    // 0x353338: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x353334u, 0x35333Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35333Cu;
label_35333c:
    // 0x35333c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x35333cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x353340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x353340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x353344: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x353344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x353348: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x353348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35334c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35334cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x353350: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x353350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353354: 0x3e00008  jr          $ra
    ctx->pc = 0x353354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353354u;
        // 0x353358: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35335Cu;
    // 0x35335c: 0x0  nop
    ctx->pc = 0x35335cu;
    // NOP
    // 0x353360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x353360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x353364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x353364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353368: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x353368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x35336c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x35336cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x353370: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x353370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x353374: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353378: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x353378u;
    SET_GPR_U32(ctx, 31, 0x353380u);
    ctx->pc = 0x35337Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353378u;
    // 0x35337c: 0x2404006a  addiu       $a0, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x353378u, 0x353380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353380u;
label_353380:
    // 0x353380: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x353380u;
    SET_GPR_U32(ctx, 31, 0x353388u);
    ctx->pc = 0x353384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353380u;
    // 0x353384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x353380u, 0x353388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353388u;
label_353388:
    // 0x353388: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x353388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35338c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35338cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x353390: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x353390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353394: 0x3e00008  jr          $ra
    ctx->pc = 0x353394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353394u;
        // 0x353398: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35339Cu;
    // 0x35339c: 0x0  nop
    ctx->pc = 0x35339cu;
    // NOP
    // 0x3533a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3533a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3533a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3533a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3533a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3533a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3533ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3533acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3533b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3533b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3533b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3533b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3533b8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3533B8u;
    SET_GPR_U32(ctx, 31, 0x3533C0u);
    ctx->pc = 0x3533BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3533B8u;
    // 0x3533bc: 0x24040069  addiu       $a0, $zero, 0x69 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3533B8u, 0x3533C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3533C0u;
label_3533c0:
    // 0x3533c0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3533C0u;
    SET_GPR_U32(ctx, 31, 0x3533C8u);
    ctx->pc = 0x3533C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3533C0u;
    // 0x3533c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3533C0u, 0x3533C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3533C8u;
label_3533c8:
    // 0x3533c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3533c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3533cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3533ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3533d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3533d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3533d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3533D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3533D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533D4u;
        // 0x3533d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3533D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3533DCu;
    // 0x3533dc: 0x0  nop
    ctx->pc = 0x3533dcu;
    // NOP
    // 0x3533e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3533e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3533e4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3533e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3533e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3533e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3533ec: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x3533ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x3533f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3533f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3533f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3533f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3533f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3533f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3533fc: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3533FCu;
    SET_GPR_U32(ctx, 31, 0x353404u);
    ctx->pc = 0x353400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3533FCu;
    // 0x353400: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3533FCu, 0x353404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353404u;
label_353404:
    // 0x353404: 0xc235314  jal         func_8D4C50
    ctx->pc = 0x353404u;
    SET_GPR_U32(ctx, 31, 0x35340Cu);
    ctx->pc = 0x8D4C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4C50u, 0x353404u, 0x35340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35340Cu;
label_35340c:
    // 0x35340c: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x35340cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x353410: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x353410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x353414: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x353414u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x353418: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x353418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35341c: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x35341cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x353420: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x353420u;
    SET_GPR_U32(ctx, 31, 0x353428u);
    ctx->pc = 0x353424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353420u;
    // 0x353424: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x353420u, 0x353428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353428u;
label_353428:
    // 0x353428: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x353428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35342c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x35342cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x353430: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x353430u;
    SET_GPR_U32(ctx, 31, 0x353438u);
    ctx->pc = 0x353434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353430u;
    // 0x353434: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x353430u, 0x353438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353438u;
label_353438:
    // 0x353438: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x353438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x35343c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x35343cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x353440: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x353440u;
    SET_GPR_U32(ctx, 31, 0x353448u);
    ctx->pc = 0x353444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353440u;
    // 0x353444: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x353440u, 0x353448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353448u;
label_353448:
    // 0x353448: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x353448u;
    SET_GPR_U32(ctx, 31, 0x353450u);
    ctx->pc = 0x35344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353448u;
    // 0x35344c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x353448u, 0x353450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353450u;
label_353450:
    // 0x353450: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x353450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x353454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x353454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x353458: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35345c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x35345cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353460: 0x3e00008  jr          $ra
    ctx->pc = 0x353460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353460u;
        // 0x353464: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353468u;
    // 0x353468: 0x0  nop
    ctx->pc = 0x353468u;
    // NOP
    // 0x35346c: 0x0  nop
    ctx->pc = 0x35346cu;
    // NOP
    // 0x353470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x353470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x353474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353478: 0xc2352b4  jal         func_8D4AD0
    ctx->pc = 0x353478u;
    SET_GPR_U32(ctx, 31, 0x353480u);
    ctx->pc = 0x8D4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4AD0u, 0x353478u, 0x353480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353480u;
label_353480:
    // 0x353480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353484: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x353484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x353488: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x353488u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x35348c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35348cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x353490: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x353490u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x353494: 0x3e00008  jr          $ra
    ctx->pc = 0x353494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353494u;
        // 0x353498: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35349Cu;
    // 0x35349c: 0x0  nop
    ctx->pc = 0x35349cu;
    // NOP
    // 0x3534a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3534a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3534a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3534a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3534a8: 0xc2352a8  jal         func_8D4AA0
    ctx->pc = 0x3534A8u;
    SET_GPR_U32(ctx, 31, 0x3534B0u);
    ctx->pc = 0x8D4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4AA0u, 0x3534A8u, 0x3534B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3534B0u;
label_3534b0:
    // 0x3534b0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x3534b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x3534b4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x3534b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x3534b8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3534b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3534bc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3534bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3534c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3534C0u;
    {
        const bool branch_taken_0x3534c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3534c0) {
            ctx->pc = 0x3534E0u;
            goto label_3534e0;
        }
    }
    ctx->pc = 0x3534C8u;
    // 0x3534c8: 0xc235320  jal         func_8D4C80
    ctx->pc = 0x3534C8u;
    SET_GPR_U32(ctx, 31, 0x3534D0u);
    ctx->pc = 0x8D4C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4C80u, 0x3534C8u, 0x3534D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3534D0u;
label_3534d0:
    // 0x3534d0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x3534d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x3534d4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x3534d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x3534d8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3534d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3534dc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3534dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3534e0:
    // 0x3534e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3534e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3534e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3534E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3534E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3534E4u;
        // 0x3534e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3534E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3534ECu;
    // 0x3534ec: 0x0  nop
    ctx->pc = 0x3534ecu;
    // NOP
    // 0x3534f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3534f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3534f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3534f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3534f8: 0xc2352cc  jal         func_8D4B30
    ctx->pc = 0x3534F8u;
    SET_GPR_U32(ctx, 31, 0x353500u);
    ctx->pc = 0x8D4B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4B30u, 0x3534F8u, 0x353500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353500u;
label_353500:
    // 0x353500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353504: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x353504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x353508: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x353508u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x35350c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35350cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x353510: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x353510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x353514: 0x3e00008  jr          $ra
    ctx->pc = 0x353514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353514u;
        // 0x353518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35351Cu;
    // 0x35351c: 0x0  nop
    ctx->pc = 0x35351cu;
    // NOP
    // 0x353520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x353520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x353524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353528: 0xc2352d8  jal         func_8D4B60
    ctx->pc = 0x353528u;
    SET_GPR_U32(ctx, 31, 0x353530u);
    ctx->pc = 0x8D4B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4B60u, 0x353528u, 0x353530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353530u;
label_353530:
    // 0x353530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353534: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x353534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x353538: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x353538u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x35353c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35353cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x353540: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x353540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x353544: 0x3e00008  jr          $ra
    ctx->pc = 0x353544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353544u;
        // 0x353548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35354Cu;
    // 0x35354c: 0x0  nop
    ctx->pc = 0x35354cu;
    // NOP
    // 0x353550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x353550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x353554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353558: 0xc2352f0  jal         func_8D4BC0
    ctx->pc = 0x353558u;
    SET_GPR_U32(ctx, 31, 0x353560u);
    ctx->pc = 0x8D4BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4BC0u, 0x353558u, 0x353560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353560u;
label_353560:
    // 0x353560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353564: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x353564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x353568: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x353568u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x35356c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35356cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x353570: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x353570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x353574: 0x3e00008  jr          $ra
    ctx->pc = 0x353574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353574u;
        // 0x353578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35357Cu;
    // 0x35357c: 0x0  nop
    ctx->pc = 0x35357cu;
    // NOP
    // 0x353580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x353580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x353584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353588: 0xc2352fc  jal         func_8D4BF0
    ctx->pc = 0x353588u;
    SET_GPR_U32(ctx, 31, 0x353590u);
    ctx->pc = 0x8D4BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4BF0u, 0x353588u, 0x353590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353590u;
label_353590:
    // 0x353590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353594: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x353594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x353598: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x353598u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x35359c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35359cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3535a0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3535a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3535a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3535A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3535A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535A4u;
        // 0x3535a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3535A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3535ACu;
    // 0x3535ac: 0x0  nop
    ctx->pc = 0x3535acu;
    // NOP
    // 0x3535b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3535b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3535b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3535b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3535b8: 0xc23529c  jal         func_8D4A70
    ctx->pc = 0x3535B8u;
    SET_GPR_U32(ctx, 31, 0x3535C0u);
    ctx->pc = 0x8D4A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4A70u, 0x3535B8u, 0x3535C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3535C0u;
label_3535c0:
    // 0x3535c0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x3535c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x3535c4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x3535c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x3535c8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3535c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3535cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3535ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3535d0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3535D0u;
    {
        const bool branch_taken_0x3535d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3535d0) {
            ctx->pc = 0x3535F0u;
            goto label_3535f0;
        }
    }
    ctx->pc = 0x3535D8u;
    // 0x3535d8: 0xc235308  jal         func_8D4C20
    ctx->pc = 0x3535D8u;
    SET_GPR_U32(ctx, 31, 0x3535E0u);
    ctx->pc = 0x8D4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4C20u, 0x3535D8u, 0x3535E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3535E0u;
label_3535e0:
    // 0x3535e0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x3535e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x3535e4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x3535e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x3535e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3535e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3535ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3535ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3535f0:
    // 0x3535f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3535f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3535f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3535F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3535F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535F4u;
        // 0x3535f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3535F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3535FCu;
    // 0x3535fc: 0x0  nop
    ctx->pc = 0x3535fcu;
    // NOP
    // 0x353600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x353600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x353604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353608: 0xc235290  jal         func_8D4A40
    ctx->pc = 0x353608u;
    SET_GPR_U32(ctx, 31, 0x353610u);
    ctx->pc = 0x8D4A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4A40u, 0x353608u, 0x353610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353610u;
label_353610:
    // 0x353610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353614: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x353614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x353618: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x353618u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x35361c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35361cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x353620: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x353620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x353624: 0x3e00008  jr          $ra
    ctx->pc = 0x353624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353624u;
        // 0x353628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35362Cu;
    // 0x35362c: 0x0  nop
    ctx->pc = 0x35362cu;
    // NOP
    // 0x353630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x353630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x353634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353638: 0xc235320  jal         func_8D4C80
    ctx->pc = 0x353638u;
    SET_GPR_U32(ctx, 31, 0x353640u);
    ctx->pc = 0x8D4C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4C80u, 0x353638u, 0x353640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353640u;
label_353640:
    // 0x353640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353644: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x353644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x353648: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x353648u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x35364c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35364cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x353650: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x353650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x353654: 0x3e00008  jr          $ra
    ctx->pc = 0x353654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353654u;
        // 0x353658: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35365Cu;
    // 0x35365c: 0x0  nop
    ctx->pc = 0x35365cu;
    // NOP
    // 0x353660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x353660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x353664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353668: 0xc2352d8  jal         func_8D4B60
    ctx->pc = 0x353668u;
    SET_GPR_U32(ctx, 31, 0x353670u);
    ctx->pc = 0x8D4B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4B60u, 0x353668u, 0x353670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353670u;
label_353670:
    // 0x353670: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x353670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x353674: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x353674u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x353678: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x353678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x35367c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x35367cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x353680: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x353680u;
    {
        const bool branch_taken_0x353680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x353680) {
            ctx->pc = 0x3536A0u;
            goto label_3536a0;
        }
    }
    ctx->pc = 0x353688u;
    // 0x353688: 0xc2352e4  jal         func_8D4B90
    ctx->pc = 0x353688u;
    SET_GPR_U32(ctx, 31, 0x353690u);
    ctx->pc = 0x8D4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4B90u, 0x353688u, 0x353690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353690u;
label_353690:
    // 0x353690: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x353690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x353694: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x353694u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x353698: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x353698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x35369c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x35369cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3536a0:
    // 0x3536a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3536a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3536a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3536A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3536A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536A4u;
        // 0x3536a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3536A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3536ACu;
    // 0x3536ac: 0x0  nop
    ctx->pc = 0x3536acu;
    // NOP
    // 0x3536b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3536b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3536b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3536b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3536b8: 0xc2352c0  jal         func_8D4B00
    ctx->pc = 0x3536B8u;
    SET_GPR_U32(ctx, 31, 0x3536C0u);
    ctx->pc = 0x8D4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4B00u, 0x3536B8u, 0x3536C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3536C0u;
label_3536c0:
    // 0x3536c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3536c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3536c4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x3536c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x3536c8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x3536c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x3536cc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3536ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3536d0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3536d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3536d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3536D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3536D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536D4u;
        // 0x3536d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3536D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3536DCu;
    // 0x3536dc: 0x0  nop
    ctx->pc = 0x3536dcu;
    // NOP
    ctx->pc = 0x3536e0u;
}

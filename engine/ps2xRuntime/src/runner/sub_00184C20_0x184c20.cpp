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

// Function: sub_00184C20
// Address: 0x184c20 - 0x184d30
void sub_00184C20_0x184c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184C20_0x184c20");
#endif

    switch (ctx->pc) {
        case 0x184c5cu: goto label_184c5c;
        case 0x184c68u: goto label_184c68;
        case 0x184c90u: goto label_184c90;
        case 0x184ca4u: goto label_184ca4;
        case 0x184cecu: goto label_184cec;
        case 0x184d00u: goto label_184d00;
        case 0x184d08u: goto label_184d08;
        default: break;
    }

    ctx->pc = 0x184c20u;

    // 0x184c20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x184c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x184c24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184c28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x184c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x184c2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x184c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x184c30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x184c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x184c34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x184c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x184c38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x184c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184c3c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x184c3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x184c40: 0x8c72fb6c  lw          $s2, -0x494($v1)
    ctx->pc = 0x184c40u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x4FFB6Cu));
    // 0x184c44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184c48: 0x8c63fb68  lw          $v1, -0x498($v1)
    ctx->pc = 0x184c48u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB68u));
    // 0x184c4c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x184c4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x184c50: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x184c50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x184c54: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x184C54u;
    {
        const bool branch_taken_0x184c54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x184C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C54u;
        // 0x184c58: 0x2410283c  addiu       $s0, $zero, 0x283C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10300));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c54) {
            ctx->pc = 0x184C88u;
            goto label_184c88;
        }
    }
    ctx->pc = 0x184C5Cu;
label_184c5c:
    // 0x184c5c: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x184c5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x184c60: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x184C60u;
    {
        const bool branch_taken_0x184c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x184c60) {
            ctx->pc = 0x184C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184C60u;
            // 0x184c64: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184C90u;
            goto label_184c90;
        }
    }
    ctx->pc = 0x184C68u;
label_184c68:
    // 0x184c68: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184c6c: 0x8c63fb68  lw          $v1, -0x498($v1)
    ctx->pc = 0x184c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB68u));
    // 0x184c70: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x184c70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x184c74: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x184c74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x184c78: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x184c78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x184c7c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x184c7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x184c80: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x184C80u;
    {
        const bool branch_taken_0x184c80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x184C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C80u;
        // 0x184c84: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c80) {
            ctx->pc = 0x184C5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184c5c;
        }
    }
    ctx->pc = 0x184C88u;
label_184c88:
    // 0x184c88: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x184C88u;
    {
        const bool branch_taken_0x184c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184c88) {
            ctx->pc = 0x184D08u;
            goto label_184d08;
        }
    }
    ctx->pc = 0x184C90u;
label_184c90:
    // 0x184c90: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x184C90u;
    {
        const bool branch_taken_0x184c90 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x184c90) {
            ctx->pc = 0x184C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184C90u;
            // 0x184c94: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184CA4u;
            goto label_184ca4;
        }
    }
    ctx->pc = 0x184C98u;
    // 0x184c98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x184c98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184c9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x184C9Cu;
    {
        const bool branch_taken_0x184c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C9Cu;
        // 0x184ca0: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c9c) {
            ctx->pc = 0x184CBCu;
            goto label_184cbc;
        }
    }
    ctx->pc = 0x184CA4u;
label_184ca4:
    // 0x184ca4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x184ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x184ca8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x184ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x184cac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x184cacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184cb0: 0x0  nop
    ctx->pc = 0x184cb0u;
    // NOP
    // 0x184cb4: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x184cb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x184cb8: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x184cb8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_184cbc:
    // 0x184cbc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184cc0: 0x3c033e80  lui         $v1, 0x3E80
    ctx->pc = 0x184cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16000 << 16));
    // 0x184cc4: 0xc441fb64  lwc1        $f1, -0x49C($v0)
    ctx->pc = 0x184cc4u;
    { uint32_t bits = FAST_READ32(0x4FFB64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x184cc8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x184cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x184ccc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x184cccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184cd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x184cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184cd4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x184cd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x184cd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x184cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184cdc: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x184cdcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x184ce0: 0x4603151c  madd.s      $f20, $f2, $f3
    ctx->pc = 0x184ce0u;
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x184ce4: 0xc05f330  jal         func_17CCC0
    ctx->pc = 0x184CE4u;
    SET_GPR_U32(ctx, 31, 0x184CECu);
    ctx->pc = 0x184CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184CE4u;
    // 0x184ce8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CCC0u, 0x184CE4u, 0x184CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184CECu;
label_184cec:
    // 0x184cec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x184cecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x184cf0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x184cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184cf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x184cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184cf8: 0xc05f330  jal         func_17CCC0
    ctx->pc = 0x184CF8u;
    SET_GPR_U32(ctx, 31, 0x184D00u);
    ctx->pc = 0x184CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184CF8u;
    // 0x184cfc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CCC0u, 0x184CF8u, 0x184D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184D00u;
label_184d00:
    // 0x184d00: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x184D00u;
    {
        const bool branch_taken_0x184d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184d00) {
            ctx->pc = 0x184C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184c68;
        }
    }
    ctx->pc = 0x184D08u;
label_184d08:
    // 0x184d08: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x184d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184d0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x184d0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x184d10: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x184d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x184d14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x184d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184d18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x184d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x184D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D1Cu;
        // 0x184d20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184D24u;
    // 0x184d24: 0x0  nop
    ctx->pc = 0x184d24u;
    // NOP
    // 0x184d28: 0x0  nop
    ctx->pc = 0x184d28u;
    // NOP
    // 0x184d2c: 0x0  nop
    ctx->pc = 0x184d2cu;
    // NOP
    ctx->pc = 0x184d30u;
}

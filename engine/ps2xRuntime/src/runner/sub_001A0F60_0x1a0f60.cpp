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

// Function: sub_001A0F60
// Address: 0x1a0f60 - 0x1a1110
void sub_001A0F60_0x1a0f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0F60_0x1a0f60");
#endif

    switch (ctx->pc) {
        case 0x1a0f60u: goto label_1a0f60;
        case 0x1a0f64u: goto label_1a0f64;
        case 0x1a0f68u: goto label_1a0f68;
        case 0x1a0f6cu: goto label_1a0f6c;
        case 0x1a0f70u: goto label_1a0f70;
        case 0x1a0f74u: goto label_1a0f74;
        case 0x1a0f78u: goto label_1a0f78;
        case 0x1a0f7cu: goto label_1a0f7c;
        case 0x1a0f80u: goto label_1a0f80;
        case 0x1a0f84u: goto label_1a0f84;
        case 0x1a0f88u: goto label_1a0f88;
        case 0x1a0f8cu: goto label_1a0f8c;
        case 0x1a0f90u: goto label_1a0f90;
        case 0x1a0f94u: goto label_1a0f94;
        case 0x1a0f98u: goto label_1a0f98;
        case 0x1a0f9cu: goto label_1a0f9c;
        case 0x1a0fa0u: goto label_1a0fa0;
        case 0x1a0fa4u: goto label_1a0fa4;
        case 0x1a0fa8u: goto label_1a0fa8;
        case 0x1a0facu: goto label_1a0fac;
        case 0x1a0fb0u: goto label_1a0fb0;
        case 0x1a0fb4u: goto label_1a0fb4;
        case 0x1a0fb8u: goto label_1a0fb8;
        case 0x1a0fbcu: goto label_1a0fbc;
        case 0x1a0fc0u: goto label_1a0fc0;
        case 0x1a0fc4u: goto label_1a0fc4;
        case 0x1a0fc8u: goto label_1a0fc8;
        case 0x1a0fccu: goto label_1a0fcc;
        case 0x1a0fd0u: goto label_1a0fd0;
        case 0x1a0fd4u: goto label_1a0fd4;
        case 0x1a0fd8u: goto label_1a0fd8;
        case 0x1a0fdcu: goto label_1a0fdc;
        case 0x1a0fe0u: goto label_1a0fe0;
        case 0x1a0fe4u: goto label_1a0fe4;
        case 0x1a0fe8u: goto label_1a0fe8;
        case 0x1a0fecu: goto label_1a0fec;
        case 0x1a0ff0u: goto label_1a0ff0;
        case 0x1a0ff4u: goto label_1a0ff4;
        case 0x1a0ff8u: goto label_1a0ff8;
        case 0x1a0ffcu: goto label_1a0ffc;
        case 0x1a1000u: goto label_1a1000;
        case 0x1a1004u: goto label_1a1004;
        case 0x1a1008u: goto label_1a1008;
        case 0x1a100cu: goto label_1a100c;
        case 0x1a1010u: goto label_1a1010;
        case 0x1a1014u: goto label_1a1014;
        case 0x1a1018u: goto label_1a1018;
        case 0x1a101cu: goto label_1a101c;
        case 0x1a1020u: goto label_1a1020;
        case 0x1a1024u: goto label_1a1024;
        case 0x1a1028u: goto label_1a1028;
        case 0x1a102cu: goto label_1a102c;
        case 0x1a1030u: goto label_1a1030;
        case 0x1a1034u: goto label_1a1034;
        case 0x1a1038u: goto label_1a1038;
        case 0x1a103cu: goto label_1a103c;
        case 0x1a1040u: goto label_1a1040;
        case 0x1a1044u: goto label_1a1044;
        case 0x1a1048u: goto label_1a1048;
        case 0x1a104cu: goto label_1a104c;
        case 0x1a1050u: goto label_1a1050;
        case 0x1a1054u: goto label_1a1054;
        case 0x1a1058u: goto label_1a1058;
        case 0x1a105cu: goto label_1a105c;
        case 0x1a1060u: goto label_1a1060;
        case 0x1a1064u: goto label_1a1064;
        case 0x1a1068u: goto label_1a1068;
        case 0x1a106cu: goto label_1a106c;
        case 0x1a1070u: goto label_1a1070;
        case 0x1a1074u: goto label_1a1074;
        case 0x1a1078u: goto label_1a1078;
        case 0x1a107cu: goto label_1a107c;
        case 0x1a1080u: goto label_1a1080;
        case 0x1a1084u: goto label_1a1084;
        case 0x1a1088u: goto label_1a1088;
        case 0x1a108cu: goto label_1a108c;
        case 0x1a1090u: goto label_1a1090;
        case 0x1a1094u: goto label_1a1094;
        case 0x1a1098u: goto label_1a1098;
        case 0x1a109cu: goto label_1a109c;
        case 0x1a10a0u: goto label_1a10a0;
        case 0x1a10a4u: goto label_1a10a4;
        case 0x1a10a8u: goto label_1a10a8;
        case 0x1a10acu: goto label_1a10ac;
        case 0x1a10b0u: goto label_1a10b0;
        case 0x1a10b4u: goto label_1a10b4;
        case 0x1a10b8u: goto label_1a10b8;
        case 0x1a10bcu: goto label_1a10bc;
        case 0x1a10c0u: goto label_1a10c0;
        case 0x1a10c4u: goto label_1a10c4;
        case 0x1a10c8u: goto label_1a10c8;
        case 0x1a10ccu: goto label_1a10cc;
        case 0x1a10d0u: goto label_1a10d0;
        case 0x1a10d4u: goto label_1a10d4;
        case 0x1a10d8u: goto label_1a10d8;
        case 0x1a10dcu: goto label_1a10dc;
        case 0x1a10e0u: goto label_1a10e0;
        case 0x1a10e4u: goto label_1a10e4;
        case 0x1a10e8u: goto label_1a10e8;
        case 0x1a10ecu: goto label_1a10ec;
        case 0x1a10f0u: goto label_1a10f0;
        case 0x1a10f4u: goto label_1a10f4;
        case 0x1a10f8u: goto label_1a10f8;
        case 0x1a10fcu: goto label_1a10fc;
        case 0x1a1100u: goto label_1a1100;
        case 0x1a1104u: goto label_1a1104;
        case 0x1a1108u: goto label_1a1108;
        case 0x1a110cu: goto label_1a110c;
        default: break;
    }

    ctx->pc = 0x1a0f60u;

label_1a0f60:
    // 0x1a0f60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a0f64:
    // 0x1a0f64: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1a0f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1a0f68:
    // 0x1a0f68: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1a0f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a0f6c:
    // 0x1a0f6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1a0f70:
    // 0x1a0f70: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a0f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_1a0f74:
    // 0x1a0f74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a0f78:
    // 0x1a0f78: 0x246322d0  addiu       $v1, $v1, 0x22D0
    ctx->pc = 0x1a0f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8912));
label_1a0f7c:
    // 0x1a0f7c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1a0f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1a0f80:
    // 0x1a0f80: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x1a0f80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a0f84:
    // 0x1a0f84: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1a0f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1a0f88:
    // 0x1a0f88: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1a0f8c:
    if (ctx->pc == 0x1A0F8Cu) {
        ctx->pc = 0x1A0F90u;
        goto label_1a0f90;
    }
    ctx->pc = 0x1A0F88u;
    {
        const bool branch_taken_0x1a0f88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0f88) {
            ctx->pc = 0x1A0F98u;
            goto label_1a0f98;
        }
    }
    ctx->pc = 0x1A0F90u;
label_1a0f90:
    // 0x1a0f90: 0xc0ae6b8  jal         func_2B9AE0
label_1a0f94:
    if (ctx->pc == 0x1A0F94u) {
        ctx->pc = 0x1A0F98u;
        goto label_1a0f98;
    }
    ctx->pc = 0x1A0F90u;
    SET_GPR_U32(ctx, 31, 0x1A0F98u);
    ctx->pc = 0x2B9AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9AE0u, 0x1A0F90u, 0x1A0F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0F98u;
label_1a0f98:
    // 0x1a0f98: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1a0f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_1a0f9c:
    // 0x1a0f9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a0fa0:
    // 0x1a0fa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a0fa4:
    // 0x1a0fa4: 0x3e00008  jr          $ra
label_1a0fa8:
    if (ctx->pc == 0x1A0FA8u) {
        ctx->pc = 0x1A0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FA4u;
        // 0x1a0fa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0FACu;
        goto label_1a0fac;
    }
    ctx->pc = 0x1A0FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FA4u;
        // 0x1a0fa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0FACu;
label_1a0fac:
    // 0x1a0fac: 0x0  nop
    ctx->pc = 0x1a0facu;
    // NOP
label_1a0fb0:
    // 0x1a0fb0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1a0fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1a0fb4:
    // 0x1a0fb4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1a0fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1a0fb8:
    // 0x1a0fb8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a0fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_1a0fbc:
    // 0x1a0fbc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1a0fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1a0fc0:
    // 0x1a0fc0: 0x244222d4  addiu       $v0, $v0, 0x22D4
    ctx->pc = 0x1a0fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8916));
label_1a0fc4:
    // 0x1a0fc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a0fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a0fc8:
    // 0x1a0fc8: 0x805eb2c  j           func_17ACB0
label_1a0fcc:
    if (ctx->pc == 0x1A0FCCu) {
        ctx->pc = 0x1A0FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FC8u;
        // 0x1a0fcc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0FD0u;
        goto label_1a0fd0;
    }
    ctx->pc = 0x1A0FC8u;
    ctx->pc = 0x1A0FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0FC8u;
    // 0x1a0fcc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACB0u;
    sub_0017ACB0_0x17acb0(rdram, ctx, runtime); return;
    ctx->pc = 0x1A0FD0u;
label_1a0fd0:
    // 0x1a0fd0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1a0fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1a0fd4:
    // 0x1a0fd4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1a0fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1a0fd8:
    // 0x1a0fd8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a0fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_1a0fdc:
    // 0x1a0fdc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1a0fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1a0fe0:
    // 0x1a0fe0: 0x244222d4  addiu       $v0, $v0, 0x22D4
    ctx->pc = 0x1a0fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8916));
label_1a0fe4:
    // 0x1a0fe4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a0fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a0fe8:
    // 0x1a0fe8: 0x805eb34  j           func_17ACD0
label_1a0fec:
    if (ctx->pc == 0x1A0FECu) {
        ctx->pc = 0x1A0FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FE8u;
        // 0x1a0fec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0FF0u;
        goto label_1a0ff0;
    }
    ctx->pc = 0x1A0FE8u;
    ctx->pc = 0x1A0FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0FE8u;
    // 0x1a0fec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACD0u;
    sub_0017ACD0_0x17acd0(rdram, ctx, runtime); return;
    ctx->pc = 0x1A0FF0u;
label_1a0ff0:
    // 0x1a0ff0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a0ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1a0ff4:
    // 0x1a0ff4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a0ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_1a0ff8:
    // 0x1a0ff8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a0ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1a0ffc:
    // 0x1a0ffc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a0ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1a1000:
    // 0x1a1000: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a1000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1a1004:
    // 0x1a1004: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a1004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a1008:
    // 0x1a1008: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a100c:
    // 0x1a100c: 0x8c6323e0  lw          $v1, 0x23E0($v1)
    ctx->pc = 0x1a100cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9184)));
label_1a1010:
    // 0x1a1010: 0x24710078  addiu       $s1, $v1, 0x78
    ctx->pc = 0x1a1010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 120));
label_1a1014:
    // 0x1a1014: 0x24700090  addiu       $s0, $v1, 0x90
    ctx->pc = 0x1a1014u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
label_1a1018:
    // 0x1a1018: 0x8c630098  lw          $v1, 0x98($v1)
    ctx->pc = 0x1a1018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 152)));
label_1a101c:
    // 0x1a101c: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
label_1a1020:
    if (ctx->pc == 0x1A1020u) {
        ctx->pc = 0x1A1024u;
        goto label_1a1024;
    }
    ctx->pc = 0x1A101Cu;
    {
        const bool branch_taken_0x1a101c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a101c) {
            ctx->pc = 0x1A10ECu;
            goto label_1a10ec;
        }
    }
    ctx->pc = 0x1A1024u;
label_1a1024:
    // 0x1a1024: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1a1024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1a1028:
    // 0x1a1028: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
label_1a102c:
    if (ctx->pc == 0x1A102Cu) {
        ctx->pc = 0x1A1030u;
        goto label_1a1030;
    }
    ctx->pc = 0x1A1028u;
    {
        const bool branch_taken_0x1a1028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1028) {
            ctx->pc = 0x1A10C4u;
            goto label_1a10c4;
        }
    }
    ctx->pc = 0x1A1030u;
label_1a1030:
    // 0x1a1030: 0xc0ae6b8  jal         func_2B9AE0
label_1a1034:
    if (ctx->pc == 0x1A1034u) {
        ctx->pc = 0x1A1038u;
        goto label_1a1038;
    }
    ctx->pc = 0x1A1030u;
    SET_GPR_U32(ctx, 31, 0x1A1038u);
    ctx->pc = 0x2B9AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9AE0u, 0x1A1030u, 0x1A1038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1038u;
label_1a1038:
    // 0x1a1038: 0x10000023  b           . + 4 + (0x23 << 2)
label_1a103c:
    if (ctx->pc == 0x1A103Cu) {
        ctx->pc = 0x1A103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1038u;
        // 0x1a103c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1040u;
        goto label_1a1040;
    }
    ctx->pc = 0x1A1038u;
    {
        const bool branch_taken_0x1a1038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1038u;
        // 0x1a103c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1038) {
            ctx->pc = 0x1A10C8u;
            goto label_1a10c8;
        }
    }
    ctx->pc = 0x1A1040u;
label_1a1040:
    // 0x1a1040: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a1040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a1044:
    // 0x1a1044: 0xc0517cc  jal         func_145F30
label_1a1048:
    if (ctx->pc == 0x1A1048u) {
        ctx->pc = 0x1A1048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1044u;
        // 0x1a1048: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A104Cu;
        goto label_1a104c;
    }
    ctx->pc = 0x1A1044u;
    SET_GPR_U32(ctx, 31, 0x1A104Cu);
    ctx->pc = 0x1A1048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1044u;
    // 0x1a1048: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x1A1044u, 0x1A104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A104Cu;
label_1a104c:
    // 0x1a104c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a104cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a1050:
    // 0x1a1050: 0xc0ae6b8  jal         func_2B9AE0
label_1a1054:
    if (ctx->pc == 0x1A1054u) {
        ctx->pc = 0x1A1054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1050u;
        // 0x1a1054: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1058u;
        goto label_1a1058;
    }
    ctx->pc = 0x1A1050u;
    SET_GPR_U32(ctx, 31, 0x1A1058u);
    ctx->pc = 0x1A1054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1050u;
    // 0x1a1054: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9AE0u, 0x1A1050u, 0x1A1058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1058u;
label_1a1058:
    // 0x1a1058: 0x10000006  b           . + 4 + (0x6 << 2)
label_1a105c:
    if (ctx->pc == 0x1A105Cu) {
        ctx->pc = 0x1A105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1058u;
        // 0x1a105c: 0x11983c  dsll32      $s3, $s1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1060u;
        goto label_1a1060;
    }
    ctx->pc = 0x1A1058u;
    {
        const bool branch_taken_0x1a1058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1058u;
        // 0x1a105c: 0x11983c  dsll32      $s3, $s1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1058) {
            ctx->pc = 0x1A1074u;
            goto label_1a1074;
        }
    }
    ctx->pc = 0x1A1060u;
label_1a1060:
    // 0x1a1060: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x1a1060u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1a1064:
    // 0x1a1064: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a1064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a1068:
    // 0x1a1068: 0xc06fb7e  jal         func_1BEDF8
label_1a106c:
    if (ctx->pc == 0x1A106Cu) {
        ctx->pc = 0x1A106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1068u;
        // 0x1a106c: 0x26650020  addiu       $a1, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1070u;
        goto label_1a1070;
    }
    ctx->pc = 0x1A1068u;
    SET_GPR_U32(ctx, 31, 0x1A1070u);
    ctx->pc = 0x1A106Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1068u;
    // 0x1a106c: 0x26650020  addiu       $a1, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1A1068u, 0x1A1070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1070u;
label_1a1070:
    // 0x1a1070: 0x11983c  dsll32      $s3, $s1, 0
    ctx->pc = 0x1a1070u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) << (32 + 0));
label_1a1074:
    // 0x1a1074: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a1074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a1078:
    // 0x1a1078: 0xc070fcc  jal         func_1C3F30
label_1a107c:
    if (ctx->pc == 0x1A107Cu) {
        ctx->pc = 0x1A107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1078u;
        // 0x1a107c: 0x13983f  dsra32      $s3, $s3, 0 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1080u;
        goto label_1a1080;
    }
    ctx->pc = 0x1A1078u;
    SET_GPR_U32(ctx, 31, 0x1A1080u);
    ctx->pc = 0x1A107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1078u;
    // 0x1a107c: 0x13983f  dsra32      $s3, $s3, 0 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A1078u, 0x1A1080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1080u;
label_1a1080:
    // 0x1a1080: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a1080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1a1084:
    // 0x1a1084: 0xc0684dc  jal         func_1A1370
label_1a1088:
    if (ctx->pc == 0x1A1088u) {
        ctx->pc = 0x1A1088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1084u;
        // 0x1a1088: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A108Cu;
        goto label_1a108c;
    }
    ctx->pc = 0x1A1084u;
    SET_GPR_U32(ctx, 31, 0x1A108Cu);
    ctx->pc = 0x1A1088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1084u;
    // 0x1a1088: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1370u, 0x1A1084u, 0x1A108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A108Cu;
label_1a108c:
    // 0x1a108c: 0xae720008  sw          $s2, 0x8($s3)
    ctx->pc = 0x1a108cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 18));
label_1a1090:
    // 0x1a1090: 0x8f829ba4  lw          $v0, -0x645C($gp)
    ctx->pc = 0x1a1090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941604)));
label_1a1094:
    // 0x1a1094: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1a1098:
    if (ctx->pc == 0x1A1098u) {
        ctx->pc = 0x1A109Cu;
        goto label_1a109c;
    }
    ctx->pc = 0x1A1094u;
    {
        const bool branch_taken_0x1a1094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1094) {
            ctx->pc = 0x1A10A4u;
            goto label_1a10a4;
        }
    }
    ctx->pc = 0x1A109Cu;
label_1a109c:
    // 0x1a109c: 0x40f809  jalr        $v0
label_1a10a0:
    if (ctx->pc == 0x1A10A0u) {
        ctx->pc = 0x1A10A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A109Cu;
        // 0x1a10a0: 0x92640000  lbu         $a0, 0x0($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A10A4u;
        goto label_1a10a4;
    }
    ctx->pc = 0x1A109Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A10A4u);
        ctx->pc = 0x1A10A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A109Cu;
        // 0x1a10a0: 0x92640000  lbu         $a0, 0x0($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A109Cu, 0x1A10A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A10A4u;
label_1a10a4:
    // 0x1a10a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1a10a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1a10a8:
    // 0x1a10a8: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x1a10a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
label_1a10ac:
    // 0x1a10ac: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1a10acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_1a10b0:
    // 0x1a10b0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1a10b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1a10b4:
    // 0x1a10b4: 0xc0ae6b8  jal         func_2B9AE0
label_1a10b8:
    if (ctx->pc == 0x1A10B8u) {
        ctx->pc = 0x1A10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10B4u;
        // 0x1a10b8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A10BCu;
        goto label_1a10bc;
    }
    ctx->pc = 0x1A10B4u;
    SET_GPR_U32(ctx, 31, 0x1A10BCu);
    ctx->pc = 0x1A10B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A10B4u;
    // 0x1a10b8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9AE0u, 0x1A10B4u, 0x1A10BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A10BCu;
label_1a10bc:
    // 0x1a10bc: 0x1000000b  b           . + 4 + (0xB << 2)
label_1a10c0:
    if (ctx->pc == 0x1A10C0u) {
        ctx->pc = 0x1A10C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10BCu;
        // 0x1a10c0: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A10C4u;
        goto label_1a10c4;
    }
    ctx->pc = 0x1A10BCu;
    {
        const bool branch_taken_0x1a10bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A10C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10BCu;
        // 0x1a10c0: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10bc) {
            ctx->pc = 0x1A10ECu;
            goto label_1a10ec;
        }
    }
    ctx->pc = 0x1A10C4u;
label_1a10c4:
    // 0x1a10c4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1a10c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a10c8:
    // 0x1a10c8: 0xc0ae7a8  jal         func_2B9EA0
label_1a10cc:
    if (ctx->pc == 0x1A10CCu) {
        ctx->pc = 0x1A10D0u;
        goto label_1a10d0;
    }
    ctx->pc = 0x1A10C8u;
    SET_GPR_U32(ctx, 31, 0x1A10D0u);
    ctx->pc = 0x2B9EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9EA0u, 0x1A10C8u, 0x1A10D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A10D0u;
label_1a10d0:
    // 0x1a10d0: 0x8e130008  lw          $s3, 0x8($s0)
    ctx->pc = 0x1a10d0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1a10d4:
    // 0x1a10d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a10d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a10d8:
    // 0x1a10d8: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x1a10d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_1a10dc:
    // 0x1a10dc: 0x1040ffe0  beqz        $v0, . + 4 + (-0x20 << 2)
label_1a10e0:
    if (ctx->pc == 0x1A10E0u) {
        ctx->pc = 0x1A10E4u;
        goto label_1a10e4;
    }
    ctx->pc = 0x1A10DCu;
    {
        const bool branch_taken_0x1a10dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a10dc) {
            ctx->pc = 0x1A1060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1060;
        }
    }
    ctx->pc = 0x1A10E4u;
label_1a10e4:
    // 0x1a10e4: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_1a10e8:
    if (ctx->pc == 0x1A10E8u) {
        ctx->pc = 0x1A10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10E4u;
        // 0x1a10e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A10ECu;
        goto label_1a10ec;
    }
    ctx->pc = 0x1A10E4u;
    {
        const bool branch_taken_0x1a10e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10E4u;
        // 0x1a10e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10e4) {
            ctx->pc = 0x1A1044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1044;
        }
    }
    ctx->pc = 0x1A10ECu;
label_1a10ec:
    // 0x1a10ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a10ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1a10f0:
    // 0x1a10f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a10f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a10f4:
    // 0x1a10f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a10f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a10f8:
    // 0x1a10f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a10f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a10fc:
    // 0x1a10fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a10fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a1100:
    // 0x1a1100: 0x3e00008  jr          $ra
label_1a1104:
    if (ctx->pc == 0x1A1104u) {
        ctx->pc = 0x1A1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1100u;
        // 0x1a1104: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1108u;
        goto label_1a1108;
    }
    ctx->pc = 0x1A1100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1100u;
        // 0x1a1104: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1108u;
label_1a1108:
    // 0x1a1108: 0x0  nop
    ctx->pc = 0x1a1108u;
    // NOP
label_1a110c:
    // 0x1a110c: 0x0  nop
    ctx->pc = 0x1a110cu;
    // NOP
    ctx->pc = 0x1a1110u;
}

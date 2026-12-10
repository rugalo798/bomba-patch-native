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

// Function: sub_00163E18
// Address: 0x163e18 - 0x163fb0
void sub_00163E18_0x163e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163E18_0x163e18");
#endif

    switch (ctx->pc) {
        case 0x163e18u: goto label_163e18;
        case 0x163e1cu: goto label_163e1c;
        case 0x163e20u: goto label_163e20;
        case 0x163e24u: goto label_163e24;
        case 0x163e28u: goto label_163e28;
        case 0x163e2cu: goto label_163e2c;
        case 0x163e30u: goto label_163e30;
        case 0x163e34u: goto label_163e34;
        case 0x163e38u: goto label_163e38;
        case 0x163e3cu: goto label_163e3c;
        case 0x163e40u: goto label_163e40;
        case 0x163e44u: goto label_163e44;
        case 0x163e48u: goto label_163e48;
        case 0x163e4cu: goto label_163e4c;
        case 0x163e50u: goto label_163e50;
        case 0x163e54u: goto label_163e54;
        case 0x163e58u: goto label_163e58;
        case 0x163e5cu: goto label_163e5c;
        case 0x163e60u: goto label_163e60;
        case 0x163e64u: goto label_163e64;
        case 0x163e68u: goto label_163e68;
        case 0x163e6cu: goto label_163e6c;
        case 0x163e70u: goto label_163e70;
        case 0x163e74u: goto label_163e74;
        case 0x163e78u: goto label_163e78;
        case 0x163e7cu: goto label_163e7c;
        case 0x163e80u: goto label_163e80;
        case 0x163e84u: goto label_163e84;
        case 0x163e88u: goto label_163e88;
        case 0x163e8cu: goto label_163e8c;
        case 0x163e90u: goto label_163e90;
        case 0x163e94u: goto label_163e94;
        case 0x163e98u: goto label_163e98;
        case 0x163e9cu: goto label_163e9c;
        case 0x163ea0u: goto label_163ea0;
        case 0x163ea4u: goto label_163ea4;
        case 0x163ea8u: goto label_163ea8;
        case 0x163eacu: goto label_163eac;
        case 0x163eb0u: goto label_163eb0;
        case 0x163eb4u: goto label_163eb4;
        case 0x163eb8u: goto label_163eb8;
        case 0x163ebcu: goto label_163ebc;
        case 0x163ec0u: goto label_163ec0;
        case 0x163ec4u: goto label_163ec4;
        case 0x163ec8u: goto label_163ec8;
        case 0x163eccu: goto label_163ecc;
        case 0x163ed0u: goto label_163ed0;
        case 0x163ed4u: goto label_163ed4;
        case 0x163ed8u: goto label_163ed8;
        case 0x163edcu: goto label_163edc;
        case 0x163ee0u: goto label_163ee0;
        case 0x163ee4u: goto label_163ee4;
        case 0x163ee8u: goto label_163ee8;
        case 0x163eecu: goto label_163eec;
        case 0x163ef0u: goto label_163ef0;
        case 0x163ef4u: goto label_163ef4;
        case 0x163ef8u: goto label_163ef8;
        case 0x163efcu: goto label_163efc;
        case 0x163f00u: goto label_163f00;
        case 0x163f04u: goto label_163f04;
        case 0x163f08u: goto label_163f08;
        case 0x163f0cu: goto label_163f0c;
        case 0x163f10u: goto label_163f10;
        case 0x163f14u: goto label_163f14;
        case 0x163f18u: goto label_163f18;
        case 0x163f1cu: goto label_163f1c;
        case 0x163f20u: goto label_163f20;
        case 0x163f24u: goto label_163f24;
        case 0x163f28u: goto label_163f28;
        case 0x163f2cu: goto label_163f2c;
        case 0x163f30u: goto label_163f30;
        case 0x163f34u: goto label_163f34;
        case 0x163f38u: goto label_163f38;
        case 0x163f3cu: goto label_163f3c;
        case 0x163f40u: goto label_163f40;
        case 0x163f44u: goto label_163f44;
        case 0x163f48u: goto label_163f48;
        case 0x163f4cu: goto label_163f4c;
        case 0x163f50u: goto label_163f50;
        case 0x163f54u: goto label_163f54;
        case 0x163f58u: goto label_163f58;
        case 0x163f5cu: goto label_163f5c;
        case 0x163f60u: goto label_163f60;
        case 0x163f64u: goto label_163f64;
        case 0x163f68u: goto label_163f68;
        case 0x163f6cu: goto label_163f6c;
        case 0x163f70u: goto label_163f70;
        case 0x163f74u: goto label_163f74;
        case 0x163f78u: goto label_163f78;
        case 0x163f7cu: goto label_163f7c;
        case 0x163f80u: goto label_163f80;
        case 0x163f84u: goto label_163f84;
        case 0x163f88u: goto label_163f88;
        case 0x163f8cu: goto label_163f8c;
        case 0x163f90u: goto label_163f90;
        case 0x163f94u: goto label_163f94;
        case 0x163f98u: goto label_163f98;
        case 0x163f9cu: goto label_163f9c;
        case 0x163fa0u: goto label_163fa0;
        case 0x163fa4u: goto label_163fa4;
        case 0x163fa8u: goto label_163fa8;
        case 0x163facu: goto label_163fac;
        default: break;
    }

    ctx->pc = 0x163e18u;

label_163e18:
    // 0x163e18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x163e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_163e1c:
    // 0x163e1c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x163e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_163e20:
    // 0x163e20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x163e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_163e24:
    // 0x163e24: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x163e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_163e28:
    // 0x163e28: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x163e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_163e2c:
    // 0x163e2c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x163e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_163e30:
    // 0x163e30: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x163e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_163e34:
    // 0x163e34: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x163e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_163e38:
    // 0x163e38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x163e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_163e3c:
    // 0x163e3c: 0x8e320004  lw          $s2, 0x4($s1)
    ctx->pc = 0x163e3cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_163e40:
    // 0x163e40: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x163e40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_163e44:
    // 0x163e44: 0xc0577b6  jal         func_15DED8
label_163e48:
    if (ctx->pc == 0x163E48u) {
        ctx->pc = 0x163E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E44u;
        // 0x163e48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163E4Cu;
        goto label_163e4c;
    }
    ctx->pc = 0x163E44u;
    SET_GPR_U32(ctx, 31, 0x163E4Cu);
    ctx->pc = 0x163E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163E44u;
    // 0x163e48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DED8u, 0x163E44u, 0x163E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E4Cu;
label_163e4c:
    // 0x163e4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x163e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_163e50:
    // 0x163e50: 0xc0577bc  jal         func_15DEF0
label_163e54:
    if (ctx->pc == 0x163E54u) {
        ctx->pc = 0x163E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E50u;
        // 0x163e54: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163E58u;
        goto label_163e58;
    }
    ctx->pc = 0x163E50u;
    SET_GPR_U32(ctx, 31, 0x163E58u);
    ctx->pc = 0x163E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163E50u;
    // 0x163e54: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DEF0u, 0x163E50u, 0x163E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E58u;
label_163e58:
    // 0x163e58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x163e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_163e5c:
    // 0x163e5c: 0xc0577c8  jal         func_15DF20
label_163e60:
    if (ctx->pc == 0x163E60u) {
        ctx->pc = 0x163E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E5Cu;
        // 0x163e60: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163E64u;
        goto label_163e64;
    }
    ctx->pc = 0x163E5Cu;
    SET_GPR_U32(ctx, 31, 0x163E64u);
    ctx->pc = 0x163E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163E5Cu;
    // 0x163e60: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF20u, 0x163E5Cu, 0x163E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E64u;
label_163e64:
    // 0x163e64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_163e68:
    // 0x163e68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x163e68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_163e6c:
    // 0x163e6c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x163e6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_163e70:
    // 0x163e70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x163e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_163e74:
    // 0x163e74: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x163e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_163e78:
    // 0x163e78: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x163e78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_163e7c:
    // 0x163e7c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_163e80:
    if (ctx->pc == 0x163E80u) {
        ctx->pc = 0x163E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E7Cu;
        // 0x163e80: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163E84u;
        goto label_163e84;
    }
    ctx->pc = 0x163E7Cu;
    {
        const bool branch_taken_0x163e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x163E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E7Cu;
        // 0x163e80: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163e7c) {
            ctx->pc = 0x163EA8u;
            goto label_163ea8;
        }
    }
    ctx->pc = 0x163E84u;
label_163e84:
    // 0x163e84: 0x8222006c  lb          $v0, 0x6C($s1)
    ctx->pc = 0x163e84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 108)));
label_163e88:
    // 0x163e88: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_163e8c:
    if (ctx->pc == 0x163E8Cu) {
        ctx->pc = 0x163E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E88u;
        // 0x163e8c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163E90u;
        goto label_163e90;
    }
    ctx->pc = 0x163E88u;
    {
        const bool branch_taken_0x163e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x163e88) {
            ctx->pc = 0x163E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163E88u;
            // 0x163e8c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x163EACu;
            goto label_163eac;
        }
    }
    ctx->pc = 0x163E90u;
label_163e90:
    // 0x163e90: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x163e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_163e94:
    // 0x163e94: 0xc05776e  jal         func_15DDB8
label_163e98:
    if (ctx->pc == 0x163E98u) {
        ctx->pc = 0x163E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E94u;
        // 0x163e98: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163E9Cu;
        goto label_163e9c;
    }
    ctx->pc = 0x163E94u;
    SET_GPR_U32(ctx, 31, 0x163E9Cu);
    ctx->pc = 0x163E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163E94u;
    // 0x163e98: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDB8u, 0x163E94u, 0x163E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E9Cu;
label_163e9c:
    // 0x163e9c: 0x1000003c  b           . + 4 + (0x3C << 2)
label_163ea0:
    if (ctx->pc == 0x163EA0u) {
        ctx->pc = 0x163EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E9Cu;
        // 0x163ea0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163EA4u;
        goto label_163ea4;
    }
    ctx->pc = 0x163E9Cu;
    {
        const bool branch_taken_0x163e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x163EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E9Cu;
        // 0x163ea0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163e9c) {
            ctx->pc = 0x163F90u;
            goto label_163f90;
        }
    }
    ctx->pc = 0x163EA4u;
label_163ea4:
    // 0x163ea4: 0x0  nop
    ctx->pc = 0x163ea4u;
    // NOP
label_163ea8:
    // 0x163ea8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x163ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_163eac:
    // 0x163eac: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x163eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_163eb0:
    // 0x163eb0: 0x40f809  jalr        $v0
label_163eb4:
    if (ctx->pc == 0x163EB4u) {
        ctx->pc = 0x163EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163EB0u;
        // 0x163eb4: 0x8e260050  lw          $a2, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163EB8u;
        goto label_163eb8;
    }
    ctx->pc = 0x163EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x163EB8u);
        ctx->pc = 0x163EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163EB0u;
        // 0x163eb4: 0x8e260050  lw          $a2, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163EB0u, 0x163EB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163EB8u;
label_163eb8:
    // 0x163eb8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x163eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_163ebc:
    // 0x163ebc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x163ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_163ec0:
    // 0x163ec0: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x163ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_163ec4:
    // 0x163ec4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x163ec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_163ec8:
    // 0x163ec8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_163ecc:
    if (ctx->pc == 0x163ECCu) {
        ctx->pc = 0x163ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163EC8u;
        // 0x163ecc: 0x2484b2e0  addiu       $a0, $a0, -0x4D20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163ED0u;
        goto label_163ed0;
    }
    ctx->pc = 0x163EC8u;
    {
        const bool branch_taken_0x163ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x163ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163EC8u;
        // 0x163ecc: 0x2484b2e0  addiu       $a0, $a0, -0x4D20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163ec8) {
            ctx->pc = 0x163ED8u;
            goto label_163ed8;
        }
    }
    ctx->pc = 0x163ED0u;
label_163ed0:
    // 0x163ed0: 0xc055a16  jal         func_156858
label_163ed4:
    if (ctx->pc == 0x163ED4u) {
        ctx->pc = 0x163ED8u;
        goto label_163ed8;
    }
    ctx->pc = 0x163ED0u;
    SET_GPR_U32(ctx, 31, 0x163ED8u);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x163ED0u, 0x163ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163ED8u;
label_163ed8:
    // 0x163ed8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x163ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_163edc:
    // 0x163edc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x163edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_163ee0:
    // 0x163ee0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163ee4:
    // 0x163ee4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x163ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_163ee8:
    // 0x163ee8: 0x40f809  jalr        $v0
label_163eec:
    if (ctx->pc == 0x163EECu) {
        ctx->pc = 0x163EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163EE8u;
        // 0x163eec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163EF0u;
        goto label_163ef0;
    }
    ctx->pc = 0x163EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x163EF0u);
        ctx->pc = 0x163EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163EE8u;
        // 0x163eec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163EE8u, 0x163EF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163EF0u;
label_163ef0:
    // 0x163ef0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x163ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_163ef4:
    // 0x163ef4: 0xc057772  jal         func_15DDC8
label_163ef8:
    if (ctx->pc == 0x163EF8u) {
        ctx->pc = 0x163EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163EF4u;
        // 0x163ef8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163EFCu;
        goto label_163efc;
    }
    ctx->pc = 0x163EF4u;
    SET_GPR_U32(ctx, 31, 0x163EFCu);
    ctx->pc = 0x163EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163EF4u;
    // 0x163ef8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDC8u, 0x163EF4u, 0x163EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163EFCu;
label_163efc:
    // 0x163efc: 0x2932823  subu        $a1, $s4, $s3
    ctx->pc = 0x163efcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
label_163f00:
    // 0x163f00: 0xae250090  sw          $a1, 0x90($s1)
    ctx->pc = 0x163f00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 5));
label_163f04:
    // 0x163f04: 0xc05776e  jal         func_15DDB8
label_163f08:
    if (ctx->pc == 0x163F08u) {
        ctx->pc = 0x163F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F04u;
        // 0x163f08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163F0Cu;
        goto label_163f0c;
    }
    ctx->pc = 0x163F04u;
    SET_GPR_U32(ctx, 31, 0x163F0Cu);
    ctx->pc = 0x163F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163F04u;
    // 0x163f08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDB8u, 0x163F04u, 0x163F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163F0Cu;
label_163f0c:
    // 0x163f0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x163f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_163f10:
    // 0x163f10: 0xc057776  jal         func_15DDD8
label_163f14:
    if (ctx->pc == 0x163F14u) {
        ctx->pc = 0x163F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F10u;
        // 0x163f14: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163F18u;
        goto label_163f18;
    }
    ctx->pc = 0x163F10u;
    SET_GPR_U32(ctx, 31, 0x163F18u);
    ctx->pc = 0x163F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163F10u;
    // 0x163f14: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDD8u, 0x163F10u, 0x163F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163F18u;
label_163f18:
    // 0x163f18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x163f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_163f1c:
    // 0x163f1c: 0xc057722  jal         func_15DC88
label_163f20:
    if (ctx->pc == 0x163F20u) {
        ctx->pc = 0x163F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F1Cu;
        // 0x163f20: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163F24u;
        goto label_163f24;
    }
    ctx->pc = 0x163F1Cu;
    SET_GPR_U32(ctx, 31, 0x163F24u);
    ctx->pc = 0x163F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163F1Cu;
    // 0x163f20: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC88u, 0x163F1Cu, 0x163F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163F24u;
label_163f24:
    // 0x163f24: 0x82230002  lb          $v1, 0x2($s1)
    ctx->pc = 0x163f24u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_163f28:
    // 0x163f28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x163f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_163f2c:
    // 0x163f2c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_163f30:
    if (ctx->pc == 0x163F30u) {
        ctx->pc = 0x163F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F2Cu;
        // 0x163f30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163F34u;
        goto label_163f34;
    }
    ctx->pc = 0x163F2Cu;
    {
        const bool branch_taken_0x163f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x163F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F2Cu;
        // 0x163f30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163f2c) {
            ctx->pc = 0x163F78u;
            goto label_163f78;
        }
    }
    ctx->pc = 0x163F34u;
label_163f34:
    // 0x163f34: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x163f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_163f38:
    // 0x163f38: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x163f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_163f3c:
    // 0x163f3c: 0x60f809  jalr        $v1
label_163f40:
    if (ctx->pc == 0x163F40u) {
        ctx->pc = 0x163F44u;
        goto label_163f44;
    }
    ctx->pc = 0x163F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x163F44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163F3Cu, 0x163F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163F44u;
label_163f44:
    // 0x163f44: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x163f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_163f48:
    // 0x163f48: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x163f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_163f4c:
    // 0x163f4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_163f50:
    // 0x163f50: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x163f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_163f54:
    // 0x163f54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x163f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_163f58:
    // 0x163f58: 0x60f809  jalr        $v1
label_163f5c:
    if (ctx->pc == 0x163F5Cu) {
        ctx->pc = 0x163F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F58u;
        // 0x163f5c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163F60u;
        goto label_163f60;
    }
    ctx->pc = 0x163F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x163F60u);
        ctx->pc = 0x163F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F58u;
        // 0x163f5c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163F58u, 0x163F60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163F60u;
label_163f60:
    // 0x163f60: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x163f60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_163f64:
    // 0x163f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_163f68:
    // 0x163f68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163f6c:
    // 0x163f6c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x163f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_163f70:
    // 0x163f70: 0x40f809  jalr        $v0
label_163f74:
    if (ctx->pc == 0x163F74u) {
        ctx->pc = 0x163F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F70u;
        // 0x163f74: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163F78u;
        goto label_163f78;
    }
    ctx->pc = 0x163F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x163F78u);
        ctx->pc = 0x163F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F70u;
        // 0x163f74: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163F70u, 0x163F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163F78u;
label_163f78:
    // 0x163f78: 0xc057830  jal         func_15E0C0
label_163f7c:
    if (ctx->pc == 0x163F7Cu) {
        ctx->pc = 0x163F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F78u;
        // 0x163f7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163F80u;
        goto label_163f80;
    }
    ctx->pc = 0x163F78u;
    SET_GPR_U32(ctx, 31, 0x163F80u);
    ctx->pc = 0x163F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163F78u;
    // 0x163f7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0C0u, 0x163F78u, 0x163F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163F80u;
label_163f80:
    // 0x163f80: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x163f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_163f84:
    // 0x163f84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x163f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_163f88:
    // 0x163f88: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x163f88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
label_163f8c:
    // 0x163f8c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x163f8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_163f90:
    // 0x163f90: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x163f90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_163f94:
    // 0x163f94: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x163f94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_163f98:
    // 0x163f98: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x163f98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_163f9c:
    // 0x163f9c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x163f9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_163fa0:
    // 0x163fa0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x163fa0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_163fa4:
    // 0x163fa4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x163fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_163fa8:
    // 0x163fa8: 0x3e00008  jr          $ra
label_163fac:
    if (ctx->pc == 0x163FACu) {
        ctx->pc = 0x163FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163FA8u;
        // 0x163fac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163FB0u;
        goto label_fallthrough_0x163fa8;
    }
    ctx->pc = 0x163FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163FA8u;
        // 0x163fac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x163fa8:
    ctx->pc = 0x163FB0u;
}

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

// Function: sub_00329EE0
// Address: 0x329ee0 - 0x32a0b0
void sub_00329EE0_0x329ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329EE0_0x329ee0");
#endif

    switch (ctx->pc) {
        case 0x329f28u: goto label_329f28;
        case 0x329f38u: goto label_329f38;
        case 0x329f50u: goto label_329f50;
        case 0x329f5cu: goto label_329f5c;
        case 0x329f6cu: goto label_329f6c;
        case 0x329f9cu: goto label_329f9c;
        case 0x329fb0u: goto label_329fb0;
        case 0x329fc4u: goto label_329fc4;
        case 0x329fd8u: goto label_329fd8;
        case 0x329fecu: goto label_329fec;
        case 0x329ffcu: goto label_329ffc;
        case 0x32a01cu: goto label_32a01c;
        case 0x32a02cu: goto label_32a02c;
        case 0x32a03cu: goto label_32a03c;
        case 0x32a04cu: goto label_32a04c;
        case 0x32a05cu: goto label_32a05c;
        case 0x32a06cu: goto label_32a06c;
        case 0x32a074u: goto label_32a074;
        default: break;
    }

    ctx->pc = 0x329ee0u;

    // 0x329ee0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x329ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x329ee4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x329ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x329ee8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x329ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x329eec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x329eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x329ef0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x329ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x329ef4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x329ef4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329ef8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x329ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x329efc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x329efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x329f00: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x329f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x329f04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x329f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x329f08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x329f0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x329f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x329f10: 0x8c92004c  lw          $s2, 0x4C($a0)
    ctx->pc = 0x329f10u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x329f14: 0x8c910040  lw          $s1, 0x40($a0)
    ctx->pc = 0x329f14u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x329f18: 0x92450015  lbu         $a1, 0x15($s2)
    ctx->pc = 0x329f18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
    // 0x329f1c: 0x8e50002c  lw          $s0, 0x2C($s2)
    ctx->pc = 0x329f1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x329f20: 0xc0c2818  jal         func_30A060
    ctx->pc = 0x329F20u;
    SET_GPR_U32(ctx, 31, 0x329F28u);
    ctx->pc = 0x329F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329F20u;
    // 0x329f24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A060u, 0x329F20u, 0x329F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329F28u;
label_329f28:
    // 0x329f28: 0x92450015  lbu         $a1, 0x15($s2)
    ctx->pc = 0x329f28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
    // 0x329f2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329f30: 0xc0c2828  jal         func_30A0A0
    ctx->pc = 0x329F30u;
    SET_GPR_U32(ctx, 31, 0x329F38u);
    ctx->pc = 0x329F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329F30u;
    // 0x329f34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0A0u, 0x329F30u, 0x329F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329F38u;
label_329f38:
    // 0x329f38: 0x27b500a0  addiu       $s5, $sp, 0xA0
    ctx->pc = 0x329f38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x329f3c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x329f3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329f40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x329f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329f44: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x329f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x329f48: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x329F48u;
    SET_GPR_U32(ctx, 31, 0x329F50u);
    ctx->pc = 0x329F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329F48u;
    // 0x329f4c: 0x27a600bc  addiu       $a2, $sp, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x329F48u, 0x329F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329F50u;
label_329f50:
    // 0x329f50: 0x92450013  lbu         $a1, 0x13($s2)
    ctx->pc = 0x329f50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x329f54: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x329F54u;
    SET_GPR_U32(ctx, 31, 0x329F5Cu);
    ctx->pc = 0x329F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329F54u;
    // 0x329f58: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x329F54u, 0x329F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329F5Cu;
label_329f5c:
    // 0x329f5c: 0x3206003f  andi        $a2, $s0, 0x3F
    ctx->pc = 0x329f5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)63);
    // 0x329f60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x329f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329f64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329F64u;
    SET_GPR_U32(ctx, 31, 0x329F6Cu);
    ctx->pc = 0x329F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329F64u;
    // 0x329f68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329F64u, 0x329F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329F6Cu;
label_329f6c:
    // 0x329f6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x329f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x329f70: 0x202b024  and         $s6, $s0, $v0
    ctx->pc = 0x329f70u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x329f74: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x329F74u;
    {
        const bool branch_taken_0x329f74 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x329F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329F74u;
        // 0x329f78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329f74) {
            ctx->pc = 0x329F90u;
            goto label_329f90;
        }
    }
    ctx->pc = 0x329F7Cu;
    // 0x329f7c: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x329f7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x329f80: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x329f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x329f84: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x329F84u;
    {
        const bool branch_taken_0x329f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329f84) {
            ctx->pc = 0x329F90u;
            goto label_329f90;
        }
    }
    ctx->pc = 0x329F8Cu;
    // 0x329f8c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x329f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_329f90:
    // 0x329f90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x329f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329f94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329F94u;
    SET_GPR_U32(ctx, 31, 0x329F9Cu);
    ctx->pc = 0x329F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329F94u;
    // 0x329f98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329F94u, 0x329F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329F9Cu;
label_329f9c:
    // 0x329f9c: 0x32140002  andi        $s4, $s0, 0x2
    ctx->pc = 0x329f9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x329fa0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x329fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329fa4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x329fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x329fa8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329FA8u;
    SET_GPR_U32(ctx, 31, 0x329FB0u);
    ctx->pc = 0x329FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329FA8u;
    // 0x329fac: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329FA8u, 0x329FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329FB0u;
label_329fb0:
    // 0x329fb0: 0x32130004  andi        $s3, $s0, 0x4
    ctx->pc = 0x329fb0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
    // 0x329fb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x329fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329fb8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x329fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x329fbc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329FBCu;
    SET_GPR_U32(ctx, 31, 0x329FC4u);
    ctx->pc = 0x329FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329FBCu;
    // 0x329fc0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329FBCu, 0x329FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329FC4u;
label_329fc4:
    // 0x329fc4: 0x32120008  andi        $s2, $s0, 0x8
    ctx->pc = 0x329fc4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x329fc8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x329fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329fcc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x329fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x329fd0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329FD0u;
    SET_GPR_U32(ctx, 31, 0x329FD8u);
    ctx->pc = 0x329FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329FD0u;
    // 0x329fd4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329FD0u, 0x329FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329FD8u;
label_329fd8:
    // 0x329fd8: 0x32110010  andi        $s1, $s0, 0x10
    ctx->pc = 0x329fd8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x329fdc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x329fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329fe0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x329fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x329fe4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329FE4u;
    SET_GPR_U32(ctx, 31, 0x329FECu);
    ctx->pc = 0x329FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329FE4u;
    // 0x329fe8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329FE4u, 0x329FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329FECu;
label_329fec:
    // 0x329fec: 0x32060020  andi        $a2, $s0, 0x20
    ctx->pc = 0x329fecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
    // 0x329ff0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x329ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329ff4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329FF4u;
    SET_GPR_U32(ctx, 31, 0x329FFCu);
    ctx->pc = 0x329FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329FF4u;
    // 0x329ff8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329FF4u, 0x329FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329FFCu;
label_329ffc:
    // 0x329ffc: 0x16102b  sltu        $v0, $zero, $s6
    ctx->pc = 0x329ffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x32a000: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32A000u;
    {
        const bool branch_taken_0x32a000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32a000) {
            ctx->pc = 0x32A00Cu;
            goto label_32a00c;
        }
    }
    ctx->pc = 0x32A008u;
    // 0x32a008: 0x1e102b  sltu        $v0, $zero, $fp
    ctx->pc = 0x32a008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_32a00c:
    // 0x32a00c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32a00cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32a010: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32a010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a014: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A014u;
    SET_GPR_U32(ctx, 31, 0x32A01Cu);
    ctx->pc = 0x32A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A014u;
    // 0x32a018: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A014u, 0x32A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A01Cu;
label_32a01c:
    // 0x32a01c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x32a01cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a020: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32a020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a024: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A024u;
    SET_GPR_U32(ctx, 31, 0x32A02Cu);
    ctx->pc = 0x32A028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A024u;
    // 0x32a028: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A024u, 0x32A02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A02Cu;
label_32a02c:
    // 0x32a02c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x32a02cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a030: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32a030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a034: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A034u;
    SET_GPR_U32(ctx, 31, 0x32A03Cu);
    ctx->pc = 0x32A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A034u;
    // 0x32a038: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A034u, 0x32A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A03Cu;
label_32a03c:
    // 0x32a03c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32a03cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a040: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32a040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a044: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A044u;
    SET_GPR_U32(ctx, 31, 0x32A04Cu);
    ctx->pc = 0x32A048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A044u;
    // 0x32a048: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A044u, 0x32A04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A04Cu;
label_32a04c:
    // 0x32a04c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32a04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a050: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32a050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a054: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A054u;
    SET_GPR_U32(ctx, 31, 0x32A05Cu);
    ctx->pc = 0x32A058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A054u;
    // 0x32a058: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A054u, 0x32A05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A05Cu;
label_32a05c:
    // 0x32a05c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x32a05cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a060: 0x24040097  addiu       $a0, $zero, 0x97
    ctx->pc = 0x32a060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x32a064: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32A064u;
    SET_GPR_U32(ctx, 31, 0x32A06Cu);
    ctx->pc = 0x32A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A064u;
    // 0x32a068: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32A064u, 0x32A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A06Cu;
label_32a06c:
    // 0x32a06c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32A06Cu;
    SET_GPR_U32(ctx, 31, 0x32A074u);
    ctx->pc = 0x32A070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A06Cu;
    // 0x32a070: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32A06Cu, 0x32A074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A074u;
label_32a074:
    // 0x32a074: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x32a074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x32a078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32a078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32a07c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x32a07cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32a080: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x32a080u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32a084: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x32a084u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32a088: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32a088u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32a08c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32a08cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32a090: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32a090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32a094: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32a094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32a098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32a098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32a09c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32a09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32a0a0: 0x3e00008  jr          $ra
    ctx->pc = 0x32A0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A0A0u;
        // 0x32a0a4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A0A8u;
    // 0x32a0a8: 0x0  nop
    ctx->pc = 0x32a0a8u;
    // NOP
    // 0x32a0ac: 0x0  nop
    ctx->pc = 0x32a0acu;
    // NOP
    ctx->pc = 0x32a0b0u;
}

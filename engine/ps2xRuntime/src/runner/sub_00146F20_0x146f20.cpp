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

// Function: sub_00146F20
// Address: 0x146f20 - 0x147150
void sub_00146F20_0x146f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146F20_0x146f20");
#endif

    switch (ctx->pc) {
        case 0x146f4cu: goto label_146f4c;
        case 0x146f58u: goto label_146f58;
        case 0x146f64u: goto label_146f64;
        case 0x146f88u: goto label_146f88;
        case 0x146f94u: goto label_146f94;
        case 0x146fa0u: goto label_146fa0;
        case 0x146fb4u: goto label_146fb4;
        case 0x146fdcu: goto label_146fdc;
        case 0x146fe8u: goto label_146fe8;
        case 0x14703cu: goto label_14703c;
        case 0x1470bcu: goto label_1470bc;
        case 0x1470d4u: goto label_1470d4;
        case 0x1470fcu: goto label_1470fc;
        case 0x147104u: goto label_147104;
        case 0x14710cu: goto label_14710c;
        case 0x147120u: goto label_147120;
        default: break;
    }

    ctx->pc = 0x146f20u;

    // 0x146f20: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x146f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x146f24: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x146f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x146f28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x146f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x146f2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x146f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x146f30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x146f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x146f34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x146f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x146f38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x146f3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x146f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146f40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x146f40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f44: 0xc05024c  jal         func_140930
    ctx->pc = 0x146F44u;
    SET_GPR_U32(ctx, 31, 0x146F4Cu);
    ctx->pc = 0x146F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146F44u;
    // 0x146f48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x146F44u, 0x146F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146F4Cu;
label_146f4c:
    // 0x146f4c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x146f4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f50: 0xc050248  jal         func_140920
    ctx->pc = 0x146F50u;
    SET_GPR_U32(ctx, 31, 0x146F58u);
    ctx->pc = 0x146F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146F50u;
    // 0x146f54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x146F50u, 0x146F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146F58u;
label_146f58:
    // 0x146f58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x146f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f5c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x146F5Cu;
    SET_GPR_U32(ctx, 31, 0x146F64u);
    ctx->pc = 0x146F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146F5Cu;
    // 0x146f60: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x146F5Cu, 0x146F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146F64u;
label_146f64:
    // 0x146f64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x146f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146f68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x146f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x146f6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x146f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f74: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x146f74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f78: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x146f78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f7c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x146f7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f80: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x146F80u;
    SET_GPR_U32(ctx, 31, 0x146F88u);
    ctx->pc = 0x146F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146F80u;
    // 0x146f84: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x146F80u, 0x146F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146F88u;
label_146f88:
    // 0x146f88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x146f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f8c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x146F8Cu;
    SET_GPR_U32(ctx, 31, 0x146F94u);
    ctx->pc = 0x146F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146F8Cu;
    // 0x146f90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x146F8Cu, 0x146F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146F94u;
label_146f94:
    // 0x146f94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x146f94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f98: 0xc050230  jal         func_1408C0
    ctx->pc = 0x146F98u;
    SET_GPR_U32(ctx, 31, 0x146FA0u);
    ctx->pc = 0x146F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146F98u;
    // 0x146f9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x146F98u, 0x146FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146FA0u;
label_146fa0:
    // 0x146fa0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x146fa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146fa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x146fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146fa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x146fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146fac: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x146FACu;
    SET_GPR_U32(ctx, 31, 0x146FB4u);
    ctx->pc = 0x146FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146FACu;
    // 0x146fb0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x146FACu, 0x146FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146FB4u;
label_146fb4:
    // 0x146fb4: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x146fb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x146fb8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x146fb8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146fbc: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x146FBCu;
    {
        const bool branch_taken_0x146fbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x146FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146FBCu;
        // 0x146fc0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146fbc) {
            ctx->pc = 0x1470F4u;
            goto label_1470f4;
        }
    }
    ctx->pc = 0x146FC4u;
    // 0x146fc4: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x146fc4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146fc8: 0x27a9007d  addiu       $t1, $sp, 0x7D
    ctx->pc = 0x146fc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 125));
    // 0x146fcc: 0x27a8007e  addiu       $t0, $sp, 0x7E
    ctx->pc = 0x146fccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    // 0x146fd0: 0x27a7007f  addiu       $a3, $sp, 0x7F
    ctx->pc = 0x146fd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    // 0x146fd4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x146fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x146fd8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x146fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_146fdc:
    // 0x146fdc: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x146fdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x146fe0: 0x10200040  beqz        $at, . + 4 + (0x40 << 2)
    ctx->pc = 0x146FE0u;
    {
        const bool branch_taken_0x146fe0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x146FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146FE0u;
        // 0x146fe4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146fe0) {
            ctx->pc = 0x1470E4u;
            goto label_1470e4;
        }
    }
    ctx->pc = 0x146FE8u;
label_146fe8:
    // 0x146fe8: 0x92780000  lbu         $t8, 0x0($s3)
    ctx->pc = 0x146fe8u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x146fec: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x146fecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146ff0: 0x926a0001  lbu         $t2, 0x1($s3)
    ctx->pc = 0x146ff0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x146ff4: 0xc082a  slt         $at, $zero, $t4
    ctx->pc = 0x146ff4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x146ff8: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x146ff8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x146ffc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x146ffcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147000: 0x92640003  lbu         $a0, 0x3($s3)
    ctx->pc = 0x147000u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x147004: 0x18c0c0  sll         $t8, $t8, 3
    ctx->pc = 0x147004u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 3));
    // 0x147008: 0xa50c0  sll         $t2, $t2, 3
    ctx->pc = 0x147008u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x14700c: 0xa3b8007c  sb          $t8, 0x7C($sp)
    ctx->pc = 0x14700cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 124), (uint8_t)GPR_U32(ctx, 24));
    // 0x147010: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x147010u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x147014: 0xa12a0000  sb          $t2, 0x0($t1)
    ctx->pc = 0x147014u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x147018: 0x4180a  movz        $v1, $zero, $a0
    ctx->pc = 0x147018u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x14701c: 0xa1050000  sb          $a1, 0x0($t0)
    ctx->pc = 0x14701cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x147020: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x147020u;
    {
        const bool branch_taken_0x147020 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147020u;
        // 0x147024: 0xa0e30000  sb          $v1, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147020) {
            ctx->pc = 0x147080u;
            goto label_147080;
        }
    }
    ctx->pc = 0x147028u;
    // 0x147028: 0x93a5007c  lbu         $a1, 0x7C($sp)
    ctx->pc = 0x147028u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x14702c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x14702cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147030: 0x90f90000  lbu         $t9, 0x0($a3)
    ctx->pc = 0x147030u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x147034: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x147034u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x147038: 0x91240000  lbu         $a0, 0x0($t1)
    ctx->pc = 0x147038u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_14703c:
    // 0x14703c: 0x91580000  lbu         $t8, 0x0($t2)
    ctx->pc = 0x14703cu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147040: 0x14b8000b  bne         $a1, $t8, . + 4 + (0xB << 2)
    ctx->pc = 0x147040u;
    {
        const bool branch_taken_0x147040 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 24));
        if (branch_taken_0x147040) {
            ctx->pc = 0x147070u;
            goto label_147070;
        }
    }
    ctx->pc = 0x147048u;
    // 0x147048: 0x91580001  lbu         $t8, 0x1($t2)
    ctx->pc = 0x147048u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x14704c: 0x14980008  bne         $a0, $t8, . + 4 + (0x8 << 2)
    ctx->pc = 0x14704Cu;
    {
        const bool branch_taken_0x14704c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 24));
        if (branch_taken_0x14704c) {
            ctx->pc = 0x147070u;
            goto label_147070;
        }
    }
    ctx->pc = 0x147054u;
    // 0x147054: 0x91580002  lbu         $t8, 0x2($t2)
    ctx->pc = 0x147054u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147058: 0x14780005  bne         $v1, $t8, . + 4 + (0x5 << 2)
    ctx->pc = 0x147058u;
    {
        const bool branch_taken_0x147058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 24));
        if (branch_taken_0x147058) {
            ctx->pc = 0x147070u;
            goto label_147070;
        }
    }
    ctx->pc = 0x147060u;
    // 0x147060: 0x91580003  lbu         $t8, 0x3($t2)
    ctx->pc = 0x147060u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147064: 0x13380006  beq         $t9, $t8, . + 4 + (0x6 << 2)
    ctx->pc = 0x147064u;
    {
        const bool branch_taken_0x147064 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 24));
        if (branch_taken_0x147064) {
            ctx->pc = 0x147080u;
            goto label_147080;
        }
    }
    ctx->pc = 0x14706Cu;
    // 0x14706c: 0x0  nop
    ctx->pc = 0x14706cu;
    // NOP
label_147070:
    // 0x147070: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x147070u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x147074: 0x1acc02a  slt         $t8, $t5, $t4
    ctx->pc = 0x147074u;
    SET_GPR_U64(ctx, 24, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x147078: 0x1700fff0  bnez        $t8, . + 4 + (-0x10 << 2)
    ctx->pc = 0x147078u;
    {
        const bool branch_taken_0x147078 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        ctx->pc = 0x14707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147078u;
        // 0x14707c: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147078) {
            ctx->pc = 0x14703Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14703c;
        }
    }
    ctx->pc = 0x147080u;
label_147080:
    // 0x147080: 0x15ac0022  bne         $t5, $t4, . + 4 + (0x22 << 2)
    ctx->pc = 0x147080u;
    {
        const bool branch_taken_0x147080 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 12));
        if (branch_taken_0x147080) {
            ctx->pc = 0x14710Cu;
            goto label_14710c;
        }
    }
    ctx->pc = 0x147088u;
    // 0x147088: 0x5182001c  beql        $t4, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x147088u;
    {
        const bool branch_taken_0x147088 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 2));
        if (branch_taken_0x147088) {
            ctx->pc = 0x14708Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147088u;
            // 0x14708c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1470FCu;
            goto label_1470fc;
        }
    }
    ctx->pc = 0x147090u;
    // 0x147090: 0x93aa007c  lbu         $t2, 0x7C($sp)
    ctx->pc = 0x147090u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x147094: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x147094u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x147098: 0x93a5007d  lbu         $a1, 0x7D($sp)
    ctx->pc = 0x147098u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 125)));
    // 0x14709c: 0x93a4007e  lbu         $a0, 0x7E($sp)
    ctx->pc = 0x14709cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x1470a0: 0x93a3007f  lbu         $v1, 0x7F($sp)
    ctx->pc = 0x1470a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x1470a4: 0xa16a0000  sb          $t2, 0x0($t3)
    ctx->pc = 0x1470a4u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x1470a8: 0xa1650001  sb          $a1, 0x1($t3)
    ctx->pc = 0x1470a8u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x1470ac: 0xa1640002  sb          $a0, 0x2($t3)
    ctx->pc = 0x1470acu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1470b0: 0xa1630003  sb          $v1, 0x3($t3)
    ctx->pc = 0x1470b0u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1470b4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1470B4u;
    {
        const bool branch_taken_0x1470b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1470B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1470B4u;
        // 0x1470b8: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1470b4) {
            ctx->pc = 0x14710Cu;
            goto label_14710c;
        }
    }
    ctx->pc = 0x1470BCu;
label_1470bc:
    // 0x1470bc: 0xd2100  sll         $a0, $t5, 4
    ctx->pc = 0x1470bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x1470c0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1470c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1470c4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1470c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1470c8: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x1470c8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1470cc: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1470CCu;
    {
        const bool branch_taken_0x1470cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1470D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1470CCu;
        // 0x1470d0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1470cc) {
            ctx->pc = 0x1470D4u;
            goto label_1470d4;
        }
    }
    ctx->pc = 0x1470D4u;
label_1470d4:
    // 0x1470d4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1470d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1470d8: 0x1f5182a  slt         $v1, $t7, $s5
    ctx->pc = 0x1470d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1470dc: 0x1460ffc2  bnez        $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1470DCu;
    {
        const bool branch_taken_0x1470dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1470E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1470DCu;
        // 0x1470e0: 0x26730002  addiu       $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1470dc) {
            ctx->pc = 0x146FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146fe8;
        }
    }
    ctx->pc = 0x1470E4u;
label_1470e4:
    // 0x1470e4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1470e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1470e8: 0x1d4182a  slt         $v1, $t6, $s4
    ctx->pc = 0x1470e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1470ec: 0x1460ffbb  bnez        $v1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x1470ECu;
    {
        const bool branch_taken_0x1470ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1470ec) {
            ctx->pc = 0x146FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146fdc;
        }
    }
    ctx->pc = 0x1470F4u;
label_1470f4:
    // 0x1470f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1470F4u;
    {
        const bool branch_taken_0x1470f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1470F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1470F4u;
        // 0x1470f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1470f4) {
            ctx->pc = 0x147120u;
            goto label_147120;
        }
    }
    ctx->pc = 0x1470FCu;
label_1470fc:
    // 0x1470fc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1470FCu;
    SET_GPR_U32(ctx, 31, 0x147104u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1470FCu, 0x147104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147104u;
label_147104:
    // 0x147104: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x147104u;
    {
        const bool branch_taken_0x147104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147104u;
        // 0x147108: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147104) {
            ctx->pc = 0x147120u;
            goto label_147120;
        }
    }
    ctx->pc = 0x14710Cu;
label_14710c:
    // 0x14710c: 0x31e30001  andi        $v1, $t7, 0x1
    ctx->pc = 0x14710cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x147110: 0x5060fff0  beql        $v1, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x147110u;
    {
        const bool branch_taken_0x147110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x147110) {
            ctx->pc = 0x147114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147110u;
            // 0x147114: 0xa24d0000  sb          $t5, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1470D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1470d4;
        }
    }
    ctx->pc = 0x147118u;
    // 0x147118: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x147118u;
    {
        const bool branch_taken_0x147118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147118u;
        // 0x14711c: 0x92430000  lbu         $v1, 0x0($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147118) {
            ctx->pc = 0x1470BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1470bc;
        }
    }
    ctx->pc = 0x147120u;
label_147120:
    // 0x147120: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x147120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x147124: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x147124u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x147128: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x147128u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14712c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14712cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x147130: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x147130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x147134: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x147134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x147138: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x147138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14713c: 0x3e00008  jr          $ra
    ctx->pc = 0x14713Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14713Cu;
        // 0x147140: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14713Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147144u;
    // 0x147144: 0x0  nop
    ctx->pc = 0x147144u;
    // NOP
    // 0x147148: 0x0  nop
    ctx->pc = 0x147148u;
    // NOP
    // 0x14714c: 0x0  nop
    ctx->pc = 0x14714cu;
    // NOP
    ctx->pc = 0x147150u;
}

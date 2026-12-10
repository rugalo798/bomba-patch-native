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

// Function: sub_001A7F40
// Address: 0x1a7f40 - 0x1a8170
void sub_001A7F40_0x1a7f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7F40_0x1a7f40");
#endif

    switch (ctx->pc) {
        case 0x1a7fd4u: goto label_1a7fd4;
        case 0x1a7fecu: goto label_1a7fec;
        case 0x1a8004u: goto label_1a8004;
        case 0x1a801cu: goto label_1a801c;
        case 0x1a8044u: goto label_1a8044;
        case 0x1a805cu: goto label_1a805c;
        case 0x1a806cu: goto label_1a806c;
        case 0x1a8080u: goto label_1a8080;
        case 0x1a8090u: goto label_1a8090;
        case 0x1a80a4u: goto label_1a80a4;
        case 0x1a80b4u: goto label_1a80b4;
        case 0x1a80c8u: goto label_1a80c8;
        case 0x1a80dcu: goto label_1a80dc;
        case 0x1a80fcu: goto label_1a80fc;
        case 0x1a8114u: goto label_1a8114;
        case 0x1a812cu: goto label_1a812c;
        case 0x1a813cu: goto label_1a813c;
        default: break;
    }

    ctx->pc = 0x1a7f40u;

    // 0x1a7f40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1a7f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1a7f44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a7f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a7f48: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1a7f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1a7f4c: 0x24631070  addiu       $v1, $v1, 0x1070
    ctx->pc = 0x1a7f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4208));
    // 0x1a7f50: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a7f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a7f54: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a7f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a7f58: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a7f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a7f5c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1a7f5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a7f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a7f64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a7f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a7f68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a7f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a7f6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a7f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a7f70: 0x8c940010  lw          $s4, 0x10($a0)
    ctx->pc = 0x1a7f70u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a7f74: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1a7f74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a7f78: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1a7f78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a7f7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a7f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a7f80: 0x1280006f  beqz        $s4, . + 4 + (0x6F << 2)
    ctx->pc = 0x1A7F80u;
    {
        const bool branch_taken_0x1a7f80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7F80u;
        // 0x1a7f84: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7f80) {
            ctx->pc = 0x1A8140u;
            goto label_1a8140;
        }
    }
    ctx->pc = 0x1A7F88u;
    // 0x1a7f88: 0x92aa0031  lbu         $t2, 0x31($s5)
    ctx->pc = 0x1a7f88u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 49)));
    // 0x1a7f8c: 0x24b323f0  addiu       $s3, $a1, 0x23F0
    ctx->pc = 0x1a7f8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 9200));
    // 0x1a7f90: 0x92a301f9  lbu         $v1, 0x1F9($s5)
    ctx->pc = 0x1a7f90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 505)));
    // 0x1a7f94: 0x3c090038  lui         $t1, 0x38
    ctx->pc = 0x1a7f94u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)56 << 16));
    // 0x1a7f98: 0x92a201fa  lbu         $v0, 0x1FA($s5)
    ctx->pc = 0x1a7f98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 506)));
    // 0x1a7f9c: 0x2529a6b0  addiu       $t1, $t1, -0x5950
    ctx->pc = 0x1a7f9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294944432));
    // 0x1a7fa0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a7fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7fa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a7fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7fa8: 0x240604b1  addiu       $a2, $zero, 0x4B1
    ctx->pc = 0x1a7fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1201));
    // 0x1a7fac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a7facu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7fb0: 0x2408001a  addiu       $t0, $zero, 0x1A
    ctx->pc = 0x1a7fb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a7fb4: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1a7fb4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1a7fb8: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a7fb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a7fbc: 0x247104b5  addiu       $s1, $v1, 0x4B5
    ctx->pc = 0x1a7fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1205));
    // 0x1a7fc0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1a7fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1a7fc4: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1a7fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a7fc8: 0x245604b8  addiu       $s6, $v0, 0x4B8
    ctx->pc = 0x1a7fc8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 1208));
    // 0x1a7fcc: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A7FCCu;
    SET_GPR_U32(ctx, 31, 0x1A7FD4u);
    ctx->pc = 0x1A7FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7FCCu;
    // 0x1a7fd0: 0x247204b1  addiu       $s2, $v1, 0x4B1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A7FCCu, 0x1A7FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7FD4u;
label_1a7fd4:
    // 0x1a7fd4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1a7fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a7fd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a7fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7fdc: 0x240604b1  addiu       $a2, $zero, 0x4B1
    ctx->pc = 0x1a7fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1201));
    // 0x1a7fe0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a7fe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7fe4: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A7FE4u;
    SET_GPR_U32(ctx, 31, 0x1A7FECu);
    ctx->pc = 0x1A7FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7FE4u;
    // 0x1a7fe8: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A7FE4u, 0x1A7FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7FECu;
label_1a7fec:
    // 0x1a7fec: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x1a7fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1a7ff0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1a7ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ff4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a7ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ff8: 0x2408003c  addiu       $t0, $zero, 0x3C
    ctx->pc = 0x1a7ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1a7ffc: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A7FFCu;
    SET_GPR_U32(ctx, 31, 0x1A8004u);
    ctx->pc = 0x1A8000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7FFCu;
    // 0x1a8000: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A7FFCu, 0x1A8004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8004u;
label_1a8004:
    // 0x1a8004: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x1a8004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1a8008: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1a8008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a800c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a800cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8010: 0x24080017  addiu       $t0, $zero, 0x17
    ctx->pc = 0x1a8010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a8014: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A8014u;
    SET_GPR_U32(ctx, 31, 0x1A801Cu);
    ctx->pc = 0x1A8018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8014u;
    // 0x1a8018: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A8014u, 0x1A801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A801Cu;
label_1a801c:
    // 0x1a801c: 0x92a201fa  lbu         $v0, 0x1FA($s5)
    ctx->pc = 0x1a801cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 506)));
    // 0x1a8020: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a8020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a8024: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A8024u;
    {
        const bool branch_taken_0x1a8024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8024) {
            ctx->pc = 0x1A8044u;
            goto label_1a8044;
        }
    }
    ctx->pc = 0x1A802Cu;
    // 0x1a802c: 0x240500d2  addiu       $a1, $zero, 0xD2
    ctx->pc = 0x1a802cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    // 0x1a8030: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a8030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8034: 0x240604be  addiu       $a2, $zero, 0x4BE
    ctx->pc = 0x1a8034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1214));
    // 0x1a8038: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a8038u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a803c: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A803Cu;
    SET_GPR_U32(ctx, 31, 0x1A8044u);
    ctx->pc = 0x1A8040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A803Cu;
    // 0x1a8040: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A803Cu, 0x1A8044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8044u;
label_1a8044:
    // 0x1a8044: 0x240500d7  addiu       $a1, $zero, 0xD7
    ctx->pc = 0x1a8044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
    // 0x1a8048: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a8048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a804c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a804cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8050: 0x24080029  addiu       $t0, $zero, 0x29
    ctx->pc = 0x1a8050u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1a8054: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A8054u;
    SET_GPR_U32(ctx, 31, 0x1A805Cu);
    ctx->pc = 0x1A8058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8054u;
    // 0x1a8058: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A8054u, 0x1A805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A805Cu;
label_1a805c:
    // 0x1a805c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a805cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8060: 0x24050066  addiu       $a1, $zero, 0x66
    ctx->pc = 0x1a8060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1a8064: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A8064u;
    SET_GPR_U32(ctx, 31, 0x1A806Cu);
    ctx->pc = 0x1A8068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8064u;
    // 0x1a8068: 0x240604b0  addiu       $a2, $zero, 0x4B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A8064u, 0x1A806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A806Cu;
label_1a806c:
    // 0x1a806c: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x1a806cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a8070: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a8070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8074: 0x24050066  addiu       $a1, $zero, 0x66
    ctx->pc = 0x1a8074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1a8078: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A8078u;
    SET_GPR_U32(ctx, 31, 0x1A8080u);
    ctx->pc = 0x1A807Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8078u;
    // 0x1a807c: 0x244623f0  addiu       $a2, $v0, 0x23F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A8078u, 0x1A8080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8080u;
label_1a8080:
    // 0x1a8080: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a8080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8084: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x1a8084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1a8088: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A8088u;
    SET_GPR_U32(ctx, 31, 0x1A8090u);
    ctx->pc = 0x1A808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8088u;
    // 0x1a808c: 0x240604b0  addiu       $a2, $zero, 0x4B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A8088u, 0x1A8090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8090u;
label_1a8090:
    // 0x1a8090: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x1a8090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a8094: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a8094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8098: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x1a8098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1a809c: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A809Cu;
    SET_GPR_U32(ctx, 31, 0x1A80A4u);
    ctx->pc = 0x1A80A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A809Cu;
    // 0x1a80a0: 0x244623f0  addiu       $a2, $v0, 0x23F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A809Cu, 0x1A80A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80A4u;
label_1a80a4:
    // 0x1a80a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a80a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a80a8: 0x24050076  addiu       $a1, $zero, 0x76
    ctx->pc = 0x1a80a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x1a80ac: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A80ACu;
    SET_GPR_U32(ctx, 31, 0x1A80B4u);
    ctx->pc = 0x1A80B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A80ACu;
    // 0x1a80b0: 0x240604b0  addiu       $a2, $zero, 0x4B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A80ACu, 0x1A80B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80B4u;
label_1a80b4:
    // 0x1a80b4: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x1a80b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a80b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a80b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a80bc: 0x24050076  addiu       $a1, $zero, 0x76
    ctx->pc = 0x1a80bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x1a80c0: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A80C0u;
    SET_GPR_U32(ctx, 31, 0x1A80C8u);
    ctx->pc = 0x1A80C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A80C0u;
    // 0x1a80c4: 0x244623f0  addiu       $a2, $v0, 0x23F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A80C0u, 0x1A80C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80C8u;
label_1a80c8:
    // 0x1a80c8: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1a80c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a80cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a80ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a80d0: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1a80d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a80d4: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x1A80D4u;
    SET_GPR_U32(ctx, 31, 0x1A80DCu);
    ctx->pc = 0x1A80D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A80D4u;
    // 0x1a80d8: 0x24460866  addiu       $a2, $v0, 0x866 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x1A80D4u, 0x1A80DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80DCu;
label_1a80dc:
    // 0x1a80dc: 0x92a20033  lbu         $v0, 0x33($s5)
    ctx->pc = 0x1a80dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 51)));
    // 0x1a80e0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A80E0u;
    {
        const bool branch_taken_0x1a80e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a80e0) {
            ctx->pc = 0x1A80FCu;
            goto label_1a80fc;
        }
    }
    ctx->pc = 0x1A80E8u;
    // 0x1a80e8: 0x92a20031  lbu         $v0, 0x31($s5)
    ctx->pc = 0x1a80e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 49)));
    // 0x1a80ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a80ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a80f0: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1a80f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a80f4: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A80F4u;
    SET_GPR_U32(ctx, 31, 0x1A80FCu);
    ctx->pc = 0x1A80F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A80F4u;
    // 0x1a80f8: 0x244607d6  addiu       $a2, $v0, 0x7D6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2006));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A80F4u, 0x1A80FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80FCu;
label_1a80fc:
    // 0x1a80fc: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1a80fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a8100: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a8100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8104: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a8104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8108: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1a8108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a810c: 0xc05e4a4  jal         func_179290
    ctx->pc = 0x1A810Cu;
    SET_GPR_U32(ctx, 31, 0x1A8114u);
    ctx->pc = 0x1A8110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A810Cu;
    // 0x1a8110: 0x24470834  addiu       $a3, $v0, 0x834 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179290u, 0x1A810Cu, 0x1A8114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8114u;
label_1a8114:
    // 0x1a8114: 0x8e900018  lw          $s0, 0x18($s4)
    ctx->pc = 0x1a8114u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1a8118: 0x24060066  addiu       $a2, $zero, 0x66
    ctx->pc = 0x1a8118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1a811c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1a811cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a8120: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1a8120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a8124: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x1A8124u;
    SET_GPR_U32(ctx, 31, 0x1A812Cu);
    ctx->pc = 0x1A8128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8124u;
    // 0x1a8128: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x1A8124u, 0x1A812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A812Cu;
label_1a812c:
    // 0x1a812c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1a812cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a8130: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1a8130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a8134: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x1A8134u;
    SET_GPR_U32(ctx, 31, 0x1A813Cu);
    ctx->pc = 0x1A8138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8134u;
    // 0x1a8138: 0x24060066  addiu       $a2, $zero, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x1A8134u, 0x1A813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A813Cu;
label_1a813c:
    // 0x1a813c: 0xaea20028  sw          $v0, 0x28($s5)
    ctx->pc = 0x1a813cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 2));
label_1a8140:
    // 0x1a8140: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1a8140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a8144: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a8144u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a8148: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a8148u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a814c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a814cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8150: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a8150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8154: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a8154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8158: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a8158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a815c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a815cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8160: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8160u;
        // 0x1a8164: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8168u;
    // 0x1a8168: 0x0  nop
    ctx->pc = 0x1a8168u;
    // NOP
    // 0x1a816c: 0x0  nop
    ctx->pc = 0x1a816cu;
    // NOP
    ctx->pc = 0x1a8170u;
}

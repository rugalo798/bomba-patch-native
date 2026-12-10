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

// Function: sub_001A88A0
// Address: 0x1a88a0 - 0x1a8c50
void sub_001A88A0_0x1a88a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A88A0_0x1a88a0");
#endif

    switch (ctx->pc) {
        case 0x1a88f0u: goto label_1a88f0;
        case 0x1a88fcu: goto label_1a88fc;
        case 0x1a8974u: goto label_1a8974;
        case 0x1a89acu: goto label_1a89ac;
        case 0x1a89b0u: goto label_1a89b0;
        case 0x1a89c0u: goto label_1a89c0;
        case 0x1a89d8u: goto label_1a89d8;
        case 0x1a8a2cu: goto label_1a8a2c;
        case 0x1a8a80u: goto label_1a8a80;
        case 0x1a8ab4u: goto label_1a8ab4;
        case 0x1a8b08u: goto label_1a8b08;
        case 0x1a8b3cu: goto label_1a8b3c;
        case 0x1a8b90u: goto label_1a8b90;
        case 0x1a8bccu: goto label_1a8bcc;
        case 0x1a8bd4u: goto label_1a8bd4;
        case 0x1a8be4u: goto label_1a8be4;
        case 0x1a8bfcu: goto label_1a8bfc;
        case 0x1a8c04u: goto label_1a8c04;
        case 0x1a8c24u: goto label_1a8c24;
        case 0x1a8c2cu: goto label_1a8c2c;
        default: break;
    }

    ctx->pc = 0x1a88a0u;

    // 0x1a88a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a88a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a88a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a88a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a88a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a88a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a88ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a88acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a88b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a88b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a88b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a88b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a88b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a88b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a88bc: 0x27a5005f  addiu       $a1, $sp, 0x5F
    ctx->pc = 0x1a88bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x1a88c0: 0x93878084  lbu         $a3, -0x7F7C($gp)
    ctx->pc = 0x1a88c0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934660)));
    // 0x1a88c4: 0x93868085  lbu         $a2, -0x7F7B($gp)
    ctx->pc = 0x1a88c4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934661)));
    // 0x1a88c8: 0x93838086  lbu         $v1, -0x7F7A($gp)
    ctx->pc = 0x1a88c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934662)));
    // 0x1a88cc: 0x93828087  lbu         $v0, -0x7F79($gp)
    ctx->pc = 0x1a88ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934663)));
    // 0x1a88d0: 0xa3a7005c  sb          $a3, 0x5C($sp)
    ctx->pc = 0x1a88d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 7));
    // 0x1a88d4: 0xa3a6005d  sb          $a2, 0x5D($sp)
    ctx->pc = 0x1a88d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 6));
    // 0x1a88d8: 0xa3a3005e  sb          $v1, 0x5E($sp)
    ctx->pc = 0x1a88d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a88dc: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1a88dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a88e0: 0x90900038  lbu         $s0, 0x38($a0)
    ctx->pc = 0x1a88e0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1a88e4: 0x2a01003e  slti        $at, $s0, 0x3E
    ctx->pc = 0x1a88e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)62) ? 1 : 0);
    // 0x1a88e8: 0x102000ba  beqz        $at, . + 4 + (0xBA << 2)
    ctx->pc = 0x1A88E8u;
    {
        const bool branch_taken_0x1a88e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A88ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A88E8u;
        // 0x1a88ec: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a88e8) {
            ctx->pc = 0x1A8BD4u;
            goto label_1a8bd4;
        }
    }
    ctx->pc = 0x1A88F0u;
label_1a88f0:
    // 0x1a88f0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1a88f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1a88f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a88f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a88f8: 0x2484a6c0  addiu       $a0, $a0, -0x5940
    ctx->pc = 0x1a88f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944448));
label_1a88fc:
    // 0x1a88fc: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x1a88fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a8900: 0x2031023  subu        $v0, $s0, $v1
    ctx->pc = 0x1a8900u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1a8904: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8904u;
    {
        const bool branch_taken_0x1a8904 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1a8904) {
            ctx->pc = 0x1A8928u;
            goto label_1a8928;
        }
    }
    ctx->pc = 0x1A890Cu;
    // 0x1a890c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a890cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a8910: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a8910u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a8914: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x1a8914u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a8918: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x1a8918u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1a891c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A891Cu;
    {
        const bool branch_taken_0x1a891c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A891Cu;
        // 0x1a8920: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a891c) {
            ctx->pc = 0x1A88FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a88fc;
        }
    }
    ctx->pc = 0x1A8924u;
    // 0x1a8924: 0x0  nop
    ctx->pc = 0x1a8924u;
    // NOP
label_1a8928:
    // 0x1a8928: 0x92640037  lbu         $a0, 0x37($s3)
    ctx->pc = 0x1a8928u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 55)));
    // 0x1a892c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1a892cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1a8930: 0x92620031  lbu         $v0, 0x31($s3)
    ctx->pc = 0x1a8930u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 49)));
    // 0x1a8934: 0x2463a6f0  addiu       $v1, $v1, -0x5910
    ctx->pc = 0x1a8934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944496));
    // 0x1a8938: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x1a8938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x1a893c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a893cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a8940: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a8940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a8944: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8948: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a8948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a894c: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1a894cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a8950: 0x92620037  lbu         $v0, 0x37($s3)
    ctx->pc = 0x1a8950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 55)));
    // 0x1a8954: 0x104000a3  beqz        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x1A8954u;
    {
        const bool branch_taken_0x1a8954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8954) {
            ctx->pc = 0x1A8BE4u;
            goto label_1a8be4;
        }
    }
    ctx->pc = 0x1A895Cu;
    // 0x1a895c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1a895cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a8960: 0x262604b1  addiu       $a2, $s1, 0x4B1
    ctx->pc = 0x1a8960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1201));
    // 0x1a8964: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8968: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a8968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a896c: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A896Cu;
    SET_GPR_U32(ctx, 31, 0x1A8974u);
    ctx->pc = 0x1A8970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A896Cu;
    // 0x1a8970: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A896Cu, 0x1A8974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8974u;
label_1a8974:
    // 0x1a8974: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a8974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a8978: 0x2442a6c0  addiu       $v0, $v0, -0x5940
    ctx->pc = 0x1a8978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944448));
    // 0x1a897c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1a897cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a8980: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1a8980u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8984: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x1A8984u;
    {
        const bool branch_taken_0x1a8984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8984) {
            ctx->pc = 0x1A8C04u;
            goto label_1a8c04;
        }
    }
    ctx->pc = 0x1A898Cu;
    // 0x1a898c: 0x24090060  addiu       $t1, $zero, 0x60
    ctx->pc = 0x1a898cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a8990: 0x24480001  addiu       $t0, $v0, 0x1
    ctx->pc = 0x1a8990u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a8994: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1a8994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8998: 0x262504b1  addiu       $a1, $s1, 0x4B1
    ctx->pc = 0x1a8998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1201));
    // 0x1a899c: 0x262604b2  addiu       $a2, $s1, 0x4B2
    ctx->pc = 0x1a899cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1202));
    // 0x1a89a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a89a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a89a4: 0xc05e274  jal         func_1789D0
    ctx->pc = 0x1A89A4u;
    SET_GPR_U32(ctx, 31, 0x1A89ACu);
    ctx->pc = 0x1A89A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A89A4u;
    // 0x1a89a8: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1789D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1789D0u, 0x1A89A4u, 0x1A89ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A89ACu;
label_1a89ac:
    // 0x1a89ac: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a89acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_1a89b0:
    // 0x1a89b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a89b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a89b4: 0x240504b1  addiu       $a1, $zero, 0x4B1
    ctx->pc = 0x1a89b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1201));
    // 0x1a89b8: 0xc05e29c  jal         func_178A70
    ctx->pc = 0x1A89B8u;
    SET_GPR_U32(ctx, 31, 0x1A89C0u);
    ctx->pc = 0x1A89BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A89B8u;
    // 0x1a89bc: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178A70u, 0x1A89B8u, 0x1A89C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A89C0u;
label_1a89c0:
    // 0x1a89c0: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x1a89c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a89c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a89c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a89c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a89c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a89cc: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x1a89ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1a89d0: 0xc05e258  jal         func_178960
    ctx->pc = 0x1A89D0u;
    SET_GPR_U32(ctx, 31, 0x1A89D8u);
    ctx->pc = 0x1A89D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A89D0u;
    // 0x1a89d4: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178960u, 0x1A89D0u, 0x1A89D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A89D8u;
label_1a89d8:
    // 0x1a89d8: 0x92630036  lbu         $v1, 0x36($s3)
    ctx->pc = 0x1a89d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x1a89dc: 0x2863003e  slti        $v1, $v1, 0x3E
    ctx->pc = 0x1a89dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
    // 0x1a89e0: 0x14600092  bnez        $v1, . + 4 + (0x92 << 2)
    ctx->pc = 0x1A89E0u;
    {
        const bool branch_taken_0x1a89e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a89e0) {
            ctx->pc = 0x1A8C2Cu;
            goto label_1a8c2c;
        }
    }
    ctx->pc = 0x1A89E8u;
    // 0x1a89e8: 0x92630038  lbu         $v1, 0x38($s3)
    ctx->pc = 0x1a89e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x1a89ec: 0x2863003e  slti        $v1, $v1, 0x3E
    ctx->pc = 0x1a89ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
    // 0x1a89f0: 0x1460008e  bnez        $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x1A89F0u;
    {
        const bool branch_taken_0x1a89f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a89f0) {
            ctx->pc = 0x1A8C2Cu;
            goto label_1a8c2c;
        }
    }
    ctx->pc = 0x1A89F8u;
    // 0x1a89f8: 0x92650217  lbu         $a1, 0x217($s3)
    ctx->pc = 0x1a89f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 535)));
    // 0x1a89fc: 0x92640218  lbu         $a0, 0x218($s3)
    ctx->pc = 0x1a89fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 536)));
    // 0x1a8a00: 0x92630219  lbu         $v1, 0x219($s3)
    ctx->pc = 0x1a8a00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 537)));
    // 0x1a8a04: 0x9262021a  lbu         $v0, 0x21A($s3)
    ctx->pc = 0x1a8a04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 538)));
    // 0x1a8a08: 0xa3a50058  sb          $a1, 0x58($sp)
    ctx->pc = 0x1a8a08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a8a0c: 0xa3a2005b  sb          $v0, 0x5B($sp)
    ctx->pc = 0x1a8a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 91), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a8a10: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1a8a10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a8a14: 0xa3a40059  sb          $a0, 0x59($sp)
    ctx->pc = 0x1a8a14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a8a18: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8A18u;
    {
        const bool branch_taken_0x1a8a18 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1A8A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A18u;
        // 0x1a8a1c: 0xa3a3005a  sb          $v1, 0x5A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a18) {
            ctx->pc = 0x1A8A2Cu;
            goto label_1a8a2c;
        }
    }
    ctx->pc = 0x1A8A20u;
    // 0x1a8a20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8a20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8a24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8A24u;
    {
        const bool branch_taken_0x1a8a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A24u;
        // 0x1a8a28: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a24) {
            ctx->pc = 0x1A8A48u;
            goto label_1a8a48;
        }
    }
    ctx->pc = 0x1A8A2Cu;
label_1a8a2c:
    // 0x1a8a2c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a8a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a8a30: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a8a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a8a34: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a8a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a8a38: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a8a38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8a3c: 0x0  nop
    ctx->pc = 0x1a8a3cu;
    // NOP
    // 0x1a8a40: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1a8a40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a8a44: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1a8a44u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1a8a48:
    // 0x1a8a48: 0x3c034081  lui         $v1, 0x4081
    ctx->pc = 0x1a8a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16513 << 16));
    // 0x1a8a4c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1a8a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1a8a50: 0x34638618  ori         $v1, $v1, 0x8618
    ctx->pc = 0x1a8a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34328);
    // 0x1a8a54: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a8a54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a8a58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8a58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8a5c: 0x0  nop
    ctx->pc = 0x1a8a5cu;
    // NOP
    // 0x1a8a60: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1a8a60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1a8a64: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1a8a64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a8a68: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8A68u;
    {
        const bool branch_taken_0x1a8a68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a8a68) {
            ctx->pc = 0x1A8A80u;
            goto label_1a8a80;
        }
    }
    ctx->pc = 0x1A8A70u;
    // 0x1a8a70: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8a70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a8a74: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a8a74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a8a78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8A78u;
    {
        const bool branch_taken_0x1a8a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A78u;
        // 0x1a8a7c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a78) {
            ctx->pc = 0x1A8A9Cu;
            goto label_1a8a9c;
        }
    }
    ctx->pc = 0x1A8A80u;
label_1a8a80:
    // 0x1a8a80: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a8a80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a8a84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1a8a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1a8a88: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8a88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a8a8c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a8a8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a8a90: 0x0  nop
    ctx->pc = 0x1a8a90u;
    // NOP
    // 0x1a8a94: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a8a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a8a98: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a8a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a8a9c:
    // 0x1a8a9c: 0x93a20059  lbu         $v0, 0x59($sp)
    ctx->pc = 0x1a8a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
    // 0x1a8aa0: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8AA0u;
    {
        const bool branch_taken_0x1a8aa0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1A8AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8AA0u;
        // 0x1a8aa4: 0xa3a30058  sb          $v1, 0x58($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8aa0) {
            ctx->pc = 0x1A8AB4u;
            goto label_1a8ab4;
        }
    }
    ctx->pc = 0x1A8AA8u;
    // 0x1a8aa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8aa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8aac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8AACu;
    {
        const bool branch_taken_0x1a8aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8AACu;
        // 0x1a8ab0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8aac) {
            ctx->pc = 0x1A8AD0u;
            goto label_1a8ad0;
        }
    }
    ctx->pc = 0x1A8AB4u;
label_1a8ab4:
    // 0x1a8ab4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a8ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a8ab8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a8ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a8abc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a8abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a8ac0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a8ac0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8ac4: 0x0  nop
    ctx->pc = 0x1a8ac4u;
    // NOP
    // 0x1a8ac8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1a8ac8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a8acc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1a8accu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1a8ad0:
    // 0x1a8ad0: 0x3c034081  lui         $v1, 0x4081
    ctx->pc = 0x1a8ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16513 << 16));
    // 0x1a8ad4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1a8ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1a8ad8: 0x34638618  ori         $v1, $v1, 0x8618
    ctx->pc = 0x1a8ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34328);
    // 0x1a8adc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a8adcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a8ae0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8ae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8ae4: 0x0  nop
    ctx->pc = 0x1a8ae4u;
    // NOP
    // 0x1a8ae8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1a8ae8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1a8aec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1a8aecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a8af0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8AF0u;
    {
        const bool branch_taken_0x1a8af0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a8af0) {
            ctx->pc = 0x1A8B08u;
            goto label_1a8b08;
        }
    }
    ctx->pc = 0x1A8AF8u;
    // 0x1a8af8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8af8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a8afc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a8afcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a8b00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8B00u;
    {
        const bool branch_taken_0x1a8b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B00u;
        // 0x1a8b04: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b00) {
            ctx->pc = 0x1A8B24u;
            goto label_1a8b24;
        }
    }
    ctx->pc = 0x1A8B08u;
label_1a8b08:
    // 0x1a8b08: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a8b08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a8b0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1a8b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1a8b10: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8b10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a8b14: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a8b14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a8b18: 0x0  nop
    ctx->pc = 0x1a8b18u;
    // NOP
    // 0x1a8b1c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a8b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a8b20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a8b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a8b24:
    // 0x1a8b24: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x1a8b24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x1a8b28: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8B28u;
    {
        const bool branch_taken_0x1a8b28 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1A8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B28u;
        // 0x1a8b2c: 0xa3a30059  sb          $v1, 0x59($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b28) {
            ctx->pc = 0x1A8B3Cu;
            goto label_1a8b3c;
        }
    }
    ctx->pc = 0x1A8B30u;
    // 0x1a8b30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8b30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8b34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8B34u;
    {
        const bool branch_taken_0x1a8b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B34u;
        // 0x1a8b38: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b34) {
            ctx->pc = 0x1A8B58u;
            goto label_1a8b58;
        }
    }
    ctx->pc = 0x1A8B3Cu;
label_1a8b3c:
    // 0x1a8b3c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a8b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a8b40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a8b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a8b44: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a8b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a8b48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a8b48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8b4c: 0x0  nop
    ctx->pc = 0x1a8b4cu;
    // NOP
    // 0x1a8b50: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1a8b50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a8b54: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1a8b54u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1a8b58:
    // 0x1a8b58: 0x3c034081  lui         $v1, 0x4081
    ctx->pc = 0x1a8b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16513 << 16));
    // 0x1a8b5c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1a8b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1a8b60: 0x34638618  ori         $v1, $v1, 0x8618
    ctx->pc = 0x1a8b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34328);
    // 0x1a8b64: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a8b64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a8b68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8b68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8b6c: 0x0  nop
    ctx->pc = 0x1a8b6cu;
    // NOP
    // 0x1a8b70: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1a8b70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1a8b74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1a8b74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a8b78: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8B78u;
    {
        const bool branch_taken_0x1a8b78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a8b78) {
            ctx->pc = 0x1A8B90u;
            goto label_1a8b90;
        }
    }
    ctx->pc = 0x1A8B80u;
    // 0x1a8b80: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8b80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a8b84: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a8b84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a8b88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8B88u;
    {
        const bool branch_taken_0x1a8b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B88u;
        // 0x1a8b8c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b88) {
            ctx->pc = 0x1A8BACu;
            goto label_1a8bac;
        }
    }
    ctx->pc = 0x1A8B90u;
label_1a8b90:
    // 0x1a8b90: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a8b90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a8b94: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1a8b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1a8b98: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8b98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a8b9c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a8b9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a8ba0: 0x0  nop
    ctx->pc = 0x1a8ba0u;
    // NOP
    // 0x1a8ba4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a8ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a8ba8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a8ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a8bac:
    // 0x1a8bac: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x1a8bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a8bb0: 0xa3a3005a  sb          $v1, 0x5A($sp)
    ctx->pc = 0x1a8bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a8bb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a8bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bbc: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x1a8bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1a8bc0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1a8bc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bc4: 0xc05e170  jal         func_1785C0
    ctx->pc = 0x1A8BC4u;
    SET_GPR_U32(ctx, 31, 0x1A8BCCu);
    ctx->pc = 0x1A8BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8BC4u;
    // 0x1a8bc8: 0xa3a0005b  sb          $zero, 0x5B($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 91), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1785C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1785C0u, 0x1A8BC4u, 0x1A8BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8BCCu;
label_1a8bcc:
    // 0x1a8bcc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A8BCCu;
    {
        const bool branch_taken_0x1a8bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8BCCu;
        // 0x1a8bd0: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8bcc) {
            ctx->pc = 0x1A8C30u;
            goto label_1a8c30;
        }
    }
    ctx->pc = 0x1A8BD4u;
label_1a8bd4:
    // 0x1a8bd4: 0x92700036  lbu         $s0, 0x36($s3)
    ctx->pc = 0x1a8bd4u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x1a8bd8: 0x2a01003e  slti        $at, $s0, 0x3E
    ctx->pc = 0x1a8bd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)62) ? 1 : 0);
    // 0x1a8bdc: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x1A8BDCu;
    {
        const bool branch_taken_0x1a8bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8BDCu;
        // 0x1a8be0: 0x1800a  movz        $s0, $zero, $at (Delay Slot)
        if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8bdc) {
            ctx->pc = 0x1A88F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a88f0;
        }
    }
    ctx->pc = 0x1A8BE4u;
label_1a8be4:
    // 0x1a8be4: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1a8be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a8be8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bec: 0x2406238d  addiu       $a2, $zero, 0x238D
    ctx->pc = 0x1a8becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9101));
    // 0x1a8bf0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a8bf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bf4: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A8BF4u;
    SET_GPR_U32(ctx, 31, 0x1A8BFCu);
    ctx->pc = 0x1A8BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8BF4u;
    // 0x1a8bf8: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A8BF4u, 0x1A8BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8BFCu;
label_1a8bfc:
    // 0x1a8bfc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1A8BFCu;
    {
        const bool branch_taken_0x1a8bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8bfc) {
            ctx->pc = 0x1A8BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8bcc;
        }
    }
    ctx->pc = 0x1A8C04u;
label_1a8c04:
    // 0x1a8c04: 0x262504b1  addiu       $a1, $s1, 0x4B1
    ctx->pc = 0x1a8c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1201));
    // 0x1a8c08: 0x24090060  addiu       $t1, $zero, 0x60
    ctx->pc = 0x1a8c08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a8c0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8c10: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a8c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8c14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a8c14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8c18: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1a8c18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8c1c: 0xc05e274  jal         func_1789D0
    ctx->pc = 0x1A8C1Cu;
    SET_GPR_U32(ctx, 31, 0x1A8C24u);
    ctx->pc = 0x1A8C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C1Cu;
    // 0x1a8c20: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1789D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1789D0u, 0x1A8C1Cu, 0x1A8C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C24u;
label_1a8c24:
    // 0x1a8c24: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x1A8C24u;
    {
        const bool branch_taken_0x1a8c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C24u;
        // 0x1a8c28: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c24) {
            ctx->pc = 0x1A89B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a89b0;
        }
    }
    ctx->pc = 0x1A8C2Cu;
label_1a8c2c:
    // 0x1a8c2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a8c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1a8c30:
    // 0x1a8c30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a8c30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8c34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a8c34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8c38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a8c38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8c3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a8c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8c40: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C40u;
        // 0x1a8c44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8C48u;
    // 0x1a8c48: 0x0  nop
    ctx->pc = 0x1a8c48u;
    // NOP
    // 0x1a8c4c: 0x0  nop
    ctx->pc = 0x1a8c4cu;
    // NOP
    ctx->pc = 0x1a8c50u;
}

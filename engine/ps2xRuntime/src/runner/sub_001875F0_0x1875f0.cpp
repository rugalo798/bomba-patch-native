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

// Function: sub_001875F0
// Address: 0x1875f0 - 0x187850
void sub_001875F0_0x1875f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001875F0_0x1875f0");
#endif

    switch (ctx->pc) {
        case 0x187618u: goto label_187618;
        case 0x187620u: goto label_187620;
        case 0x187654u: goto label_187654;
        case 0x1876b8u: goto label_1876b8;
        case 0x1876c4u: goto label_1876c4;
        case 0x1876ccu: goto label_1876cc;
        case 0x1876dcu: goto label_1876dc;
        case 0x1876f0u: goto label_1876f0;
        case 0x18773cu: goto label_18773c;
        case 0x187760u: goto label_187760;
        case 0x187768u: goto label_187768;
        case 0x187780u: goto label_187780;
        case 0x187790u: goto label_187790;
        case 0x1877a8u: goto label_1877a8;
        default: break;
    }

    ctx->pc = 0x1875f0u;

    // 0x1875f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1875f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1875f4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1875f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1875f8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1875f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1875fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1875fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x187600: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x187600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x187604: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x187604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x187608: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x187608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18760c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18760cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x187610: 0xc061120  jal         func_184480
    ctx->pc = 0x187610u;
    SET_GPR_U32(ctx, 31, 0x187618u);
    ctx->pc = 0x187614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187610u;
    // 0x187614: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184480u, 0x187610u, 0x187618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187618u;
label_187618:
    // 0x187618: 0xc060ef4  jal         func_183BD0
    ctx->pc = 0x187618u;
    SET_GPR_U32(ctx, 31, 0x187620u);
    ctx->pc = 0x18761Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187618u;
    // 0x18761c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BD0u, 0x187618u, 0x187620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187620u;
label_187620:
    // 0x187620: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x187620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187624: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x187624u;
    {
        const bool branch_taken_0x187624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x187624) {
            ctx->pc = 0x187630u;
            goto label_187630;
        }
    }
    ctx->pc = 0x18762Cu;
    // 0x18762c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18762cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_187630:
    // 0x187630: 0x1200007b  beqz        $s0, . + 4 + (0x7B << 2)
    ctx->pc = 0x187630u;
    {
        const bool branch_taken_0x187630 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x187630) {
            ctx->pc = 0x187820u;
            goto label_187820;
        }
    }
    ctx->pc = 0x187638u;
    // 0x187638: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x187638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18763c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x18763cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x187640: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x187640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965810)));
    // 0x187644: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x187644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x187648: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x187648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x18764c: 0xc053d08  jal         func_14F420
    ctx->pc = 0x18764Cu;
    SET_GPR_U32(ctx, 31, 0x187654u);
    ctx->pc = 0x187650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18764Cu;
    // 0x187650: 0x24450014  addiu       $a1, $v0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x18764Cu, 0x187654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187654u;
label_187654:
    // 0x187654: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187658: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x187658u;
    {
        const bool branch_taken_0x187658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187658u;
        // 0x18765c: 0xac62fbb8  sw          $v0, -0x448($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187658) {
            ctx->pc = 0x187820u;
            goto label_187820;
        }
    }
    ctx->pc = 0x187660u;
    // 0x187660: 0x24440014  addiu       $a0, $v0, 0x14
    ctx->pc = 0x187660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x187664: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187668: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x187668u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x18766c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x18766cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x187670: 0x8c68fbb8  lw          $t0, -0x448($v1)
    ctx->pc = 0x187670u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x187674: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x187674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187678: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x187678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x18767c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18767cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x187680: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x187680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x187684: 0xa5100000  sh          $s0, 0x0($t0)
    ctx->pc = 0x187684u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x187688: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18768c: 0x8cc6fbb8  lw          $a2, -0x448($a2)
    ctx->pc = 0x18768cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x187690: 0xa4c70002  sh          $a3, 0x2($a2)
    ctx->pc = 0x187690u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x187694: 0x8ca5fbb8  lw          $a1, -0x448($a1)
    ctx->pc = 0x187694u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x187698: 0xa4a0000a  sh          $zero, 0xA($a1)
    ctx->pc = 0x187698u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x18769c: 0x8c84fbb8  lw          $a0, -0x448($a0)
    ctx->pc = 0x18769cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x1876a0: 0xa480000e  sh          $zero, 0xE($a0)
    ctx->pc = 0x1876a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x1876a4: 0x8c63fbb8  lw          $v1, -0x448($v1)
    ctx->pc = 0x1876a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x1876a8: 0xa4600012  sh          $zero, 0x12($v1)
    ctx->pc = 0x1876a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x1876ac: 0x8c42fbb8  lw          $v0, -0x448($v0)
    ctx->pc = 0x1876acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x1876b0: 0xc060ef4  jal         func_183BD0
    ctx->pc = 0x1876B0u;
    SET_GPR_U32(ctx, 31, 0x1876B8u);
    ctx->pc = 0x1876B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1876B0u;
    // 0x1876b4: 0x8c550004  lw          $s5, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BD0u, 0x1876B0u, 0x1876B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1876B8u;
label_1876b8:
    // 0x1876b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1876b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1876bc: 0x1045001f  beq         $v0, $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1876BCu;
    {
        const bool branch_taken_0x1876bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1876bc) {
            ctx->pc = 0x18773Cu;
            goto label_18773c;
        }
    }
    ctx->pc = 0x1876C4u;
label_1876c4:
    // 0x1876c4: 0xc061120  jal         func_184480
    ctx->pc = 0x1876C4u;
    SET_GPR_U32(ctx, 31, 0x1876CCu);
    ctx->pc = 0x184480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184480u, 0x1876C4u, 0x1876CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1876CCu;
label_1876cc:
    // 0x1876cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1876ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1876d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1876d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1876d4: 0x27b1008c  addiu       $s1, $sp, 0x8C
    ctx->pc = 0x1876d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1876d8: 0x27b60090  addiu       $s6, $sp, 0x90
    ctx->pc = 0x1876d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1876dc:
    // 0x1876dc: 0x12182a  slt         $v1, $zero, $s2
    ctx->pc = 0x1876dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1876e0: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x1876e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1876e4: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1876E4u;
    {
        const bool branch_taken_0x1876e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1876E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876E4u;
        // 0x1876e8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1876e4) {
            ctx->pc = 0x187760u;
            goto label_187760;
        }
    }
    ctx->pc = 0x1876ECu;
    // 0x1876ec: 0x0  nop
    ctx->pc = 0x1876ecu;
    // NOP
label_1876f0:
    // 0x1876f0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1876f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1876f4: 0x2a610002  slti        $at, $s3, 0x2
    ctx->pc = 0x1876f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1876f8: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1876F8u;
    {
        const bool branch_taken_0x1876f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1876f8) {
            ctx->pc = 0x1876DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1876dc;
        }
    }
    ctx->pc = 0x187700u;
    // 0x187700: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187704: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x187704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x187708: 0x8c65fbb8  lw          $a1, -0x448($v1)
    ctx->pc = 0x187708u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x18770c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18770cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187710: 0xa4a00008  sh          $zero, 0x8($a1)
    ctx->pc = 0x187710u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x187714: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187718: 0x8c86fbb8  lw          $a2, -0x448($a0)
    ctx->pc = 0x187718u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x18771c: 0x84c4000a  lh          $a0, 0xA($a2)
    ctx->pc = 0x18771cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x187720: 0xe42821  addu        $a1, $a3, $a0
    ctx->pc = 0x187720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x187724: 0xa4c5000c  sh          $a1, 0xC($a2)
    ctx->pc = 0x187724u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x187728: 0x8c64fbb8  lw          $a0, -0x448($v1)
    ctx->pc = 0x187728u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x18772c: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x18772cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x187730: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x187730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x187734: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x187734u;
    {
        const bool branch_taken_0x187734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187734u;
        // 0x187738: 0xa4830010  sh          $v1, 0x10($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187734) {
            ctx->pc = 0x187820u;
            goto label_187820;
        }
    }
    ctx->pc = 0x18773Cu;
label_18773c:
    // 0x18773c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18773cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x187740: 0x3c03460c  lui         $v1, 0x460C
    ctx->pc = 0x187740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17932 << 16));
    // 0x187744: 0x8c44fbb8  lw          $a0, -0x448($v0)
    ctx->pc = 0x187744u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x187748: 0xa485000a  sh          $a1, 0xA($a0)
    ctx->pc = 0x187748u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x18774c: 0x3462a000  ori         $v0, $v1, 0xA000
    ctx->pc = 0x18774cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x187750: 0xaea5000c  sw          $a1, 0xC($s5)
    ctx->pc = 0x187750u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 5));
    // 0x187754: 0xaea20010  sw          $v0, 0x10($s5)
    ctx->pc = 0x187754u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
    // 0x187758: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x187758u;
    {
        const bool branch_taken_0x187758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187758u;
        // 0x18775c: 0x26b50018  addiu       $s5, $s5, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187758) {
            ctx->pc = 0x1876C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1876c4;
        }
    }
    ctx->pc = 0x187760u;
label_187760:
    // 0x187760: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x187760u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x187764: 0x0  nop
    ctx->pc = 0x187764u;
    // NOP
label_187768:
    // 0x187768: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x187768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18776c: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x18776cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x187770: 0x27a60098  addiu       $a2, $sp, 0x98
    ctx->pc = 0x187770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x187774: 0x27a7009e  addiu       $a3, $sp, 0x9E
    ctx->pc = 0x187774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 158));
    // 0x187778: 0xc061104  jal         func_184410
    ctx->pc = 0x187778u;
    SET_GPR_U32(ctx, 31, 0x187780u);
    ctx->pc = 0x18777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187778u;
    // 0x18777c: 0x27a8009c  addiu       $t0, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184410u, 0x187778u, 0x187780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187780u;
label_187780:
    // 0x187780: 0x87a3009e  lh          $v1, 0x9E($sp)
    ctx->pc = 0x187780u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x187784: 0x10730008  beq         $v1, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x187784u;
    {
        const bool branch_taken_0x187784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x187784) {
            ctx->pc = 0x1877A8u;
            goto label_1877a8;
        }
    }
    ctx->pc = 0x18778Cu;
    // 0x18778c: 0x0  nop
    ctx->pc = 0x18778cu;
    // NOP
label_187790:
    // 0x187790: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x187790u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x187794: 0x292182a  slt         $v1, $s4, $s2
    ctx->pc = 0x187794u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x187798: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x187798u;
    {
        const bool branch_taken_0x187798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x187798) {
            ctx->pc = 0x187768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187768;
        }
    }
    ctx->pc = 0x1877A0u;
    // 0x1877a0: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1877A0u;
    {
        const bool branch_taken_0x1877a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1877a0) {
            ctx->pc = 0x1876F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1876f0;
        }
    }
    ctx->pc = 0x1877A8u;
label_1877a8:
    // 0x1877a8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1877a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1877ac: 0x8c65fbb8  lw          $a1, -0x448($v1)
    ctx->pc = 0x1877acu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x1877b0: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x1877b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x1877b4: 0x3464d70a  ori         $a0, $v1, 0xD70A
    ctx->pc = 0x1877b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x1877b8: 0x3c034541  lui         $v1, 0x4541
    ctx->pc = 0x1877b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17729 << 16));
    // 0x1877bc: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1877bcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1877c0: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x1877c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1877c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1877c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1877c8: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x1877c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1877cc: 0x8483000a  lh          $v1, 0xA($a0)
    ctx->pc = 0x1877ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1877d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1877d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1877d4: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x1877d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x1877d8: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x1877d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1877dc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1877dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1877e0: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x1877e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x1877e4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1877e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1877e8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1877e8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1877ec: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1877ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1877f0: 0xe6a00004  swc1        $f0, 0x4($s5)
    ctx->pc = 0x1877f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x1877f4: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x1877f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1877f8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1877f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1877fc: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x1877fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x187800: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x187800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187804: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x187804u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x187808: 0xe6a00010  swc1        $f0, 0x10($s5)
    ctx->pc = 0x187808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 16), bits); }
    // 0x18780c: 0x93a3009c  lbu         $v1, 0x9C($sp)
    ctx->pc = 0x18780cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x187810: 0xaea3000c  sw          $v1, 0xC($s5)
    ctx->pc = 0x187810u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 3));
    // 0x187814: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x187814u;
    {
        const bool branch_taken_0x187814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187814u;
        // 0x187818: 0x26b50018  addiu       $s5, $s5, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187814) {
            ctx->pc = 0x187790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187790;
        }
    }
    ctx->pc = 0x18781Cu;
    // 0x18781c: 0x0  nop
    ctx->pc = 0x18781cu;
    // NOP
label_187820:
    // 0x187820: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x187820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x187824: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x187824u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x187828: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x187828u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18782c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18782cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x187830: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x187830u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x187834: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x187834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187838: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x187838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18783c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18783cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187840: 0x3e00008  jr          $ra
    ctx->pc = 0x187840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187840u;
        // 0x187844: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187848u;
    // 0x187848: 0x0  nop
    ctx->pc = 0x187848u;
    // NOP
    // 0x18784c: 0x0  nop
    ctx->pc = 0x18784cu;
    // NOP
    ctx->pc = 0x187850u;
}

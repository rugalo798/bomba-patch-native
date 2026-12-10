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

// Function: sub_0018B510
// Address: 0x18b510 - 0x18b670
void sub_0018B510_0x18b510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B510_0x18b510");
#endif

    switch (ctx->pc) {
        case 0x18b544u: goto label_18b544;
        case 0x18b560u: goto label_18b560;
        case 0x18b590u: goto label_18b590;
        case 0x18b598u: goto label_18b598;
        case 0x18b5a4u: goto label_18b5a4;
        case 0x18b5b8u: goto label_18b5b8;
        case 0x18b5c0u: goto label_18b5c0;
        case 0x18b5d4u: goto label_18b5d4;
        case 0x18b5f0u: goto label_18b5f0;
        case 0x18b634u: goto label_18b634;
        default: break;
    }

    ctx->pc = 0x18b510u;

    // 0x18b510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18b510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18b514: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18b518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18b51c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18b520: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18b520u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b524: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x18B524u;
    {
        const bool branch_taken_0x18b524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B524u;
        // 0x18b528: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b524) {
            ctx->pc = 0x18B5D4u;
            goto label_18b5d4;
        }
    }
    ctx->pc = 0x18B52Cu;
    // 0x18b52c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x18b52cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b530: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b534: 0x9063f9cf  lbu         $v1, -0x631($v1)
    ctx->pc = 0x18b534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CFu));
    // 0x18b538: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x18b538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x18b53c: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x18B53Cu;
    {
        const bool branch_taken_0x18b53c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b53c) {
            ctx->pc = 0x18B590u;
            goto label_18b590;
        }
    }
    ctx->pc = 0x18B544u;
label_18b544:
    // 0x18b544: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18b544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b548: 0x1603000f  bne         $s0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x18B548u;
    {
        const bool branch_taken_0x18b548 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x18b548) {
            ctx->pc = 0x18B588u;
            goto label_18b588;
        }
    }
    ctx->pc = 0x18B550u;
    // 0x18b550: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18b554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b558: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18b558u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b55c: 0x2465001c  addiu       $a1, $v1, 0x1C
    ctx->pc = 0x18b55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_18b560:
    // 0x18b560: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x18b560u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b564: 0x24840006  addiu       $a0, $a0, 0x6
    ctx->pc = 0x18b564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x18b568: 0xa0a00448  sb          $zero, 0x448($a1)
    ctx->pc = 0x18b568u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1096), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b56c: 0x2883000c  slti        $v1, $a0, 0xC
    ctx->pc = 0x18b56cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x18b570: 0xa0a00890  sb          $zero, 0x890($a1)
    ctx->pc = 0x18b570u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2192), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b574: 0xa0a00cd8  sb          $zero, 0xCD8($a1)
    ctx->pc = 0x18b574u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3288), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b578: 0xa0a01120  sb          $zero, 0x1120($a1)
    ctx->pc = 0x18b578u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4384), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b57c: 0xa0a01568  sb          $zero, 0x1568($a1)
    ctx->pc = 0x18b57cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5480), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b580: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18B580u;
    {
        const bool branch_taken_0x18b580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B580u;
        // 0x18b584: 0x24a519b0  addiu       $a1, $a1, 0x19B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b580) {
            ctx->pc = 0x18B560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b560;
        }
    }
    ctx->pc = 0x18B588u;
label_18b588:
    // 0x18b588: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x18B588u;
    {
        const bool branch_taken_0x18b588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B588u;
        // 0x18b58c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b588) {
            ctx->pc = 0x18B5D8u;
            goto label_18b5d8;
        }
    }
    ctx->pc = 0x18B590u;
label_18b590:
    // 0x18b590: 0xc06104c  jal         func_184130
    ctx->pc = 0x18B590u;
    SET_GPR_U32(ctx, 31, 0x18B598u);
    ctx->pc = 0x18B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B590u;
    // 0x18b594: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184130u, 0x18B590u, 0x18B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B598u;
label_18b598:
    // 0x18b598: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18b598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b59c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18B59Cu;
    {
        const bool branch_taken_0x18b59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18b59c) {
            ctx->pc = 0x18B5B8u;
            goto label_18b5b8;
        }
    }
    ctx->pc = 0x18B5A4u;
label_18b5a4:
    // 0x18b5a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b5a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18b5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18b5ac: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18b5acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b5b0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x18B5B0u;
    {
        const bool branch_taken_0x18b5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5B0u;
        // 0x18b5b4: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b5b0) {
            ctx->pc = 0x18B544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b544;
        }
    }
    ctx->pc = 0x18B5B8u;
label_18b5b8:
    // 0x18b5b8: 0xc06104c  jal         func_184130
    ctx->pc = 0x18B5B8u;
    SET_GPR_U32(ctx, 31, 0x18B5C0u);
    ctx->pc = 0x18B5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B5B8u;
    // 0x18b5bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184130u, 0x18B5B8u, 0x18B5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B5C0u;
label_18b5c0:
    // 0x18b5c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b5c4: 0x1443ffdf  bne         $v0, $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x18B5C4u;
    {
        const bool branch_taken_0x18b5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18b5c4) {
            ctx->pc = 0x18B544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b544;
        }
    }
    ctx->pc = 0x18B5CCu;
    // 0x18b5cc: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x18B5CCu;
    {
        const bool branch_taken_0x18b5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b5cc) {
            ctx->pc = 0x18B5A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b5a4;
        }
    }
    ctx->pc = 0x18B5D4u;
label_18b5d4:
    // 0x18b5d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18b5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_18b5d8:
    // 0x18b5d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b5d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x18B5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5DCu;
        // 0x18b5e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B5E4u;
    // 0x18b5e4: 0x0  nop
    ctx->pc = 0x18b5e4u;
    // NOP
    // 0x18b5e8: 0x0  nop
    ctx->pc = 0x18b5e8u;
    // NOP
    // 0x18b5ec: 0x0  nop
    ctx->pc = 0x18b5ecu;
    // NOP
label_18b5f0:
    // 0x18b5f0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b5f4: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18b5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b5f8: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x18B5F8u;
    {
        const bool branch_taken_0x18b5f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b5f8) {
            ctx->pc = 0x18B660u;
            goto label_18b660;
        }
    }
    ctx->pc = 0x18B600u;
    // 0x18b600: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x18b600u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b604: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b608: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18b608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b60c: 0x8c66fca0  lw          $a2, -0x360($v1)
    ctx->pc = 0x18b60cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b610: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b614: 0xa0c00001  sb          $zero, 0x1($a2)
    ctx->pc = 0x18b614u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b618: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18b618u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b61c: 0x14a40010  bne         $a1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18B61Cu;
    {
        const bool branch_taken_0x18b61c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x18B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B61Cu;
        // 0x18b620: 0xa0600002  sb          $zero, 0x2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b61c) {
            ctx->pc = 0x18B660u;
            goto label_18b660;
        }
    }
    ctx->pc = 0x18B624u;
    // 0x18b624: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18b628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b62c: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18b62cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b630: 0x2465001c  addiu       $a1, $v1, 0x1C
    ctx->pc = 0x18b630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_18b634:
    // 0x18b634: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x18b634u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b638: 0x24840006  addiu       $a0, $a0, 0x6
    ctx->pc = 0x18b638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x18b63c: 0xa0a00448  sb          $zero, 0x448($a1)
    ctx->pc = 0x18b63cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1096), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b640: 0x2883000c  slti        $v1, $a0, 0xC
    ctx->pc = 0x18b640u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x18b644: 0xa0a00890  sb          $zero, 0x890($a1)
    ctx->pc = 0x18b644u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2192), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b648: 0xa0a00cd8  sb          $zero, 0xCD8($a1)
    ctx->pc = 0x18b648u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3288), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b64c: 0xa0a01120  sb          $zero, 0x1120($a1)
    ctx->pc = 0x18b64cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4384), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b650: 0xa0a01568  sb          $zero, 0x1568($a1)
    ctx->pc = 0x18b650u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5480), (uint8_t)GPR_U32(ctx, 0));
    // 0x18b654: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18B654u;
    {
        const bool branch_taken_0x18b654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B654u;
        // 0x18b658: 0x24a519b0  addiu       $a1, $a1, 0x19B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b654) {
            ctx->pc = 0x18B634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b634;
        }
    }
    ctx->pc = 0x18B65Cu;
    // 0x18b65c: 0x0  nop
    ctx->pc = 0x18b65cu;
    // NOP
label_18b660:
    // 0x18b660: 0x3e00008  jr          $ra
    ctx->pc = 0x18B660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B668u;
    // 0x18b668: 0x0  nop
    ctx->pc = 0x18b668u;
    // NOP
    // 0x18b66c: 0x0  nop
    ctx->pc = 0x18b66cu;
    // NOP
    ctx->pc = 0x18b670u;
}

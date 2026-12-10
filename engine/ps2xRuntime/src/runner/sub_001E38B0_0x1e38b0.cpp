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

// Function: sub_001E38B0
// Address: 0x1e38b0 - 0x1e3b30
void sub_001E38B0_0x1e38b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E38B0_0x1e38b0");
#endif

    switch (ctx->pc) {
        case 0x1e38e4u: goto label_1e38e4;
        case 0x1e3a00u: goto label_1e3a00;
        case 0x1e3a04u: goto label_1e3a04;
        case 0x1e3a28u: goto label_1e3a28;
        case 0x1e3a34u: goto label_1e3a34;
        case 0x1e3ad8u: goto label_1e3ad8;
        case 0x1e3b10u: goto label_1e3b10;
        case 0x1e3b20u: goto label_1e3b20;
        default: break;
    }

    ctx->pc = 0x1e38b0u;

    // 0x1e38b0: 0x10800032  beqz        $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1E38B0u;
    {
        const bool branch_taken_0x1e38b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e38b0) {
            ctx->pc = 0x1E397Cu;
            goto label_1e397c;
        }
    }
    ctx->pc = 0x1E38B8u;
    // 0x1e38b8: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E38B8u;
    {
        const bool branch_taken_0x1e38b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e38b8) {
            ctx->pc = 0x1E397Cu;
            goto label_1e397c;
        }
    }
    ctx->pc = 0x1E38C0u;
    // 0x1e38c0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1e38c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e38c4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1e38c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e38c8: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x1E38C8u;
    {
        const bool branch_taken_0x1e38c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E38CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E38C8u;
        // 0x1e38cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e38c8) {
            ctx->pc = 0x1E397Cu;
            goto label_1e397c;
        }
    }
    ctx->pc = 0x1E38D0u;
    // 0x1e38d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e38d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e38d4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e38d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e38d8: 0x240b0080  addiu       $t3, $zero, 0x80
    ctx->pc = 0x1e38d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e38dc: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x1e38dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x1e38e0: 0x240c00ff  addiu       $t4, $zero, 0xFF
    ctx->pc = 0x1e38e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e38e4:
    // 0x1e38e4: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x1e38e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1e38e8: 0x90ae0000  lbu         $t6, 0x0($a1)
    ctx->pc = 0x1e38e8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e38ec: 0x90ad0001  lbu         $t5, 0x1($a1)
    ctx->pc = 0x1e38ecu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e38f0: 0x90aa0002  lbu         $t2, 0x2($a1)
    ctx->pc = 0x1e38f0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e38f4: 0x90a80003  lbu         $t0, 0x3($a1)
    ctx->pc = 0x1e38f4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e38f8: 0x1e67821  addu        $t7, $t7, $a2
    ctx->pc = 0x1e38f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x1e38fc: 0xa1ee0000  sb          $t6, 0x0($t7)
    ctx->pc = 0x1e38fcu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x1e3900: 0xa1ed0001  sb          $t5, 0x1($t7)
    ctx->pc = 0x1e3900u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x1e3904: 0xa1ea0002  sb          $t2, 0x2($t7)
    ctx->pc = 0x1e3904u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 2), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e3908: 0xa1e80003  sb          $t0, 0x3($t7)
    ctx->pc = 0x1e3908u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e390c: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x1e390cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1e3910: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x1e3910u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e3914: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1e3914u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1e3918: 0xa10a0000  sb          $t2, 0x0($t0)
    ctx->pc = 0x1e3918u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e391c: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x1e391cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1e3920: 0x90aa0001  lbu         $t2, 0x1($a1)
    ctx->pc = 0x1e3920u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e3924: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1e3924u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1e3928: 0xa10a0001  sb          $t2, 0x1($t0)
    ctx->pc = 0x1e3928u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e392c: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x1e392cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1e3930: 0x90aa0002  lbu         $t2, 0x2($a1)
    ctx->pc = 0x1e3930u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e3934: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1e3934u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1e3938: 0xa10a0002  sb          $t2, 0x2($t0)
    ctx->pc = 0x1e3938u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e393c: 0x90a80003  lbu         $t0, 0x3($a1)
    ctx->pc = 0x1e393cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e3940: 0x550c0002  bnel        $t0, $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3940u;
    {
        const bool branch_taken_0x1e3940 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 12));
        if (branch_taken_0x1e3940) {
            ctx->pc = 0x1E3944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3940u;
            // 0x1e3944: 0x85043  sra         $t2, $t0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E394Cu;
            goto label_1e394c;
        }
    }
    ctx->pc = 0x1E3948u;
    // 0x1e3948: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x1e3948u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1e394c:
    // 0x1e394c: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x1e394cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1e3950: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e3950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e3954: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1e3954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1e3958: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1e3958u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1e395c: 0xa10a0003  sb          $t2, 0x3($t0)
    ctx->pc = 0x1e395cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e3960: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x1e3960u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1e3964: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1e3964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1e3968: 0xad090004  sw          $t1, 0x4($t0)
    ctx->pc = 0x1e3968u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
    // 0x1e396c: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x1e396cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e3970: 0xe8402a  slt         $t0, $a3, $t0
    ctx->pc = 0x1e3970u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1e3974: 0x1500ffdb  bnez        $t0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1E3974u;
    {
        const bool branch_taken_0x1e3974 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3974u;
        // 0x1e3978: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3974) {
            ctx->pc = 0x1E38E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e38e4;
        }
    }
    ctx->pc = 0x1E397Cu;
label_1e397c:
    // 0x1e397c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E397Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E397Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3984u;
    // 0x1e3984: 0x0  nop
    ctx->pc = 0x1e3984u;
    // NOP
    // 0x1e3988: 0x0  nop
    ctx->pc = 0x1e3988u;
    // NOP
    // 0x1e398c: 0x0  nop
    ctx->pc = 0x1e398cu;
    // NOP
    // 0x1e3990: 0x10800063  beqz        $a0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1E3990u;
    {
        const bool branch_taken_0x1e3990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3990) {
            ctx->pc = 0x1E3B20u;
            goto label_1e3b20;
        }
    }
    ctx->pc = 0x1E3998u;
    // 0x1e3998: 0x10c00061  beqz        $a2, . + 4 + (0x61 << 2)
    ctx->pc = 0x1E3998u;
    {
        const bool branch_taken_0x1e3998 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3998) {
            ctx->pc = 0x1E3B20u;
            goto label_1e3b20;
        }
    }
    ctx->pc = 0x1E39A0u;
    // 0x1e39a0: 0x4a0005f  bltz        $a1, . + 4 + (0x5F << 2)
    ctx->pc = 0x1E39A0u;
    {
        const bool branch_taken_0x1e39a0 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1e39a0) {
            ctx->pc = 0x1E3B20u;
            goto label_1e3b20;
        }
    }
    ctx->pc = 0x1E39A8u;
    // 0x1e39a8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1e39a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e39ac: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x1e39acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1e39b0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E39B0u;
    {
        const bool branch_taken_0x1e39b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e39b0) {
            ctx->pc = 0x1E39BCu;
            goto label_1e39bc;
        }
    }
    ctx->pc = 0x1E39B8u;
    // 0x1e39b8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1e39b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1e39bc:
    // 0x1e39bc: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1e39bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1e39c0: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x1E39C0u;
    {
        const bool branch_taken_0x1e39c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E39C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E39C0u;
        // 0x1e39c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e39c0) {
            ctx->pc = 0x1E3B00u;
            goto label_1e3b00;
        }
    }
    ctx->pc = 0x1E39C8u;
    // 0x1e39c8: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x1e39c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1e39cc: 0x1420003e  bnez        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x1E39CCu;
    {
        const bool branch_taken_0x1e39cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E39D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E39CCu;
        // 0x1e39d0: 0x24a3fff8  addiu       $v1, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e39cc) {
            ctx->pc = 0x1E3AC8u;
            goto label_1e3ac8;
        }
    }
    ctx->pc = 0x1E39D4u;
    // 0x1e39d4: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x1e39d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1e39d8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e39d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e39dc: 0x1420004c  bnez        $at, . + 4 + (0x4C << 2)
    ctx->pc = 0x1E39DCu;
    {
        const bool branch_taken_0x1e39dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E39E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E39DCu;
        // 0x1e39e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e39dc) {
            ctx->pc = 0x1E3B10u;
            goto label_1e3b10;
        }
    }
    ctx->pc = 0x1E39E4u;
    // 0x1e39e4: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1e39e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1e39e8: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1e39e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1e39ec: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x1e39ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1e39f0: 0x10200047  beqz        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x1E39F0u;
    {
        const bool branch_taken_0x1e39f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e39f0) {
            ctx->pc = 0x1E3B10u;
            goto label_1e3b10;
        }
    }
    ctx->pc = 0x1E39F8u;
    // 0x1e39f8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1E39F8u;
    {
        const bool branch_taken_0x1e39f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E39FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E39F8u;
        // 0x1e39fc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e39f8) {
            ctx->pc = 0x1E3B10u;
            goto label_1e3b10;
        }
    }
    ctx->pc = 0x1E3A00u;
label_1e3a00:
    // 0x1e3a00: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x1e3a00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_1e3a04:
    // 0x1e3a04: 0xa73824  and         $a3, $a1, $a3
    ctx->pc = 0x1e3a04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x1e3a08: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3A08u;
    {
        const bool branch_taken_0x1e3a08 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A08u;
        // 0x1e3a0c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a08) {
            ctx->pc = 0x1E3A1Cu;
            goto label_1e3a1c;
        }
    }
    ctx->pc = 0x1E3A10u;
    // 0x1e3a10: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3A10u;
    {
        const bool branch_taken_0x1e3a10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3a10) {
            ctx->pc = 0x1E3A1Cu;
            goto label_1e3a1c;
        }
    }
    ctx->pc = 0x1E3A18u;
    // 0x1e3a18: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e3a18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e3a1c:
    // 0x1e3a1c: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3A1Cu;
    {
        const bool branch_taken_0x1e3a1c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3a1c) {
            ctx->pc = 0x1E3A28u;
            goto label_1e3a28;
        }
    }
    ctx->pc = 0x1E3A24u;
    // 0x1e3a24: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1e3a24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3a28:
    // 0x1e3a28: 0x11400027  beqz        $t2, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E3A28u;
    {
        const bool branch_taken_0x1e3a28 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3a28) {
            ctx->pc = 0x1E3AC8u;
            goto label_1e3ac8;
        }
    }
    ctx->pc = 0x1E3A30u;
    // 0x1e3a30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e3a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e3a34:
    // 0x1e3a34: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x1e3a34u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3a38: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x1e3a38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x1e3a3c: 0x78ca0000  lq          $t2, 0x0($a2)
    ctx->pc = 0x1e3a3cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e3a40: 0x103482a  slt         $t1, $t0, $v1
    ctx->pc = 0x1e3a40u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e3a44: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x1e3a44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1e3a48: 0x7d6a0000  sq          $t2, 0x0($t3)
    ctx->pc = 0x1e3a48u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 10));
    // 0x1e3a4c: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x1e3a4cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3a50: 0x78ca0010  lq          $t2, 0x10($a2)
    ctx->pc = 0x1e3a50u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1e3a54: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x1e3a54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1e3a58: 0x7d6a0010  sq          $t2, 0x10($t3)
    ctx->pc = 0x1e3a58u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 16), GPR_VEC(ctx, 10));
    // 0x1e3a5c: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x1e3a5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3a60: 0x78ca0020  lq          $t2, 0x20($a2)
    ctx->pc = 0x1e3a60u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x1e3a64: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x1e3a64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1e3a68: 0x7d6a0020  sq          $t2, 0x20($t3)
    ctx->pc = 0x1e3a68u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 32), GPR_VEC(ctx, 10));
    // 0x1e3a6c: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x1e3a6cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3a70: 0x78ca0030  lq          $t2, 0x30($a2)
    ctx->pc = 0x1e3a70u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x1e3a74: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x1e3a74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1e3a78: 0x7d6a0030  sq          $t2, 0x30($t3)
    ctx->pc = 0x1e3a78u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 48), GPR_VEC(ctx, 10));
    // 0x1e3a7c: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x1e3a7cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3a80: 0x78ca0040  lq          $t2, 0x40($a2)
    ctx->pc = 0x1e3a80u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x1e3a84: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x1e3a84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1e3a88: 0x7d6a0040  sq          $t2, 0x40($t3)
    ctx->pc = 0x1e3a88u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 64), GPR_VEC(ctx, 10));
    // 0x1e3a8c: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x1e3a8cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3a90: 0x78ca0050  lq          $t2, 0x50($a2)
    ctx->pc = 0x1e3a90u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x1e3a94: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x1e3a94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1e3a98: 0x7d6a0050  sq          $t2, 0x50($t3)
    ctx->pc = 0x1e3a98u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 80), GPR_VEC(ctx, 10));
    // 0x1e3a9c: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x1e3a9cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3aa0: 0x78ca0060  lq          $t2, 0x60($a2)
    ctx->pc = 0x1e3aa0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x1e3aa4: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x1e3aa4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1e3aa8: 0x7d6a0060  sq          $t2, 0x60($t3)
    ctx->pc = 0x1e3aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 96), GPR_VEC(ctx, 10));
    // 0x1e3aac: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x1e3aacu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3ab0: 0x78ca0070  lq          $t2, 0x70($a2)
    ctx->pc = 0x1e3ab0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x1e3ab4: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x1e3ab4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1e3ab8: 0x7d6a0070  sq          $t2, 0x70($t3)
    ctx->pc = 0x1e3ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 112), GPR_VEC(ctx, 10));
    // 0x1e3abc: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1e3abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1e3ac0: 0x1520ffdc  bnez        $t1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1E3AC0u;
    {
        const bool branch_taken_0x1e3ac0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3AC0u;
        // 0x1e3ac4: 0x24e70080  addiu       $a3, $a3, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3ac0) {
            ctx->pc = 0x1E3A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3a34;
        }
    }
    ctx->pc = 0x1E3AC8u;
label_1e3ac8:
    // 0x1e3ac8: 0x105082a  slt         $at, $t0, $a1
    ctx->pc = 0x1e3ac8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1e3acc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1E3ACCu;
    {
        const bool branch_taken_0x1e3acc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3acc) {
            ctx->pc = 0x1E3B00u;
            goto label_1e3b00;
        }
    }
    ctx->pc = 0x1E3AD4u;
    // 0x1e3ad4: 0x85100  sll         $t2, $t0, 4
    ctx->pc = 0x1e3ad4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
label_1e3ad8:
    // 0x1e3ad8: 0x8c890020  lw          $t1, 0x20($a0)
    ctx->pc = 0x1e3ad8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3adc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e3adcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e3ae0: 0x78c70000  lq          $a3, 0x0($a2)
    ctx->pc = 0x1e3ae0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e3ae4: 0x105182a  slt         $v1, $t0, $a1
    ctx->pc = 0x1e3ae4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1e3ae8: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1e3ae8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1e3aec: 0x7d270000  sq          $a3, 0x0($t1)
    ctx->pc = 0x1e3aecu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 7));
    // 0x1e3af0: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x1e3af0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x1e3af4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E3AF4u;
    {
        const bool branch_taken_0x1e3af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3AF4u;
        // 0x1e3af8: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3af4) {
            ctx->pc = 0x1E3AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3ad8;
        }
    }
    ctx->pc = 0x1E3AFCu;
    // 0x1e3afc: 0x0  nop
    ctx->pc = 0x1e3afcu;
    // NOP
label_1e3b00:
    // 0x1e3b00: 0x90830035  lbu         $v1, 0x35($a0)
    ctx->pc = 0x1e3b00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 53)));
    // 0x1e3b04: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e3b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e3b08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3B08u;
    {
        const bool branch_taken_0x1e3b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3B08u;
        // 0x1e3b0c: 0xa0830035  sb          $v1, 0x35($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 53), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3b08) {
            ctx->pc = 0x1E3B20u;
            goto label_1e3b20;
        }
    }
    ctx->pc = 0x1E3B10u;
label_1e3b10:
    // 0x1e3b10: 0x10e0ffc5  beqz        $a3, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1E3B10u;
    {
        const bool branch_taken_0x1e3b10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3b10) {
            ctx->pc = 0x1E3A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3a28;
        }
    }
    ctx->pc = 0x1E3B18u;
    // 0x1e3b18: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x1E3B18u;
    {
        const bool branch_taken_0x1e3b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3B18u;
        // 0x1e3b1c: 0x3c078000  lui         $a3, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3b18) {
            ctx->pc = 0x1E3A04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3a04;
        }
    }
    ctx->pc = 0x1E3B20u;
label_1e3b20:
    // 0x1e3b20: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3B28u;
    // 0x1e3b28: 0x0  nop
    ctx->pc = 0x1e3b28u;
    // NOP
    // 0x1e3b2c: 0x0  nop
    ctx->pc = 0x1e3b2cu;
    // NOP
    ctx->pc = 0x1e3b30u;
}

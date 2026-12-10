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

// Function: sub_0023D4D0
// Address: 0x23d4d0 - 0x23d660
void sub_0023D4D0_0x23d4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D4D0_0x23d4d0");
#endif

    switch (ctx->pc) {
        case 0x23d50cu: goto label_23d50c;
        case 0x23d52cu: goto label_23d52c;
        case 0x23d560u: goto label_23d560;
        case 0x23d568u: goto label_23d568;
        case 0x23d5a0u: goto label_23d5a0;
        case 0x23d5b0u: goto label_23d5b0;
        case 0x23d5c0u: goto label_23d5c0;
        case 0x23d5f0u: goto label_23d5f0;
        case 0x23d5f8u: goto label_23d5f8;
        case 0x23d608u: goto label_23d608;
        case 0x23d610u: goto label_23d610;
        case 0x23d628u: goto label_23d628;
        case 0x23d638u: goto label_23d638;
        default: break;
    }

    ctx->pc = 0x23d4d0u;

    // 0x23d4d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23d4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23d4d4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x23d4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23d4d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23d4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23d4dc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x23d4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x23d4e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d4e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23d4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23d4e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23d4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23d4ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23d4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23d4f0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23d4f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d4f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23d4fc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x23d4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x23d500: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23d500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23d504: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23d504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d508: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x23d508u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_23d50c:
    // 0x23d50c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x23d50cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d510: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d514: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x23d514u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x23d518: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23d518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d51c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x23d51cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23d520: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23d520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d524: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23d524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d528: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x23d528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_23d52c:
    // 0x23d52c: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x23d52cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x23d530: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D530u;
    {
        const bool branch_taken_0x23d530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23d530) {
            ctx->pc = 0x23D540u;
            goto label_23d540;
        }
    }
    ctx->pc = 0x23D538u;
    // 0x23d538: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x23d538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x23d53c: 0x0  nop
    ctx->pc = 0x23d53cu;
    // NOP
label_23d540:
    // 0x23d540: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x23d540u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23d544: 0x5020002a  beql        $at, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x23D544u;
    {
        const bool branch_taken_0x23d544 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d544) {
            ctx->pc = 0x23D548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D544u;
            // 0x23d548: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D5F0u;
            goto label_23d5f0;
        }
    }
    ctx->pc = 0x23D54Cu;
    // 0x23d54c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x23d54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x23d550: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x23d550u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23d554: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x23D554u;
    {
        const bool branch_taken_0x23d554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D554u;
        // 0x23d558: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d554) {
            ctx->pc = 0x23D52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d52c;
        }
    }
    ctx->pc = 0x23D55Cu;
    // 0x23d55c: 0x0  nop
    ctx->pc = 0x23d55cu;
    // NOP
label_23d560:
    // 0x23d560: 0xc08f418  jal         func_23D060
    ctx->pc = 0x23D560u;
    SET_GPR_U32(ctx, 31, 0x23D568u);
    ctx->pc = 0x23D564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D560u;
    // 0x23d564: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x23D560u, 0x23D568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D568u;
label_23d568:
    // 0x23d568: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x23D568u;
    {
        const bool branch_taken_0x23d568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d568) {
            ctx->pc = 0x23D5D8u;
            goto label_23d5d8;
        }
    }
    ctx->pc = 0x23D570u;
    // 0x23d570: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x23d570u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x23d574: 0x3c0a0052  lui         $t2, 0x52
    ctx->pc = 0x23d574u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)82 << 16));
    // 0x23d578: 0xf01821  addu        $v1, $a3, $s0
    ctx->pc = 0x23d578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x23d57c: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x23d57cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x23d580: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23d580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23d584: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23d584u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d588: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x23d588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23d58c: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x23d58cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d590: 0x254ac530  addiu       $t2, $t2, -0x3AD0
    ctx->pc = 0x23d590u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294952240));
    // 0x23d594: 0x2529c910  addiu       $t1, $t1, -0x36F0
    ctx->pc = 0x23d594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294953232));
    // 0x23d598: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x23d598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23d59c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23d59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23d5a0:
    // 0x23d5a0: 0x81640001  lb          $a0, 0x1($t3)
    ctx->pc = 0x23d5a0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x23d5a4: 0x5086001a  beql        $a0, $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x23D5A4u;
    {
        const bool branch_taken_0x23d5a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x23d5a4) {
            ctx->pc = 0x23D5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D5A4u;
            // 0x23d5a8: 0xa1650001  sb          $a1, 0x1($t3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 11), 1), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D610u;
            goto label_23d610;
        }
    }
    ctx->pc = 0x23D5ACu;
    // 0x23d5ac: 0x0  nop
    ctx->pc = 0x23d5acu;
    // NOP
label_23d5b0:
    // 0x23d5b0: 0x81640001  lb          $a0, 0x1($t3)
    ctx->pc = 0x23d5b0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x23d5b4: 0x1087001c  beq         $a0, $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x23D5B4u;
    {
        const bool branch_taken_0x23d5b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x23d5b4) {
            ctx->pc = 0x23D628u;
            goto label_23d628;
        }
    }
    ctx->pc = 0x23D5BCu;
    // 0x23d5bc: 0x0  nop
    ctx->pc = 0x23d5bcu;
    // NOP
label_23d5c0:
    // 0x23d5c0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x23d5c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x23d5c4: 0x29040008  slti        $a0, $t0, 0x8
    ctx->pc = 0x23d5c4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23d5c8: 0x256b0034  addiu       $t3, $t3, 0x34
    ctx->pc = 0x23d5c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 52));
    // 0x23d5cc: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x23d5ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x23d5d0: 0x1480fff3  bnez        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x23D5D0u;
    {
        const bool branch_taken_0x23d5d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D5D0u;
        // 0x23d5d4: 0x25290034  addiu       $t1, $t1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d5d0) {
            ctx->pc = 0x23D5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d5a0;
        }
    }
    ctx->pc = 0x23D5D8u;
label_23d5d8:
    // 0x23d5d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x23d5d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x23d5dc: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x23d5dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23d5e0: 0x1420ffca  bnez        $at, . + 4 + (-0x36 << 2)
    ctx->pc = 0x23D5E0u;
    {
        const bool branch_taken_0x23d5e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d5e0) {
            ctx->pc = 0x23D50Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d50c;
        }
    }
    ctx->pc = 0x23D5E8u;
    // 0x23d5e8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23D5E8u;
    {
        const bool branch_taken_0x23d5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d5e8) {
            ctx->pc = 0x23D638u;
            goto label_23d638;
        }
    }
    ctx->pc = 0x23D5F0u;
label_23d5f0:
    // 0x23d5f0: 0xc08f418  jal         func_23D060
    ctx->pc = 0x23D5F0u;
    SET_GPR_U32(ctx, 31, 0x23D5F8u);
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x23D5F0u, 0x23D5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D5F8u;
label_23d5f8:
    // 0x23d5f8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D5F8u;
    {
        const bool branch_taken_0x23d5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d5f8) {
            ctx->pc = 0x23D5FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D5F8u;
            // 0x23d5fc: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D608u;
            goto label_23d608;
        }
    }
    ctx->pc = 0x23D600u;
    // 0x23d600: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x23D600u;
    {
        const bool branch_taken_0x23d600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D600u;
        // 0x23d604: 0xa2300000  sb          $s0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d600) {
            ctx->pc = 0x23D560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d560;
        }
    }
    ctx->pc = 0x23D608u;
label_23d608:
    // 0x23d608: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x23D608u;
    {
        const bool branch_taken_0x23d608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D608u;
        // 0x23d60c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d608) {
            ctx->pc = 0x23D560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d560;
        }
    }
    ctx->pc = 0x23D610u;
label_23d610:
    // 0x23d610: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x23d610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x23d614: 0x1083ffe6  beq         $a0, $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x23D614u;
    {
        const bool branch_taken_0x23d614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23d614) {
            ctx->pc = 0x23D5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d5b0;
        }
    }
    ctx->pc = 0x23D61Cu;
    // 0x23d61c: 0xad400000  sw          $zero, 0x0($t2)
    ctx->pc = 0x23d61cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
    // 0x23d620: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x23D620u;
    {
        const bool branch_taken_0x23d620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D620u;
        // 0x23d624: 0xa1200000  sb          $zero, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d620) {
            ctx->pc = 0x23D5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d5b0;
        }
    }
    ctx->pc = 0x23D628u;
label_23d628:
    // 0x23d628: 0xa1600001  sb          $zero, 0x1($t3)
    ctx->pc = 0x23d628u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x23d62c: 0xad400000  sw          $zero, 0x0($t2)
    ctx->pc = 0x23d62cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
    // 0x23d630: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x23D630u;
    {
        const bool branch_taken_0x23d630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D630u;
        // 0x23d634: 0xa1200000  sb          $zero, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d630) {
            ctx->pc = 0x23D5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d5c0;
        }
    }
    ctx->pc = 0x23D638u;
label_23d638:
    // 0x23d638: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23d638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23d63c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23d63cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23d640: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23d640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d644: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23d644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d648: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23d648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d64c: 0x3e00008  jr          $ra
    ctx->pc = 0x23D64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D64Cu;
        // 0x23d650: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D654u;
    // 0x23d654: 0x0  nop
    ctx->pc = 0x23d654u;
    // NOP
    // 0x23d658: 0x0  nop
    ctx->pc = 0x23d658u;
    // NOP
    // 0x23d65c: 0x0  nop
    ctx->pc = 0x23d65cu;
    // NOP
    ctx->pc = 0x23d660u;
}

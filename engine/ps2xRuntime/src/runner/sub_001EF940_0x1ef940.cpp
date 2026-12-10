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

// Function: sub_001EF940
// Address: 0x1ef940 - 0x1efd30
void sub_001EF940_0x1ef940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF940_0x1ef940");
#endif

    switch (ctx->pc) {
        case 0x1ef96cu: goto label_1ef96c;
        case 0x1ef980u: goto label_1ef980;
        case 0x1ef994u: goto label_1ef994;
        case 0x1ef9a0u: goto label_1ef9a0;
        case 0x1ef9acu: goto label_1ef9ac;
        case 0x1ef9b4u: goto label_1ef9b4;
        case 0x1ef9c0u: goto label_1ef9c0;
        case 0x1ef9c8u: goto label_1ef9c8;
        case 0x1ef9d4u: goto label_1ef9d4;
        case 0x1efa10u: goto label_1efa10;
        case 0x1efa28u: goto label_1efa28;
        case 0x1efb90u: goto label_1efb90;
        case 0x1efca8u: goto label_1efca8;
        case 0x1efcb4u: goto label_1efcb4;
        case 0x1efcbcu: goto label_1efcbc;
        case 0x1efcccu: goto label_1efccc;
        case 0x1efcd4u: goto label_1efcd4;
        case 0x1efcdcu: goto label_1efcdc;
        case 0x1efce4u: goto label_1efce4;
        default: break;
    }

    ctx->pc = 0x1ef940u;

    // 0x1ef940: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ef940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ef944: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1ef944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1ef948: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ef948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ef94c: 0x24841800  addiu       $a0, $a0, 0x1800
    ctx->pc = 0x1ef94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6144));
    // 0x1ef950: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ef950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ef954: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef958: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ef958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ef95c: 0x2406090c  addiu       $a2, $zero, 0x90C
    ctx->pc = 0x1ef95cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x1ef960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ef960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ef964: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1EF964u;
    SET_GPR_U32(ctx, 31, 0x1EF96Cu);
    ctx->pc = 0x1EF968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF964u;
    // 0x1ef968: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1EF964u, 0x1EF96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF96Cu;
label_1ef96c:
    // 0x1ef96c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1ef96cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1ef970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef974: 0x248415e0  addiu       $a0, $a0, 0x15E0
    ctx->pc = 0x1ef974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5600));
    // 0x1ef978: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1EF978u;
    SET_GPR_U32(ctx, 31, 0x1EF980u);
    ctx->pc = 0x1EF97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF978u;
    // 0x1ef97c: 0x24060214  addiu       $a2, $zero, 0x214 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1EF978u, 0x1EF980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF980u;
label_1ef980:
    // 0x1ef980: 0x3c0400c7  lui         $a0, 0xC7
    ctx->pc = 0x1ef980u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)199 << 16));
    // 0x1ef984: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef988: 0x24847c20  addiu       $a0, $a0, 0x7C20
    ctx->pc = 0x1ef988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    // 0x1ef98c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1EF98Cu;
    SET_GPR_U32(ctx, 31, 0x1EF994u);
    ctx->pc = 0x1EF990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF98Cu;
    // 0x1ef990: 0x24060c3c  addiu       $a2, $zero, 0xC3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1EF98Cu, 0x1EF994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF994u;
label_1ef994:
    // 0x1ef994: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1ef994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1ef998: 0xc07ffec  jal         func_1FFFB0
    ctx->pc = 0x1EF998u;
    SET_GPR_U32(ctx, 31, 0x1EF9A0u);
    ctx->pc = 0x1EF99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF998u;
    // 0x1ef99c: 0x2484cb50  addiu       $a0, $a0, -0x34B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFFB0u, 0x1EF998u, 0x1EF9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF9A0u;
label_1ef9a0:
    // 0x1ef9a0: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1ef9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1ef9a4: 0xc09c140  jal         func_270500
    ctx->pc = 0x1EF9A4u;
    SET_GPR_U32(ctx, 31, 0x1EF9ACu);
    ctx->pc = 0x1EF9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF9A4u;
    // 0x1ef9a8: 0x2484d090  addiu       $a0, $a0, -0x2F70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270500u, 0x1EF9A4u, 0x1EF9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF9ACu;
label_1ef9ac:
    // 0x1ef9ac: 0xc09f400  jal         func_27D000
    ctx->pc = 0x1EF9ACu;
    SET_GPR_U32(ctx, 31, 0x1EF9B4u);
    ctx->pc = 0x27D000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D000u, 0x1EF9ACu, 0x1EF9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF9B4u;
label_1ef9b4:
    // 0x1ef9b4: 0x3c12005f  lui         $s2, 0x5F
    ctx->pc = 0x1ef9b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)95 << 16));
    // 0x1ef9b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ef9b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9bc: 0x265273d0  addiu       $s2, $s2, 0x73D0
    ctx->pc = 0x1ef9bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 29648));
label_1ef9c0:
    // 0x1ef9c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ef9c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9c4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1ef9c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ef9c8:
    // 0x1ef9c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ef9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9cc: 0xc0d1218  jal         func_344860
    ctx->pc = 0x1EF9CCu;
    SET_GPR_U32(ctx, 31, 0x1EF9D4u);
    ctx->pc = 0x1EF9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF9CCu;
    // 0x1ef9d0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x344860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344860u, 0x1EF9CCu, 0x1EF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF9D4u;
label_1ef9d4:
    // 0x1ef9d4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ef9d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ef9d8: 0x2a62000a  slti        $v0, $s3, 0xA
    ctx->pc = 0x1ef9d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1ef9dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EF9DCu;
    {
        const bool branch_taken_0x1ef9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF9DCu;
        // 0x1ef9e0: 0x2631019a  addiu       $s1, $s1, 0x19A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 410));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef9dc) {
            ctx->pc = 0x1EF9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef9c8;
        }
    }
    ctx->pc = 0x1EF9E4u;
    // 0x1ef9e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ef9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ef9e8: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x1ef9e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ef9ec: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1EF9ECu;
    {
        const bool branch_taken_0x1ef9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF9ECu;
        // 0x1ef9f0: 0x26521004  addiu       $s2, $s2, 0x1004 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef9ec) {
            ctx->pc = 0x1EF9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef9c0;
        }
    }
    ctx->pc = 0x1EF9F4u;
    // 0x1ef9f4: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x1ef9f4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x1ef9f8: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x1ef9f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x1ef9fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ef9fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa00: 0x25291490  addiu       $t1, $t1, 0x1490
    ctx->pc = 0x1efa00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5264));
    // 0x1efa04: 0x25081a20  addiu       $t0, $t0, 0x1A20
    ctx->pc = 0x1efa04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6688));
    // 0x1efa08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1efa08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1efa0c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1efa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1efa10:
    // 0x1efa10: 0xa1250000  sb          $a1, 0x0($t1)
    ctx->pc = 0x1efa10u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1efa14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1efa14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa18: 0xa1250001  sb          $a1, 0x1($t1)
    ctx->pc = 0x1efa18u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x1efa1c: 0xa1250002  sb          $a1, 0x2($t1)
    ctx->pc = 0x1efa1cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1efa20: 0xa1250003  sb          $a1, 0x3($t1)
    ctx->pc = 0x1efa20u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x1efa24: 0xa1250004  sb          $a1, 0x4($t1)
    ctx->pc = 0x1efa24u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 4), (uint8_t)GPR_U32(ctx, 5));
label_1efa28:
    // 0x1efa28: 0x91030001  lbu         $v1, 0x1($t0)
    ctx->pc = 0x1efa28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1efa2c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1efa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1efa30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1efa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efa34: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1efa34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1efa38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1efa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efa3c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1efa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1efa40: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1efa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1efa44: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1efa44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1efa48: 0xa0400027  sb          $zero, 0x27($v0)
    ctx->pc = 0x1efa48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x1efa4c: 0x91030001  lbu         $v1, 0x1($t0)
    ctx->pc = 0x1efa4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1efa50: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1efa50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1efa54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1efa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efa58: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1efa58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1efa5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1efa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efa60: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1efa60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1efa64: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x1efa64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1efa68: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x1efa68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1efa6c: 0xa0440032  sb          $a0, 0x32($v0)
    ctx->pc = 0x1efa6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 50), (uint8_t)GPR_U32(ctx, 4));
    // 0x1efa70: 0x910b0001  lbu         $t3, 0x1($t0)
    ctx->pc = 0x1efa70u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1efa74: 0xb5080  sll         $t2, $t3, 2
    ctx->pc = 0x1efa74u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1efa78: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1efa78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1efa7c: 0xa50c0  sll         $t2, $t2, 3
    ctx->pc = 0x1efa7cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1efa80: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1efa80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1efa84: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x1efa84u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x1efa88: 0x10a5021  addu        $t2, $t0, $t2
    ctx->pc = 0x1efa88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1efa8c: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x1efa8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1efa90: 0xa1400028  sb          $zero, 0x28($t2)
    ctx->pc = 0x1efa90u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x1efa94: 0xa0440033  sb          $a0, 0x33($v0)
    ctx->pc = 0x1efa94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 4));
    // 0x1efa98: 0x910b0001  lbu         $t3, 0x1($t0)
    ctx->pc = 0x1efa98u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1efa9c: 0xb5080  sll         $t2, $t3, 2
    ctx->pc = 0x1efa9cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1efaa0: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1efaa0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1efaa4: 0xa50c0  sll         $t2, $t2, 3
    ctx->pc = 0x1efaa4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1efaa8: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1efaa8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1efaac: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x1efaacu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x1efab0: 0x10a5021  addu        $t2, $t0, $t2
    ctx->pc = 0x1efab0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1efab4: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x1efab4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1efab8: 0xa1400029  sb          $zero, 0x29($t2)
    ctx->pc = 0x1efab8u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x1efabc: 0xa0440034  sb          $a0, 0x34($v0)
    ctx->pc = 0x1efabcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 4));
    // 0x1efac0: 0x910b0001  lbu         $t3, 0x1($t0)
    ctx->pc = 0x1efac0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1efac4: 0xb5080  sll         $t2, $t3, 2
    ctx->pc = 0x1efac4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1efac8: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1efac8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1efacc: 0xa50c0  sll         $t2, $t2, 3
    ctx->pc = 0x1efaccu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1efad0: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1efad0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1efad4: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x1efad4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x1efad8: 0x10a5021  addu        $t2, $t0, $t2
    ctx->pc = 0x1efad8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1efadc: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x1efadcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1efae0: 0xa140002a  sb          $zero, 0x2A($t2)
    ctx->pc = 0x1efae0u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x1efae4: 0xa0440035  sb          $a0, 0x35($v0)
    ctx->pc = 0x1efae4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 4));
    // 0x1efae8: 0x910b0001  lbu         $t3, 0x1($t0)
    ctx->pc = 0x1efae8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1efaec: 0xb5080  sll         $t2, $t3, 2
    ctx->pc = 0x1efaecu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1efaf0: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1efaf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1efaf4: 0xa50c0  sll         $t2, $t2, 3
    ctx->pc = 0x1efaf4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1efaf8: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1efaf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1efafc: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x1efafcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x1efb00: 0x10a5021  addu        $t2, $t0, $t2
    ctx->pc = 0x1efb00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1efb04: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x1efb04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1efb08: 0xa140002b  sb          $zero, 0x2B($t2)
    ctx->pc = 0x1efb08u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 43), (uint8_t)GPR_U32(ctx, 0));
    // 0x1efb0c: 0x24c60005  addiu       $a2, $a2, 0x5
    ctx->pc = 0x1efb0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x1efb10: 0xa0440036  sb          $a0, 0x36($v0)
    ctx->pc = 0x1efb10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 54), (uint8_t)GPR_U32(ctx, 4));
    // 0x1efb14: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x1efb14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1efb18: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1EFB18u;
    {
        const bool branch_taken_0x1efb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efb18) {
            ctx->pc = 0x1EFA28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efa28;
        }
    }
    ctx->pc = 0x1EFB20u;
    // 0x1efb20: 0x910b0001  lbu         $t3, 0x1($t0)
    ctx->pc = 0x1efb20u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1efb24: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1efb24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1efb28: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1efb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1efb2c: 0x28e20002  slti        $v0, $a3, 0x2
    ctx->pc = 0x1efb2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1efb30: 0x2529008b  addiu       $t1, $t1, 0x8B
    ctx->pc = 0x1efb30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 139));
    // 0x1efb34: 0xb5080  sll         $t2, $t3, 2
    ctx->pc = 0x1efb34u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1efb38: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1efb38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1efb3c: 0xa50c0  sll         $t2, $t2, 3
    ctx->pc = 0x1efb3cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1efb40: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1efb40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1efb44: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x1efb44u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x1efb48: 0x10a5021  addu        $t2, $t0, $t2
    ctx->pc = 0x1efb48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1efb4c: 0x1463021  addu        $a2, $t2, $a2
    ctx->pc = 0x1efb4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1efb50: 0x25080168  addiu       $t0, $t0, 0x168
    ctx->pc = 0x1efb50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 360));
    // 0x1efb54: 0xa0c00027  sb          $zero, 0x27($a2)
    ctx->pc = 0x1efb54u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x1efb58: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1EFB58u;
    {
        const bool branch_taken_0x1efb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB58u;
        // 0x1efb5c: 0xa0640032  sb          $a0, 0x32($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 50), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb58) {
            ctx->pc = 0x1EFA10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efa10;
        }
    }
    ctx->pc = 0x1EFB60u;
    // 0x1efb60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1efb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1efb64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efb68: 0xa0432143  sb          $v1, 0x2143($v0)
    ctx->pc = 0x1efb68u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572143u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572143u, _value); } while (0);
    // 0x1efb6c: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x1efb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x1efb70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efb74: 0x24841a20  addiu       $a0, $a0, 0x1A20
    ctx->pc = 0x1efb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6688));
    // 0x1efb78: 0xa04015b7  sb          $zero, 0x15B7($v0)
    ctx->pc = 0x1efb78u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B7u, _value); } while (0);
    // 0x1efb7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efb80: 0xa04015b6  sb          $zero, 0x15B6($v0)
    ctx->pc = 0x1efb80u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B6u, _value); } while (0);
    // 0x1efb84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efb88: 0xa04315bc  sb          $v1, 0x15BC($v0)
    ctx->pc = 0x1efb88u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5715BCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BCu, _value); } while (0);
    // 0x1efb8c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1efb8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1efb90:
    // 0x1efb90: 0xa0800150  sb          $zero, 0x150($a0)
    ctx->pc = 0x1efb90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 336), (uint8_t)GPR_U32(ctx, 0));
    // 0x1efb94: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1efb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1efb98: 0xa0800151  sb          $zero, 0x151($a0)
    ctx->pc = 0x1efb98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 337), (uint8_t)GPR_U32(ctx, 0));
    // 0x1efb9c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x1efb9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1efba0: 0x24840168  addiu       $a0, $a0, 0x168
    ctx->pc = 0x1efba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 360));
    // 0x1efba4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EFBA4u;
    {
        const bool branch_taken_0x1efba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efba4) {
            ctx->pc = 0x1EFB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efb90;
        }
    }
    ctx->pc = 0x1EFBACu;
    // 0x1efbac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1efbacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1efbb0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efbb4: 0xa0462203  sb          $a2, 0x2203($v0)
    ctx->pc = 0x1efbb4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x572203u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572203u, _value); } while (0);
    // 0x1efbb8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1efbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1efbbc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efbc0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1efbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1efbc4: 0xa046222b  sb          $a2, 0x222B($v0)
    ctx->pc = 0x1efbc4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x57222Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57222Bu, _value); } while (0);
    // 0x1efbc8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1efbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1efbcc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efbd0: 0xa0652200  sb          $a1, 0x2200($v1)
    ctx->pc = 0x1efbd0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572200u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572200u, _value); } while (0);
    // 0x1efbd4: 0xa0462253  sb          $a2, 0x2253($v0)
    ctx->pc = 0x1efbd4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x572253u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572253u, _value); } while (0);
    // 0x1efbd8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1efbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1efbdc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efbe0: 0xa0652228  sb          $a1, 0x2228($v1)
    ctx->pc = 0x1efbe0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572228u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572228u, _value); } while (0);
    // 0x1efbe4: 0xa046227b  sb          $a2, 0x227B($v0)
    ctx->pc = 0x1efbe4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x57227Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57227Bu, _value); } while (0);
    // 0x1efbe8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1efbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1efbec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efbecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efbf0: 0xa0652250  sb          $a1, 0x2250($v1)
    ctx->pc = 0x1efbf0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572250u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572250u, _value); } while (0);
    // 0x1efbf4: 0xa04622a3  sb          $a2, 0x22A3($v0)
    ctx->pc = 0x1efbf4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5722A3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722A3u, _value); } while (0);
    // 0x1efbf8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1efbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1efbfc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efc00: 0xa0652278  sb          $a1, 0x2278($v1)
    ctx->pc = 0x1efc00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572278u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572278u, _value); } while (0);
    // 0x1efc04: 0xa04622cb  sb          $a2, 0x22CB($v0)
    ctx->pc = 0x1efc04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5722CBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722CBu, _value); } while (0);
    // 0x1efc08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1efc08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1efc0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efc10: 0xa06522a0  sb          $a1, 0x22A0($v1)
    ctx->pc = 0x1efc10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5722A0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722A0u, _value); } while (0);
    // 0x1efc14: 0xa04622f3  sb          $a2, 0x22F3($v0)
    ctx->pc = 0x1efc14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5722F3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722F3u, _value); } while (0);
    // 0x1efc18: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1efc18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1efc1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efc20: 0xa06522c8  sb          $a1, 0x22C8($v1)
    ctx->pc = 0x1efc20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5722C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722C8u, _value); } while (0);
    // 0x1efc24: 0xa046231b  sb          $a2, 0x231B($v0)
    ctx->pc = 0x1efc24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x57231Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57231Bu, _value); } while (0);
    // 0x1efc28: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1efc28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1efc2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1efc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1efc30: 0xa0652318  sb          $a1, 0x2318($v1)
    ctx->pc = 0x1efc30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572318u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572318u, _value); } while (0);
    // 0x1efc34: 0xa04015b4  sb          $zero, 0x15B4($v0)
    ctx->pc = 0x1efc34u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B4u, _value); } while (0);
    // 0x1efc38: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1efc38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1efc3c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1efc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1efc40: 0xa08522f0  sb          $a1, 0x22F0($a0)
    ctx->pc = 0x1efc40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5722F0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722F0u, _value); } while (0);
    // 0x1efc44: 0xac60fd00  sw          $zero, -0x300($v1)
    ctx->pc = 0x1efc44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FD00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FD00u, _value); } while (0);
    // 0x1efc48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1efc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc4c: 0xac40fce0  sw          $zero, -0x320($v0)
    ctx->pc = 0x1efc4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FCE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FCE0u, _value); } while (0);
    // 0x1efc50: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1efc50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1efc54: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1efc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1efc58: 0xac60fd04  sw          $zero, -0x2FC($v1)
    ctx->pc = 0x1efc58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FD04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FD04u, _value); } while (0);
    // 0x1efc5c: 0xac40fce4  sw          $zero, -0x31C($v0)
    ctx->pc = 0x1efc5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FCE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FCE4u, _value); } while (0);
    // 0x1efc60: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1efc60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1efc64: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1efc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1efc68: 0xac60fd08  sw          $zero, -0x2F8($v1)
    ctx->pc = 0x1efc68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FD08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FD08u, _value); } while (0);
    // 0x1efc6c: 0xac40fce8  sw          $zero, -0x318($v0)
    ctx->pc = 0x1efc6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FCE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FCE8u, _value); } while (0);
    // 0x1efc70: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1efc70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1efc74: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1efc74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1efc78: 0xac60fd0c  sw          $zero, -0x2F4($v1)
    ctx->pc = 0x1efc78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FD0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FD0Cu, _value); } while (0);
    // 0x1efc7c: 0xac40fcec  sw          $zero, -0x314($v0)
    ctx->pc = 0x1efc7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FCECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FCECu, _value); } while (0);
    // 0x1efc80: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1efc80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1efc84: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1efc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1efc88: 0xac60fd10  sw          $zero, -0x2F0($v1)
    ctx->pc = 0x1efc88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FD10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FD10u, _value); } while (0);
    // 0x1efc8c: 0xac40fcf0  sw          $zero, -0x310($v0)
    ctx->pc = 0x1efc8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FCF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FCF0u, _value); } while (0);
    // 0x1efc90: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1efc90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1efc94: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1efc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1efc98: 0xac60fd14  sw          $zero, -0x2EC($v1)
    ctx->pc = 0x1efc98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FD14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FD14u, _value); } while (0);
    // 0x1efc9c: 0xac40fcf4  sw          $zero, -0x30C($v0)
    ctx->pc = 0x1efc9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FCF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7FCF4u, _value); } while (0);
    // 0x1efca0: 0xc0ae240  jal         func_2B8900
    ctx->pc = 0x1EFCA0u;
    SET_GPR_U32(ctx, 31, 0x1EFCA8u);
    ctx->pc = 0x1EFCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCA0u;
    // 0x1efca4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8900u, 0x1EFCA0u, 0x1EFCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCA8u;
label_1efca8:
    // 0x1efca8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1efca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1efcac: 0xc0ae238  jal         func_2B88E0
    ctx->pc = 0x1EFCACu;
    SET_GPR_U32(ctx, 31, 0x1EFCB4u);
    ctx->pc = 0x1EFCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCACu;
    // 0x1efcb0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B88E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B88E0u, 0x1EFCACu, 0x1EFCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCB4u;
label_1efcb4:
    // 0x1efcb4: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1EFCB4u;
    SET_GPR_U32(ctx, 31, 0x1EFCBCu);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1EFCB4u, 0x1EFCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCBCu;
label_1efcbc:
    // 0x1efcbc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EFCBCu;
    {
        const bool branch_taken_0x1efcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efcbc) {
            ctx->pc = 0x1EFCC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFCBCu;
            // 0x1efcc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFCD4u;
            goto label_1efcd4;
        }
    }
    ctx->pc = 0x1EFCC4u;
    // 0x1efcc4: 0xc09c794  jal         func_271E50
    ctx->pc = 0x1EFCC4u;
    SET_GPR_U32(ctx, 31, 0x1EFCCCu);
    ctx->pc = 0x1EFCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCC4u;
    // 0x1efcc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271E50u, 0x1EFCC4u, 0x1EFCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCCCu;
label_1efccc:
    // 0x1efccc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFCCCu;
    {
        const bool branch_taken_0x1efccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1efccc) {
            ctx->pc = 0x1EFCDCu;
            goto label_1efcdc;
        }
    }
    ctx->pc = 0x1EFCD4u;
label_1efcd4:
    // 0x1efcd4: 0xc09c794  jal         func_271E50
    ctx->pc = 0x1EFCD4u;
    SET_GPR_U32(ctx, 31, 0x1EFCDCu);
    ctx->pc = 0x271E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271E50u, 0x1EFCD4u, 0x1EFCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCDCu;
label_1efcdc:
    // 0x1efcdc: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1EFCDCu;
    SET_GPR_U32(ctx, 31, 0x1EFCE4u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1EFCDCu, 0x1EFCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCE4u;
label_1efce4:
    // 0x1efce4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1efce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1efce8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1efce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1efcec: 0x248482a8  addiu       $a0, $a0, -0x7D58
    ctx->pc = 0x1efcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935208));
    // 0x1efcf0: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1efcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1efcf4: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x1efcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x1efcf8: 0x24842a40  addiu       $a0, $a0, 0x2A40
    ctx->pc = 0x1efcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10816));
    // 0x1efcfc: 0xaf848190  sw          $a0, -0x7E70($gp)
    ctx->pc = 0x1efcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934928), GPR_U32(ctx, 4));
    // 0x1efd00: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x1efd00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1efd04: 0xa06415e4  sb          $a0, 0x15E4($v1)
    ctx->pc = 0x1efd04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715E4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715E4u, _value); } while (0);
    // 0x1efd08: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1efd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1efd0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1efd0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1efd10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1efd10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1efd14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1efd14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1efd18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1efd18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1efd1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFD1Cu;
        // 0x1efd20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFD24u;
    // 0x1efd24: 0x0  nop
    ctx->pc = 0x1efd24u;
    // NOP
    // 0x1efd28: 0x0  nop
    ctx->pc = 0x1efd28u;
    // NOP
    // 0x1efd2c: 0x0  nop
    ctx->pc = 0x1efd2cu;
    // NOP
    ctx->pc = 0x1efd30u;
}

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

// Function: sub_001EB3A0
// Address: 0x1eb3a0 - 0x1eb550
void sub_001EB3A0_0x1eb3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB3A0_0x1eb3a0");
#endif

    switch (ctx->pc) {
        case 0x1eb3d8u: goto label_1eb3d8;
        case 0x1eb3ecu: goto label_1eb3ec;
        case 0x1eb3f8u: goto label_1eb3f8;
        case 0x1eb400u: goto label_1eb400;
        case 0x1eb414u: goto label_1eb414;
        case 0x1eb448u: goto label_1eb448;
        case 0x1eb470u: goto label_1eb470;
        case 0x1eb478u: goto label_1eb478;
        case 0x1eb4a0u: goto label_1eb4a0;
        case 0x1eb4a8u: goto label_1eb4a8;
        case 0x1eb4b0u: goto label_1eb4b0;
        case 0x1eb4dcu: goto label_1eb4dc;
        case 0x1eb4ecu: goto label_1eb4ec;
        case 0x1eb508u: goto label_1eb508;
        case 0x1eb514u: goto label_1eb514;
        case 0x1eb528u: goto label_1eb528;
        case 0x1eb530u: goto label_1eb530;
        default: break;
    }

    ctx->pc = 0x1eb3a0u;

    // 0x1eb3a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1eb3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1eb3a4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb3a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1eb3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1eb3ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1eb3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1eb3b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1eb3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1eb3b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1eb3b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eb3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eb3bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1eb3bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eb3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eb3c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eb3c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eb3c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3cc: 0x8c72adc8  lw          $s2, -0x5238($v1)
    ctx->pc = 0x1eb3ccu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x50ADC8u));
    // 0x1eb3d0: 0x12400033  beqz        $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x1EB3D0u;
    {
        const bool branch_taken_0x1eb3d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB3D0u;
        // 0x1eb3d4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb3d0) {
            ctx->pc = 0x1EB4A0u;
            goto label_1eb4a0;
        }
    }
    ctx->pc = 0x1EB3D8u;
label_1eb3d8:
    // 0x1eb3d8: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x1eb3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1eb3dc: 0x54710003  bnel        $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB3DCu;
    {
        const bool branch_taken_0x1eb3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x1eb3dc) {
            ctx->pc = 0x1EB3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB3DCu;
            // 0x1eb3e0: 0x8e520004  lw          $s2, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB3ECu;
            goto label_1eb3ec;
        }
    }
    ctx->pc = 0x1EB3E4u;
    // 0x1eb3e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB3E4u;
    {
        const bool branch_taken_0x1eb3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb3e4) {
            ctx->pc = 0x1EB3F8u;
            goto label_1eb3f8;
        }
    }
    ctx->pc = 0x1EB3ECu;
label_1eb3ec:
    // 0x1eb3ec: 0x1640fffa  bnez        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EB3ECu;
    {
        const bool branch_taken_0x1eb3ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb3ec) {
            ctx->pc = 0x1EB3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb3d8;
        }
    }
    ctx->pc = 0x1EB3F4u;
    // 0x1eb3f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1eb3f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb3f8:
    // 0x1eb3f8: 0x5240002b  beql        $s2, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x1EB3F8u;
    {
        const bool branch_taken_0x1eb3f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb3f8) {
            ctx->pc = 0x1EB3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB3F8u;
            // 0x1eb3fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB4A8u;
            goto label_1eb4a8;
        }
    }
    ctx->pc = 0x1EB400u;
label_1eb400:
    // 0x1eb400: 0x274082b  sltu        $at, $s3, $s4
    ctx->pc = 0x1eb400u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1eb404: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1EB404u;
    {
        const bool branch_taken_0x1eb404 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb404) {
            ctx->pc = 0x1EB498u;
            goto label_1eb498;
        }
    }
    ctx->pc = 0x1EB40Cu;
    // 0x1eb40c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1eb40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb410: 0x2038004  sllv        $s0, $v1, $s0
    ctx->pc = 0x1eb410u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
label_1eb414:
    // 0x1eb414: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x1eb414u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1eb418: 0x52200015  beql        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EB418u;
    {
        const bool branch_taken_0x1eb418 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb418) {
            ctx->pc = 0x1EB41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB418u;
            // 0x1eb41c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB470u;
            goto label_1eb470;
        }
    }
    ctx->pc = 0x1EB420u;
    // 0x1eb420: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1eb420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1eb424: 0x283182b  sltu        $v1, $s4, $v1
    ctx->pc = 0x1eb424u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1eb428: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1EB428u;
    {
        const bool branch_taken_0x1eb428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb428) {
            ctx->pc = 0x1EB500u;
            goto label_1eb500;
        }
    }
    ctx->pc = 0x1EB430u;
    // 0x1eb430: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1eb430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1eb434: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1eb434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1eb438: 0x74082b  sltu        $at, $v1, $s4
    ctx->pc = 0x1eb438u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1eb43c: 0x14200030  bnez        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x1EB43Cu;
    {
        const bool branch_taken_0x1eb43c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb43c) {
            ctx->pc = 0x1EB500u;
            goto label_1eb500;
        }
    }
    ctx->pc = 0x1EB444u;
    // 0x1eb444: 0x0  nop
    ctx->pc = 0x1eb444u;
    // NOP
label_1eb448:
    // 0x1eb448: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1eb448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1eb44c: 0x14740004  bne         $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB44Cu;
    {
        const bool branch_taken_0x1eb44c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x1eb44c) {
            ctx->pc = 0x1EB460u;
            goto label_1eb460;
        }
    }
    ctx->pc = 0x1EB454u;
    // 0x1eb454: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB454u;
    {
        const bool branch_taken_0x1eb454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb454) {
            ctx->pc = 0x1EB470u;
            goto label_1eb470;
        }
    }
    ctx->pc = 0x1EB45Cu;
    // 0x1eb45c: 0x0  nop
    ctx->pc = 0x1eb45cu;
    // NOP
label_1eb460:
    // 0x1eb460: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x1eb460u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1eb464: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EB464u;
    {
        const bool branch_taken_0x1eb464 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb464) {
            ctx->pc = 0x1EB448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb448;
        }
    }
    ctx->pc = 0x1EB46Cu;
    // 0x1eb46c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1eb46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb470:
    // 0x1eb470: 0x12200025  beqz        $s1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1EB470u;
    {
        const bool branch_taken_0x1eb470 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb470) {
            ctx->pc = 0x1EB508u;
            goto label_1eb508;
        }
    }
    ctx->pc = 0x1EB478u;
label_1eb478:
    // 0x1eb478: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x1eb478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1eb47c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1eb47cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1eb480: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1eb480u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1eb484: 0x274082b  sltu        $at, $s3, $s4
    ctx->pc = 0x1eb484u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1eb488: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1eb488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1eb48c: 0x1020ffe1  beqz        $at, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1EB48Cu;
    {
        const bool branch_taken_0x1eb48c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB48Cu;
        // 0x1eb490: 0xa223000c  sb          $v1, 0xC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb48c) {
            ctx->pc = 0x1EB414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb414;
        }
    }
    ctx->pc = 0x1EB494u;
    // 0x1eb494: 0x0  nop
    ctx->pc = 0x1eb494u;
    // NOP
label_1eb498:
    // 0x1eb498: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1EB498u;
    {
        const bool branch_taken_0x1eb498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb498) {
            ctx->pc = 0x1EB530u;
            goto label_1eb530;
        }
    }
    ctx->pc = 0x1EB4A0u;
label_1eb4a0:
    // 0x1eb4a0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1EB4A0u;
    {
        const bool branch_taken_0x1eb4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4A0u;
        // 0x1eb4a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4a0) {
            ctx->pc = 0x1EB3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb3f8;
        }
    }
    ctx->pc = 0x1EB4A8u;
label_1eb4a8:
    // 0x1eb4a8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1EB4A8u;
    SET_GPR_U32(ctx, 31, 0x1EB4B0u);
    ctx->pc = 0x1EB4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB4A8u;
    // 0x1eb4ac: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1EB4A8u, 0x1EB4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB4B0u;
label_1eb4b0:
    // 0x1eb4b0: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x1eb4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
    // 0x1eb4b4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb4b8: 0x8c63adc8  lw          $v1, -0x5238($v1)
    ctx->pc = 0x1eb4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ADC8u));
    // 0x1eb4bc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1EB4BCu;
    {
        const bool branch_taken_0x1eb4bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4BCu;
        // 0x1eb4c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4bc) {
            ctx->pc = 0x1EB4ECu;
            goto label_1eb4ec;
        }
    }
    ctx->pc = 0x1EB4C4u;
    // 0x1eb4c4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1eb4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1eb4c8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb4cc: 0x8c84adcc  lw          $a0, -0x5234($a0)
    ctx->pc = 0x1eb4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50ADCCu));
    // 0x1eb4d0: 0xac920004  sw          $s2, 0x4($a0)
    ctx->pc = 0x1eb4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 18));
    // 0x1eb4d4: 0x8c63adcc  lw          $v1, -0x5234($v1)
    ctx->pc = 0x1eb4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ADCCu));
    // 0x1eb4d8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1eb4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_1eb4dc:
    // 0x1eb4dc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb4e0: 0xac72adcc  sw          $s2, -0x5234($v1)
    ctx->pc = 0x1eb4e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x50ADCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ADCCu, _value); } while (0);
    // 0x1eb4e4: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1EB4E4u;
    {
        const bool branch_taken_0x1eb4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4E4u;
        // 0x1eb4e8: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4e4) {
            ctx->pc = 0x1EB400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb400;
        }
    }
    ctx->pc = 0x1EB4ECu;
label_1eb4ec:
    // 0x1eb4ec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb4f0: 0xac72adc8  sw          $s2, -0x5238($v1)
    ctx->pc = 0x1eb4f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x50ADC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ADC8u, _value); } while (0);
    // 0x1eb4f4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EB4F4u;
    {
        const bool branch_taken_0x1eb4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4F4u;
        // 0x1eb4f8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4f4) {
            ctx->pc = 0x1EB4DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb4dc;
        }
    }
    ctx->pc = 0x1EB4FCu;
    // 0x1eb4fc: 0x0  nop
    ctx->pc = 0x1eb4fcu;
    // NOP
label_1eb500:
    // 0x1eb500: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1EB500u;
    {
        const bool branch_taken_0x1eb500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB500u;
        // 0x1eb504: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb500) {
            ctx->pc = 0x1EB470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb470;
        }
    }
    ctx->pc = 0x1EB508u;
label_1eb508:
    // 0x1eb508: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1eb508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb50c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1EB50Cu;
    SET_GPR_U32(ctx, 31, 0x1EB514u);
    ctx->pc = 0x1EB510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB50Cu;
    // 0x1eb510: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1EB50Cu, 0x1EB514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB514u;
label_1eb514:
    // 0x1eb514: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb518: 0xac540008  sw          $s4, 0x8($v0)
    ctx->pc = 0x1eb518u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 20));
    // 0x1eb51c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eb51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb520: 0xc07adc0  jal         func_1EB700
    ctx->pc = 0x1EB520u;
    SET_GPR_U32(ctx, 31, 0x1EB528u);
    ctx->pc = 0x1EB524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB520u;
    // 0x1eb524: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB700u, 0x1EB520u, 0x1EB528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB528u;
label_1eb528:
    // 0x1eb528: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1EB528u;
    {
        const bool branch_taken_0x1eb528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb528) {
            ctx->pc = 0x1EB478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb478;
        }
    }
    ctx->pc = 0x1EB530u;
label_1eb530:
    // 0x1eb530: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1eb530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eb534: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1eb534u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eb538: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eb538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb53c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eb53cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb540: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eb540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb544: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb548: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB548u;
        // 0x1eb54c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB550u;
}

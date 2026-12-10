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

// Function: sub_00315810
// Address: 0x315810 - 0x3160d0
void sub_00315810_0x315810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00315810_0x315810");
#endif

    switch (ctx->pc) {
        case 0x315870u: goto label_315870;
        case 0x31589cu: goto label_31589c;
        case 0x3158e0u: goto label_3158e0;
        case 0x315914u: goto label_315914;
        case 0x31592cu: goto label_31592c;
        case 0x315978u: goto label_315978;
        case 0x315990u: goto label_315990;
        case 0x3159acu: goto label_3159ac;
        case 0x3159c4u: goto label_3159c4;
        case 0x315a00u: goto label_315a00;
        case 0x315a1cu: goto label_315a1c;
        case 0x315a34u: goto label_315a34;
        case 0x315a70u: goto label_315a70;
        case 0x315a88u: goto label_315a88;
        case 0x315ab0u: goto label_315ab0;
        case 0x315ac8u: goto label_315ac8;
        case 0x315b38u: goto label_315b38;
        case 0x315b40u: goto label_315b40;
        case 0x315b9cu: goto label_315b9c;
        case 0x315bd0u: goto label_315bd0;
        case 0x315bd8u: goto label_315bd8;
        case 0x315bf0u: goto label_315bf0;
        case 0x315c28u: goto label_315c28;
        case 0x315c30u: goto label_315c30;
        case 0x315c74u: goto label_315c74;
        case 0x315c7cu: goto label_315c7c;
        case 0x315cdcu: goto label_315cdc;
        case 0x315d00u: goto label_315d00;
        case 0x315d04u: goto label_315d04;
        case 0x315d18u: goto label_315d18;
        case 0x315d38u: goto label_315d38;
        case 0x315d40u: goto label_315d40;
        case 0x315d48u: goto label_315d48;
        case 0x315d84u: goto label_315d84;
        case 0x315d8cu: goto label_315d8c;
        case 0x315dbcu: goto label_315dbc;
        case 0x315df8u: goto label_315df8;
        case 0x315e00u: goto label_315e00;
        case 0x315e30u: goto label_315e30;
        case 0x315e6cu: goto label_315e6c;
        case 0x315e74u: goto label_315e74;
        case 0x315e9cu: goto label_315e9c;
        case 0x315ea4u: goto label_315ea4;
        case 0x315eacu: goto label_315eac;
        case 0x315ee8u: goto label_315ee8;
        case 0x315ef0u: goto label_315ef0;
        case 0x315f00u: goto label_315f00;
        case 0x315f38u: goto label_315f38;
        case 0x315f40u: goto label_315f40;
        case 0x315f70u: goto label_315f70;
        case 0x315facu: goto label_315fac;
        case 0x315fb4u: goto label_315fb4;
        case 0x315fe4u: goto label_315fe4;
        case 0x316014u: goto label_316014;
        case 0x31601cu: goto label_31601c;
        case 0x316028u: goto label_316028;
        case 0x316030u: goto label_316030;
        case 0x316050u: goto label_316050;
        case 0x316058u: goto label_316058;
        case 0x316074u: goto label_316074;
        case 0x31607cu: goto label_31607c;
        case 0x316090u: goto label_316090;
        case 0x316098u: goto label_316098;
        default: break;
    }

    ctx->pc = 0x315810u;

    // 0x315810: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x315810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x315814: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x315814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x315818: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x315818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x31581c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x31581cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x315820: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x315820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x315824: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x315824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x315828: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x315828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31582c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31582cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x315830: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x315830u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315834: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x315834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x315838: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x315838u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31583c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31583cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x315840: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x315840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x315844: 0x8f82a164  lw          $v0, -0x5E9C($gp)
    ctx->pc = 0x315844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943076)));
    // 0x315848: 0x8fb600e8  lw          $s6, 0xE8($sp)
    ctx->pc = 0x315848u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x31584c: 0x8fb000ec  lw          $s0, 0xEC($sp)
    ctx->pc = 0x31584cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x315850: 0x8fb500f0  lw          $s5, 0xF0($sp)
    ctx->pc = 0x315850u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x315854: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x315854u;
    {
        const bool branch_taken_0x315854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x315858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315854u;
        // 0x315858: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315854) {
            ctx->pc = 0x315870u;
            goto label_315870;
        }
    }
    ctx->pc = 0x31585Cu;
    // 0x31585c: 0x8f82a15c  lw          $v0, -0x5EA4($gp)
    ctx->pc = 0x31585cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943068)));
    // 0x315860: 0x14540003  bne         $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x315860u;
    {
        const bool branch_taken_0x315860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x315860) {
            ctx->pc = 0x315870u;
            goto label_315870;
        }
    }
    ctx->pc = 0x315868u;
    // 0x315868: 0x1000020b  b           . + 4 + (0x20B << 2)
    ctx->pc = 0x315868u;
    {
        const bool branch_taken_0x315868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315868u;
        // 0x31586c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315868) {
            ctx->pc = 0x316098u;
            goto label_316098;
        }
    }
    ctx->pc = 0x315870u;
label_315870:
    // 0x315870: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x315870u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x315874: 0x3177c  dsll32      $v0, $v1, 29
    ctx->pc = 0x315874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 29));
    // 0x315878: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x315878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x31587c: 0x50400206  beql        $v0, $zero, . + 4 + (0x206 << 2)
    ctx->pc = 0x31587Cu;
    {
        const bool branch_taken_0x31587c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31587c) {
            ctx->pc = 0x315880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31587Cu;
            // 0x315880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316098u;
            goto label_316098;
        }
    }
    ctx->pc = 0x315884u;
    // 0x315884: 0x3173c  dsll32      $v0, $v1, 28
    ctx->pc = 0x315884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 28));
    // 0x315888: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x315888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x31588c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31588Cu;
    {
        const bool branch_taken_0x31588c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31588c) {
            ctx->pc = 0x315890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31588Cu;
            // 0x315890: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31589Cu;
            goto label_31589c;
        }
    }
    ctx->pc = 0x315894u;
    // 0x315894: 0x10000200  b           . + 4 + (0x200 << 2)
    ctx->pc = 0x315894u;
    {
        const bool branch_taken_0x315894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315894u;
        // 0x315898: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315894) {
            ctx->pc = 0x316098u;
            goto label_316098;
        }
    }
    ctx->pc = 0x31589Cu;
label_31589c:
    // 0x31589c: 0x27a400fc  addiu       $a0, $sp, 0xFC
    ctx->pc = 0x31589cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x3158a0: 0xafa200fc  sw          $v0, 0xFC($sp)
    ctx->pc = 0x3158a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    // 0x3158a4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3158a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3158a8: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x3158a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x3158ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3158acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3158b0: 0x96660000  lhu         $a2, 0x0($s3)
    ctx->pc = 0x3158b0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3158b4: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x3158b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x3158b8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3158b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3158bc: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x3158bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3158c0: 0x635bc  dsll32      $a2, $a2, 22
    ctx->pc = 0x3158c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 22));
    // 0x3158c4: 0x31e7c  dsll32      $v1, $v1, 25
    ctx->pc = 0x3158c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 25));
    // 0x3158c8: 0x6373e  dsrl32      $a2, $a2, 28
    ctx->pc = 0x3158c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 28));
    // 0x3158cc: 0x2133c  dsll32      $v0, $v0, 12
    ctx->pc = 0x3158ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 12));
    // 0x3158d0: 0x33efe  dsrl32      $a3, $v1, 27
    ctx->pc = 0x3158d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x3158d4: 0x30a50003  andi        $a1, $a1, 0x3
    ctx->pc = 0x3158d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x3158d8: 0xc0c51d4  jal         func_314750
    ctx->pc = 0x3158D8u;
    SET_GPR_U32(ctx, 31, 0x3158E0u);
    ctx->pc = 0x3158DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3158D8u;
    // 0x3158dc: 0x246fe  dsrl32      $t0, $v0, 27 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) >> (32 + 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x314750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x314750u, 0x3158D8u, 0x3158E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3158E0u;
label_3158e0:
    // 0x3158e0: 0x96660002  lhu         $a2, 0x2($s3)
    ctx->pc = 0x3158e0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x3158e4: 0x27a400f4  addiu       $a0, $sp, 0xF4
    ctx->pc = 0x3158e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x3158e8: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x3158e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x3158ec: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3158ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3158f0: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x3158f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3158f4: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x3158f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3158f8: 0x6357c  dsll32      $a2, $a2, 21
    ctx->pc = 0x3158f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 21));
    // 0x3158fc: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x3158fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x315900: 0x6373e  dsrl32      $a2, $a2, 28
    ctx->pc = 0x315900u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 28));
    // 0x315904: 0x30a50003  andi        $a1, $a1, 0x3
    ctx->pc = 0x315904u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x315908: 0x33efe  dsrl32      $a3, $v1, 27
    ctx->pc = 0x315908u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x31590c: 0xc0c51d4  jal         func_314750
    ctx->pc = 0x31590Cu;
    SET_GPR_U32(ctx, 31, 0x315914u);
    ctx->pc = 0x315910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31590Cu;
    // 0x315910: 0x3048001f  andi        $t0, $v0, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0x314750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x314750u, 0x31590Cu, 0x315914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315914u;
label_315914:
    // 0x315914: 0x8fa500fc  lw          $a1, 0xFC($sp)
    ctx->pc = 0x315914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x315918: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x315918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x31591c: 0x8fa600f4  lw          $a2, 0xF4($sp)
    ctx->pc = 0x31591cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x315920: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x315920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315924: 0xc0c52f8  jal         func_314BE0
    ctx->pc = 0x315924u;
    SET_GPR_U32(ctx, 31, 0x31592Cu);
    ctx->pc = 0x315928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315924u;
    // 0x315928: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x314BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x314BE0u, 0x315924u, 0x31592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31592Cu;
label_31592c:
    // 0x31592c: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x31592cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x315930: 0x3c04ff00  lui         $a0, 0xFF00
    ctx->pc = 0x315930u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65280 << 16));
    // 0x315934: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x315934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x315938: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x315938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x31593c: 0x42602  srl         $a0, $a0, 24
    ctx->pc = 0x31593cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x315940: 0x14830061  bne         $a0, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x315940u;
    {
        const bool branch_taken_0x315940 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x315940) {
            ctx->pc = 0x315AC8u;
            goto label_315ac8;
        }
    }
    ctx->pc = 0x315948u;
    // 0x315948: 0x8fa500f8  lw          $a1, 0xF8($sp)
    ctx->pc = 0x315948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x31594c: 0x3c041c00  lui         $a0, 0x1C00
    ctx->pc = 0x31594cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7168 << 16));
    // 0x315950: 0x34830002  ori         $v1, $a0, 0x2
    ctx->pc = 0x315950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x315954: 0x50a30031  beql        $a1, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x315954u;
    {
        const bool branch_taken_0x315954 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x315954) {
            ctx->pc = 0x315958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315954u;
            // 0x315958: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315A1Cu;
            goto label_315a1c;
        }
    }
    ctx->pc = 0x31595Cu;
    // 0x31595c: 0x34830001  ori         $v1, $a0, 0x1
    ctx->pc = 0x31595cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x315960: 0x50a30012  beql        $a1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x315960u;
    {
        const bool branch_taken_0x315960 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x315960) {
            ctx->pc = 0x315964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315960u;
            // 0x315964: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3159ACu;
            goto label_3159ac;
        }
    }
    ctx->pc = 0x315968u;
    // 0x315968: 0x50a40003  beql        $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x315968u;
    {
        const bool branch_taken_0x315968 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x315968) {
            ctx->pc = 0x31596Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315968u;
            // 0x31596c: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315978u;
            goto label_315978;
        }
    }
    ctx->pc = 0x315970u;
    // 0x315970: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x315970u;
    {
        const bool branch_taken_0x315970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315970u;
        // 0x315974: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315970) {
            ctx->pc = 0x315ACCu;
            goto label_315acc;
        }
    }
    ctx->pc = 0x315978u;
label_315978:
    // 0x315978: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x315978u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31597c: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x31597cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x315980: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x315980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x315984: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x315984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x315988: 0xc0c4e38  jal         func_3138E0
    ctx->pc = 0x315988u;
    SET_GPR_U32(ctx, 31, 0x315990u);
    ctx->pc = 0x31598Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315988u;
    // 0x31598c: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x315988u, 0x315990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315990u;
label_315990:
    // 0x315990: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x315990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x315994: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315998: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x315998u;
    {
        const bool branch_taken_0x315998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315998) {
            ctx->pc = 0x31599Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315998u;
            // 0x31599c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3159A4u;
            goto label_3159a4;
        }
    }
    ctx->pc = 0x3159A0u;
    // 0x3159a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3159a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3159a4:
    // 0x3159a4: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x3159A4u;
    {
        const bool branch_taken_0x3159a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3159a4) {
            ctx->pc = 0x315AC8u;
            goto label_315ac8;
        }
    }
    ctx->pc = 0x3159ACu;
label_3159ac:
    // 0x3159ac: 0x27a400fc  addiu       $a0, $sp, 0xFC
    ctx->pc = 0x3159acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x3159b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3159b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3159b4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x3159b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3159b8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3159b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3159bc: 0xc0c4e38  jal         func_3138E0
    ctx->pc = 0x3159BCu;
    SET_GPR_U32(ctx, 31, 0x3159C4u);
    ctx->pc = 0x3159C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3159BCu;
    // 0x3159c0: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x3159BCu, 0x3159C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3159C4u;
label_3159c4:
    // 0x3159c4: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x3159c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x3159c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3159c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3159cc: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3159CCu;
    {
        const bool branch_taken_0x3159cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3159cc) {
            ctx->pc = 0x3159D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3159CCu;
            // 0x3159d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3159D8u;
            goto label_3159d8;
        }
    }
    ctx->pc = 0x3159D4u;
    // 0x3159d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3159d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3159d8:
    // 0x3159d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3159d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3159dc: 0x1443003a  bne         $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x3159DCu;
    {
        const bool branch_taken_0x3159dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3159dc) {
            ctx->pc = 0x315AC8u;
            goto label_315ac8;
        }
    }
    ctx->pc = 0x3159E4u;
    // 0x3159e4: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x3159e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3159e8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3159e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3159ec: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x3159ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x3159f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3159f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3159f4: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x3159f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x3159f8: 0xc0c4e38  jal         func_3138E0
    ctx->pc = 0x3159F8u;
    SET_GPR_U32(ctx, 31, 0x315A00u);
    ctx->pc = 0x3159FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3159F8u;
    // 0x3159fc: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x3159F8u, 0x315A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315A00u;
label_315a00:
    // 0x315a00: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x315a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x315a04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315a08: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x315A08u;
    {
        const bool branch_taken_0x315a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315a08) {
            ctx->pc = 0x315A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315A08u;
            // 0x315a0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315A14u;
            goto label_315a14;
        }
    }
    ctx->pc = 0x315A10u;
    // 0x315a10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x315a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_315a14:
    // 0x315a14: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x315A14u;
    {
        const bool branch_taken_0x315a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315a14) {
            ctx->pc = 0x315AC8u;
            goto label_315ac8;
        }
    }
    ctx->pc = 0x315A1Cu;
label_315a1c:
    // 0x315a1c: 0x27a400fc  addiu       $a0, $sp, 0xFC
    ctx->pc = 0x315a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x315a20: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x315a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x315a24: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x315a24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x315a28: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x315a28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315a2c: 0xc0c4e38  jal         func_3138E0
    ctx->pc = 0x315A2Cu;
    SET_GPR_U32(ctx, 31, 0x315A34u);
    ctx->pc = 0x315A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315A2Cu;
    // 0x315a30: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x315A2Cu, 0x315A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315A34u;
label_315a34:
    // 0x315a34: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x315a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x315a38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315a3c: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x315A3Cu;
    {
        const bool branch_taken_0x315a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315a3c) {
            ctx->pc = 0x315A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315A3Cu;
            // 0x315a40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315A48u;
            goto label_315a48;
        }
    }
    ctx->pc = 0x315A44u;
    // 0x315a44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x315a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_315a48:
    // 0x315a48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x315a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x315a4c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x315A4Cu;
    {
        const bool branch_taken_0x315a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x315a4c) {
            ctx->pc = 0x315A88u;
            goto label_315a88;
        }
    }
    ctx->pc = 0x315A54u;
    // 0x315a54: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x315a54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x315a58: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x315a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x315a5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x315a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x315a60: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x315a60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x315a64: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x315a64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315a68: 0xc0c4e38  jal         func_3138E0
    ctx->pc = 0x315A68u;
    SET_GPR_U32(ctx, 31, 0x315A70u);
    ctx->pc = 0x315A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315A68u;
    // 0x315a6c: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x315A68u, 0x315A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315A70u;
label_315a70:
    // 0x315a70: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x315a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x315a74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315a78: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x315A78u;
    {
        const bool branch_taken_0x315a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315a78) {
            ctx->pc = 0x315A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315A78u;
            // 0x315a7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315A88u;
            goto label_315a88;
        }
    }
    ctx->pc = 0x315A80u;
    // 0x315a80: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x315A80u;
    {
        const bool branch_taken_0x315a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A80u;
        // 0x315a84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315a80) {
            ctx->pc = 0x315A88u;
            goto label_315a88;
        }
    }
    ctx->pc = 0x315A88u;
label_315a88:
    // 0x315a88: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x315a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x315a8c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x315A8Cu;
    {
        const bool branch_taken_0x315a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x315a8c) {
            ctx->pc = 0x315AC8u;
            goto label_315ac8;
        }
    }
    ctx->pc = 0x315A94u;
    // 0x315a94: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x315a94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x315a98: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x315a98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315a9c: 0x27a400f4  addiu       $a0, $sp, 0xF4
    ctx->pc = 0x315a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x315aa0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x315aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x315aa4: 0x24070016  addiu       $a3, $zero, 0x16
    ctx->pc = 0x315aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x315aa8: 0xc0c4e38  jal         func_3138E0
    ctx->pc = 0x315AA8u;
    SET_GPR_U32(ctx, 31, 0x315AB0u);
    ctx->pc = 0x315AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315AA8u;
    // 0x315aac: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x315AA8u, 0x315AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315AB0u;
label_315ab0:
    // 0x315ab0: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x315ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x315ab4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315ab8: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x315AB8u;
    {
        const bool branch_taken_0x315ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315ab8) {
            ctx->pc = 0x315ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315AB8u;
            // 0x315abc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315AC8u;
            goto label_315ac8;
        }
    }
    ctx->pc = 0x315AC0u;
    // 0x315ac0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x315AC0u;
    {
        const bool branch_taken_0x315ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AC0u;
        // 0x315ac4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315ac0) {
            ctx->pc = 0x315AC8u;
            goto label_315ac8;
        }
    }
    ctx->pc = 0x315AC8u;
label_315ac8:
    // 0x315ac8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x315ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_315acc:
    // 0x315acc: 0x50430172  beql        $v0, $v1, . + 4 + (0x172 << 2)
    ctx->pc = 0x315ACCu;
    {
        const bool branch_taken_0x315acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x315acc) {
            ctx->pc = 0x315AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315ACCu;
            // 0x315ad0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316098u;
            goto label_316098;
        }
    }
    ctx->pc = 0x315AD4u;
    // 0x315ad4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x315ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x315ad8: 0x5043016f  beql        $v0, $v1, . + 4 + (0x16F << 2)
    ctx->pc = 0x315AD8u;
    {
        const bool branch_taken_0x315ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x315ad8) {
            ctx->pc = 0x315ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315AD8u;
            // 0x315adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316098u;
            goto label_316098;
        }
    }
    ctx->pc = 0x315AE0u;
    // 0x315ae0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x315ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x315ae4: 0x10430001  beq         $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x315AE4u;
    {
        const bool branch_taken_0x315ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x315ae4) {
            ctx->pc = 0x315AECu;
            goto label_315aec;
        }
    }
    ctx->pc = 0x315AECu;
label_315aec:
    // 0x315aec: 0x9683000a  lhu         $v1, 0xA($s4)
    ctx->pc = 0x315aecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x315af0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x315af4: 0x31dfc  dsll32      $v1, $v1, 23
    ctx->pc = 0x315af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 23));
    // 0x315af8: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x315af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x315afc: 0x14620145  bne         $v1, $v0, . + 4 + (0x145 << 2)
    ctx->pc = 0x315AFCu;
    {
        const bool branch_taken_0x315afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x315afc) {
            ctx->pc = 0x316014u;
            goto label_316014;
        }
    }
    ctx->pc = 0x315B04u;
    // 0x315b04: 0x96830008  lhu         $v1, 0x8($s4)
    ctx->pc = 0x315b04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x315b08: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x315b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x315b0c: 0x31dfc  dsll32      $v1, $v1, 23
    ctx->pc = 0x315b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 23));
    // 0x315b10: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x315b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x315b14: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x315B14u;
    {
        const bool branch_taken_0x315b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315b14) {
            ctx->pc = 0x315B28u;
            goto label_315b28;
        }
    }
    ctx->pc = 0x315B1Cu;
    // 0x315b1c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x315b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x315b20: 0x1462013c  bne         $v1, $v0, . + 4 + (0x13C << 2)
    ctx->pc = 0x315B20u;
    {
        const bool branch_taken_0x315b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x315b20) {
            ctx->pc = 0x316014u;
            goto label_316014;
        }
    }
    ctx->pc = 0x315B28u;
label_315b28:
    // 0x315b28: 0x9282000c  lbu         $v0, 0xC($s4)
    ctx->pc = 0x315b28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x315b2c: 0x10400139  beqz        $v0, . + 4 + (0x139 << 2)
    ctx->pc = 0x315B2Cu;
    {
        const bool branch_taken_0x315b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315b2c) {
            ctx->pc = 0x316014u;
            goto label_316014;
        }
    }
    ctx->pc = 0x315B34u;
    // 0x315b34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x315b34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_315b38:
    // 0x315b38: 0xc0c4994  jal         func_312650
    ctx->pc = 0x315B38u;
    SET_GPR_U32(ctx, 31, 0x315B40u);
    ctx->pc = 0x315B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315B38u;
    // 0x315b3c: 0x86840006  lh          $a0, 0x6($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x315B38u, 0x315B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315B40u;
label_315b40:
    // 0x315b40: 0x86870004  lh          $a3, 0x4($s4)
    ctx->pc = 0x315b40u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x315b44: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x315b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x315b48: 0x96660004  lhu         $a2, 0x4($s3)
    ctx->pc = 0x315b48u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x315b4c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x315b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x315b50: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x315b50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x315b54: 0xe2b821  addu        $s7, $a3, $v0
    ctx->pc = 0x315b54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x315b58: 0x6153c  dsll32      $v0, $a2, 20
    ctx->pc = 0x315b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 20));
    // 0x315b5c: 0x2f67e  dsrl32      $fp, $v0, 25
    ctx->pc = 0x315b5cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) >> (32 + 25));
    // 0x315b60: 0x5137c  dsll32      $v0, $a1, 13
    ctx->pc = 0x315b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 13));
    // 0x315b64: 0x2167e  dsrl32      $v0, $v0, 25
    ctx->pc = 0x315b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 25));
    // 0x315b68: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x315b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x315b6c: 0x416bc  dsll32      $v0, $a0, 26
    ctx->pc = 0x315b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 26));
    // 0x315b70: 0x227be  dsrl32      $a0, $v0, 30
    ctx->pc = 0x315b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 30));
    // 0x315b74: 0x508300cb  beql        $a0, $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x315B74u;
    {
        const bool branch_taken_0x315b74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x315b74) {
            ctx->pc = 0x315B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315B74u;
            // 0x315b78: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315EA4u;
            goto label_315ea4;
        }
    }
    ctx->pc = 0x315B7Cu;
    // 0x315b7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x315b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x315b80: 0x5082006f  beql        $a0, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x315B80u;
    {
        const bool branch_taken_0x315b80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x315b80) {
            ctx->pc = 0x315B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315B80u;
            // 0x315b84: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315D40u;
            goto label_315d40;
        }
    }
    ctx->pc = 0x315B88u;
    // 0x315b88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x315b8c: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x315B8Cu;
    {
        const bool branch_taken_0x315b8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x315b8c) {
            ctx->pc = 0x315B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315B8Cu;
            // 0x315b90: 0x8fa300fc  lw          $v1, 0xFC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315B9Cu;
            goto label_315b9c;
        }
    }
    ctx->pc = 0x315B94u;
    // 0x315b94: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x315B94u;
    {
        const bool branch_taken_0x315b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315b94) {
            ctx->pc = 0x315FE8u;
            goto label_315fe8;
        }
    }
    ctx->pc = 0x315B9Cu;
label_315b9c:
    // 0x315b9c: 0x3c02dede  lui         $v0, 0xDEDE
    ctx->pc = 0x315b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
    // 0x315ba0: 0x3442dede  ori         $v0, $v0, 0xDEDE
    ctx->pc = 0x315ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57054);
    // 0x315ba4: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x315BA4u;
    {
        const bool branch_taken_0x315ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315ba4) {
            ctx->pc = 0x315BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315BA4u;
            // 0x315ba8: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315BD8u;
            goto label_315bd8;
        }
    }
    ctx->pc = 0x315BACu;
    // 0x315bac: 0x3c02bcbc  lui         $v0, 0xBCBC
    ctx->pc = 0x315bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
    // 0x315bb0: 0x3442bcbc  ori         $v0, $v0, 0xBCBC
    ctx->pc = 0x315bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48316);
    // 0x315bb4: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x315BB4u;
    {
        const bool branch_taken_0x315bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315bb4) {
            ctx->pc = 0x315BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315BB4u;
            // 0x315bb8: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315BD0u;
            goto label_315bd0;
        }
    }
    ctx->pc = 0x315BBCu;
    // 0x315bbc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315bc0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x315BC0u;
    {
        const bool branch_taken_0x315bc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315bc0) {
            ctx->pc = 0x315BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315BC0u;
            // 0x315bc4: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315BE4u;
            goto label_315be4;
        }
    }
    ctx->pc = 0x315BC8u;
    // 0x315bc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x315BC8u;
    {
        const bool branch_taken_0x315bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315BC8u;
        // 0x315bcc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315bc8) {
            ctx->pc = 0x315BDCu;
            goto label_315bdc;
        }
    }
    ctx->pc = 0x315BD0u;
label_315bd0:
    // 0x315bd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x315BD0u;
    {
        const bool branch_taken_0x315bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315BD0u;
        // 0x315bd4: 0x2416000d  addiu       $s6, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315bd0) {
            ctx->pc = 0x315BDCu;
            goto label_315bdc;
        }
    }
    ctx->pc = 0x315BD8u;
label_315bd8:
    // 0x315bd8: 0x2416000e  addiu       $s6, $zero, 0xE
    ctx->pc = 0x315bd8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_315bdc:
    // 0x315bdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x315be0: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x315be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_315be4:
    // 0x315be4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x315be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x315be8: 0x5440010f  bnel        $v0, $zero, . + 4 + (0x10F << 2)
    ctx->pc = 0x315BE8u;
    {
        const bool branch_taken_0x315be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x315be8) {
            ctx->pc = 0x315BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315BE8u;
            // 0x315bec: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316028u;
            goto label_316028;
        }
    }
    ctx->pc = 0x315BF0u;
label_315bf0:
    // 0x315bf0: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x315bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x315bf4: 0x3c02dede  lui         $v0, 0xDEDE
    ctx->pc = 0x315bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
    // 0x315bf8: 0x3442dede  ori         $v0, $v0, 0xDEDE
    ctx->pc = 0x315bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57054);
    // 0x315bfc: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x315BFCu;
    {
        const bool branch_taken_0x315bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315bfc) {
            ctx->pc = 0x315C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315BFCu;
            // 0x315c00: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315C30u;
            goto label_315c30;
        }
    }
    ctx->pc = 0x315C04u;
    // 0x315c04: 0x3c02bcbc  lui         $v0, 0xBCBC
    ctx->pc = 0x315c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
    // 0x315c08: 0x3442bcbc  ori         $v0, $v0, 0xBCBC
    ctx->pc = 0x315c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48316);
    // 0x315c0c: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x315C0Cu;
    {
        const bool branch_taken_0x315c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315c0c) {
            ctx->pc = 0x315C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315C0Cu;
            // 0x315c10: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315C28u;
            goto label_315c28;
        }
    }
    ctx->pc = 0x315C14u;
    // 0x315c14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315c18: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x315C18u;
    {
        const bool branch_taken_0x315c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315c18) {
            ctx->pc = 0x315C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315C18u;
            // 0x315c1c: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315C3Cu;
            goto label_315c3c;
        }
    }
    ctx->pc = 0x315C20u;
    // 0x315c20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x315C20u;
    {
        const bool branch_taken_0x315c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C20u;
        // 0x315c24: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315c20) {
            ctx->pc = 0x315C34u;
            goto label_315c34;
        }
    }
    ctx->pc = 0x315C28u;
label_315c28:
    // 0x315c28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x315C28u;
    {
        const bool branch_taken_0x315c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C28u;
        // 0x315c2c: 0x2415000d  addiu       $s5, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315c28) {
            ctx->pc = 0x315C34u;
            goto label_315c34;
        }
    }
    ctx->pc = 0x315C30u;
label_315c30:
    // 0x315c30: 0x2415000e  addiu       $s5, $zero, 0xE
    ctx->pc = 0x315c30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_315c34:
    // 0x315c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x315c38: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x315c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_315c3c:
    // 0x315c3c: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x315c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x315c40: 0x3c02dede  lui         $v0, 0xDEDE
    ctx->pc = 0x315c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
    // 0x315c44: 0x3442dede  ori         $v0, $v0, 0xDEDE
    ctx->pc = 0x315c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57054);
    // 0x315c48: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x315C48u;
    {
        const bool branch_taken_0x315c48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315c48) {
            ctx->pc = 0x315C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315C48u;
            // 0x315c4c: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315C7Cu;
            goto label_315c7c;
        }
    }
    ctx->pc = 0x315C50u;
    // 0x315c50: 0x3c02bcbc  lui         $v0, 0xBCBC
    ctx->pc = 0x315c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
    // 0x315c54: 0x3442bcbc  ori         $v0, $v0, 0xBCBC
    ctx->pc = 0x315c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48316);
    // 0x315c58: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x315C58u;
    {
        const bool branch_taken_0x315c58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315c58) {
            ctx->pc = 0x315C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315C58u;
            // 0x315c5c: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315C74u;
            goto label_315c74;
        }
    }
    ctx->pc = 0x315C60u;
    // 0x315c60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315c64: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x315C64u;
    {
        const bool branch_taken_0x315c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315c64) {
            ctx->pc = 0x315C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315C64u;
            // 0x315c68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315C84u;
            goto label_315c84;
        }
    }
    ctx->pc = 0x315C6Cu;
    // 0x315c6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x315C6Cu;
    {
        const bool branch_taken_0x315c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C6Cu;
        // 0x315c70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315c6c) {
            ctx->pc = 0x315C80u;
            goto label_315c80;
        }
    }
    ctx->pc = 0x315C74u;
label_315c74:
    // 0x315c74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x315C74u;
    {
        const bool branch_taken_0x315c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C74u;
        // 0x315c78: 0x2410000d  addiu       $s0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315c74) {
            ctx->pc = 0x315C80u;
            goto label_315c80;
        }
    }
    ctx->pc = 0x315C7Cu;
label_315c7c:
    // 0x315c7c: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x315c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_315c80:
    // 0x315c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315c84:
    // 0x315c84: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x315C84u;
    {
        const bool branch_taken_0x315c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315c84) {
            ctx->pc = 0x315D04u;
            goto label_315d04;
        }
    }
    ctx->pc = 0x315C8Cu;
    // 0x315c8c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x315c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x315c90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x315C90u;
    {
        const bool branch_taken_0x315c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315c90) {
            ctx->pc = 0x315CA8u;
            goto label_315ca8;
        }
    }
    ctx->pc = 0x315C98u;
    // 0x315c98: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x315c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x315c9c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x315C9Cu;
    {
        const bool branch_taken_0x315c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315c9c) {
            ctx->pc = 0x315CA8u;
            goto label_315ca8;
        }
    }
    ctx->pc = 0x315CA4u;
    // 0x315ca4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x315ca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_315ca8:
    // 0x315ca8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x315ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x315cac: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x315CACu;
    {
        const bool branch_taken_0x315cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315cac) {
            ctx->pc = 0x315CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315CACu;
            // 0x315cb0: 0x2e0b02d  daddu       $s6, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315CB8u;
            goto label_315cb8;
        }
    }
    ctx->pc = 0x315CB4u;
    // 0x315cb4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x315cb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_315cb8:
    // 0x315cb8: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x315cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x315cbc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315cc0: 0x146200e5  bne         $v1, $v0, . + 4 + (0xE5 << 2)
    ctx->pc = 0x315CC0u;
    {
        const bool branch_taken_0x315cc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x315cc0) {
            ctx->pc = 0x316058u;
            goto label_316058;
        }
    }
    ctx->pc = 0x315CC8u;
    // 0x315cc8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x315cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x315ccc: 0x13c200e2  beq         $fp, $v0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x315CCCu;
    {
        const bool branch_taken_0x315ccc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        if (branch_taken_0x315ccc) {
            ctx->pc = 0x316058u;
            goto label_316058;
        }
    }
    ctx->pc = 0x315CD4u;
    // 0x315cd4: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x315CD4u;
    SET_GPR_U32(ctx, 31, 0x315CDCu);
    ctx->pc = 0x315CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315CD4u;
    // 0x315cd8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x315CD4u, 0x315CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315CDCu;
label_315cdc:
    // 0x315cdc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x315CDCu;
    {
        const bool branch_taken_0x315cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315cdc) {
            ctx->pc = 0x315D04u;
            goto label_315d04;
        }
    }
    ctx->pc = 0x315CE4u;
    // 0x315ce4: 0x86620008  lh          $v0, 0x8($s3)
    ctx->pc = 0x315ce4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x315ce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315cec: 0x8fa500f8  lw          $a1, 0xF8($sp)
    ctx->pc = 0x315cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x315cf0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x315cf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315cf4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x315cf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315cf8: 0xc0c5838  jal         func_3160E0
    ctx->pc = 0x315CF8u;
    SET_GPR_U32(ctx, 31, 0x315D00u);
    ctx->pc = 0x315CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315CF8u;
    // 0x315cfc: 0x523021  addu        $a2, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3160E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160E0u, 0x315CF8u, 0x315D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315D00u;
label_315d00:
    // 0x315d00: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x315d00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_315d04:
    // 0x315d04: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x315d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x315d08: 0x104000b7  beqz        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x315D08u;
    {
        const bool branch_taken_0x315d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315d08) {
            ctx->pc = 0x315FE8u;
            goto label_315fe8;
        }
    }
    ctx->pc = 0x315D10u;
    // 0x315d10: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x315D10u;
    SET_GPR_U32(ctx, 31, 0x315D18u);
    ctx->pc = 0x315D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315D10u;
    // 0x315d14: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x315D10u, 0x315D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315D18u;
label_315d18:
    // 0x315d18: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x315D18u;
    {
        const bool branch_taken_0x315d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315d18) {
            ctx->pc = 0x315FE8u;
            goto label_315fe8;
        }
    }
    ctx->pc = 0x315D20u;
    // 0x315d20: 0x8666000a  lh          $a2, 0xA($s3)
    ctx->pc = 0x315d20u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x315d24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x315d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315d28: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x315d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x315d2c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x315d2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315d30: 0xc0c5838  jal         func_3160E0
    ctx->pc = 0x315D30u;
    SET_GPR_U32(ctx, 31, 0x315D38u);
    ctx->pc = 0x315D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315D30u;
    // 0x315d34: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3160E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160E0u, 0x315D30u, 0x315D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315D38u;
label_315d38:
    // 0x315d38: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x315D38u;
    {
        const bool branch_taken_0x315d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D38u;
        // 0x315d3c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315d38) {
            ctx->pc = 0x315FE8u;
            goto label_315fe8;
        }
    }
    ctx->pc = 0x315D40u;
label_315d40:
    // 0x315d40: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x315D40u;
    SET_GPR_U32(ctx, 31, 0x315D48u);
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x315D40u, 0x315D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315D48u;
label_315d48:
    // 0x315d48: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x315d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x315d4c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x315d4cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315d50: 0x3c02dede  lui         $v0, 0xDEDE
    ctx->pc = 0x315d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
    // 0x315d54: 0x3442dede  ori         $v0, $v0, 0xDEDE
    ctx->pc = 0x315d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57054);
    // 0x315d58: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x315D58u;
    {
        const bool branch_taken_0x315d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315d58) {
            ctx->pc = 0x315D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315D58u;
            // 0x315d5c: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315D8Cu;
            goto label_315d8c;
        }
    }
    ctx->pc = 0x315D60u;
    // 0x315d60: 0x3c02bcbc  lui         $v0, 0xBCBC
    ctx->pc = 0x315d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
    // 0x315d64: 0x3442bcbc  ori         $v0, $v0, 0xBCBC
    ctx->pc = 0x315d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48316);
    // 0x315d68: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x315D68u;
    {
        const bool branch_taken_0x315d68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315d68) {
            ctx->pc = 0x315D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315D68u;
            // 0x315d6c: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315D84u;
            goto label_315d84;
        }
    }
    ctx->pc = 0x315D70u;
    // 0x315d70: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315d74: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x315D74u;
    {
        const bool branch_taken_0x315d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315d74) {
            ctx->pc = 0x315D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315D74u;
            // 0x315d78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315D94u;
            goto label_315d94;
        }
    }
    ctx->pc = 0x315D7Cu;
    // 0x315d7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x315D7Cu;
    {
        const bool branch_taken_0x315d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D7Cu;
        // 0x315d80: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315d7c) {
            ctx->pc = 0x315D90u;
            goto label_315d90;
        }
    }
    ctx->pc = 0x315D84u;
label_315d84:
    // 0x315d84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x315D84u;
    {
        const bool branch_taken_0x315d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D84u;
        // 0x315d88: 0x2416000d  addiu       $s6, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315d84) {
            ctx->pc = 0x315D90u;
            goto label_315d90;
        }
    }
    ctx->pc = 0x315D8Cu;
label_315d8c:
    // 0x315d8c: 0x2416000e  addiu       $s6, $zero, 0xE
    ctx->pc = 0x315d8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_315d90:
    // 0x315d90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315d94:
    // 0x315d94: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x315D94u;
    {
        const bool branch_taken_0x315d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315d94) {
            ctx->pc = 0x315DC0u;
            goto label_315dc0;
        }
    }
    ctx->pc = 0x315D9Cu;
    // 0x315d9c: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x315D9Cu;
    {
        const bool branch_taken_0x315d9c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x315d9c) {
            ctx->pc = 0x315DC0u;
            goto label_315dc0;
        }
    }
    ctx->pc = 0x315DA4u;
    // 0x315da4: 0x8fa500fc  lw          $a1, 0xFC($sp)
    ctx->pc = 0x315da4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x315da8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x315da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315dac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x315dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315db0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x315db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315db4: 0xc0c5838  jal         func_3160E0
    ctx->pc = 0x315DB4u;
    SET_GPR_U32(ctx, 31, 0x315DBCu);
    ctx->pc = 0x315DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315DB4u;
    // 0x315db8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3160E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160E0u, 0x315DB4u, 0x315DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315DBCu;
label_315dbc:
    // 0x315dbc: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x315dbcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_315dc0:
    // 0x315dc0: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x315dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x315dc4: 0x3c02dede  lui         $v0, 0xDEDE
    ctx->pc = 0x315dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
    // 0x315dc8: 0x3442dede  ori         $v0, $v0, 0xDEDE
    ctx->pc = 0x315dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57054);
    // 0x315dcc: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x315DCCu;
    {
        const bool branch_taken_0x315dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315dcc) {
            ctx->pc = 0x315DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315DCCu;
            // 0x315dd0: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315E00u;
            goto label_315e00;
        }
    }
    ctx->pc = 0x315DD4u;
    // 0x315dd4: 0x3c02bcbc  lui         $v0, 0xBCBC
    ctx->pc = 0x315dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
    // 0x315dd8: 0x3442bcbc  ori         $v0, $v0, 0xBCBC
    ctx->pc = 0x315dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48316);
    // 0x315ddc: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x315DDCu;
    {
        const bool branch_taken_0x315ddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315ddc) {
            ctx->pc = 0x315DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315DDCu;
            // 0x315de0: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315DF8u;
            goto label_315df8;
        }
    }
    ctx->pc = 0x315DE4u;
    // 0x315de4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315de8: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x315DE8u;
    {
        const bool branch_taken_0x315de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315de8) {
            ctx->pc = 0x315DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315DE8u;
            // 0x315dec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315E08u;
            goto label_315e08;
        }
    }
    ctx->pc = 0x315DF0u;
    // 0x315df0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x315DF0u;
    {
        const bool branch_taken_0x315df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315DF0u;
        // 0x315df4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315df0) {
            ctx->pc = 0x315E04u;
            goto label_315e04;
        }
    }
    ctx->pc = 0x315DF8u;
label_315df8:
    // 0x315df8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x315DF8u;
    {
        const bool branch_taken_0x315df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315DF8u;
        // 0x315dfc: 0x2415000d  addiu       $s5, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315df8) {
            ctx->pc = 0x315E04u;
            goto label_315e04;
        }
    }
    ctx->pc = 0x315E00u;
label_315e00:
    // 0x315e00: 0x2415000e  addiu       $s5, $zero, 0xE
    ctx->pc = 0x315e00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_315e04:
    // 0x315e04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315e08:
    // 0x315e08: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x315E08u;
    {
        const bool branch_taken_0x315e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315e08) {
            ctx->pc = 0x315E34u;
            goto label_315e34;
        }
    }
    ctx->pc = 0x315E10u;
    // 0x315e10: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x315E10u;
    {
        const bool branch_taken_0x315e10 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x315e10) {
            ctx->pc = 0x315E34u;
            goto label_315e34;
        }
    }
    ctx->pc = 0x315E18u;
    // 0x315e18: 0x86660008  lh          $a2, 0x8($s3)
    ctx->pc = 0x315e18u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x315e1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x315e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315e20: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x315e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x315e24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x315e24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315e28: 0xc0c5838  jal         func_3160E0
    ctx->pc = 0x315E28u;
    SET_GPR_U32(ctx, 31, 0x315E30u);
    ctx->pc = 0x315E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315E28u;
    // 0x315e2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3160E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160E0u, 0x315E28u, 0x315E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315E30u;
label_315e30:
    // 0x315e30: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x315e30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_315e34:
    // 0x315e34: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x315e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x315e38: 0x3c02dede  lui         $v0, 0xDEDE
    ctx->pc = 0x315e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
    // 0x315e3c: 0x3442dede  ori         $v0, $v0, 0xDEDE
    ctx->pc = 0x315e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57054);
    // 0x315e40: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x315E40u;
    {
        const bool branch_taken_0x315e40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315e40) {
            ctx->pc = 0x315E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315E40u;
            // 0x315e44: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315E74u;
            goto label_315e74;
        }
    }
    ctx->pc = 0x315E48u;
    // 0x315e48: 0x3c02bcbc  lui         $v0, 0xBCBC
    ctx->pc = 0x315e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
    // 0x315e4c: 0x3442bcbc  ori         $v0, $v0, 0xBCBC
    ctx->pc = 0x315e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48316);
    // 0x315e50: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x315E50u;
    {
        const bool branch_taken_0x315e50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315e50) {
            ctx->pc = 0x315E54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315E50u;
            // 0x315e54: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315E6Cu;
            goto label_315e6c;
        }
    }
    ctx->pc = 0x315E58u;
    // 0x315e58: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315e5c: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x315E5Cu;
    {
        const bool branch_taken_0x315e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315e5c) {
            ctx->pc = 0x315E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315E5Cu;
            // 0x315e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315E7Cu;
            goto label_315e7c;
        }
    }
    ctx->pc = 0x315E64u;
    // 0x315e64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x315E64u;
    {
        const bool branch_taken_0x315e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E64u;
        // 0x315e68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315e64) {
            ctx->pc = 0x315E78u;
            goto label_315e78;
        }
    }
    ctx->pc = 0x315E6Cu;
label_315e6c:
    // 0x315e6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x315E6Cu;
    {
        const bool branch_taken_0x315e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E6Cu;
        // 0x315e70: 0x2410000d  addiu       $s0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315e6c) {
            ctx->pc = 0x315E78u;
            goto label_315e78;
        }
    }
    ctx->pc = 0x315E74u;
label_315e74:
    // 0x315e74: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x315e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_315e78:
    // 0x315e78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315e7c:
    // 0x315e7c: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x315E7Cu;
    {
        const bool branch_taken_0x315e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315e7c) {
            ctx->pc = 0x315FE8u;
            goto label_315fe8;
        }
    }
    ctx->pc = 0x315E84u;
    // 0x315e84: 0x8666000a  lh          $a2, 0xA($s3)
    ctx->pc = 0x315e84u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x315e88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315e8c: 0x8fa500f8  lw          $a1, 0xF8($sp)
    ctx->pc = 0x315e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x315e90: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x315e90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315e94: 0xc0c5838  jal         func_3160E0
    ctx->pc = 0x315E94u;
    SET_GPR_U32(ctx, 31, 0x315E9Cu);
    ctx->pc = 0x315E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315E94u;
    // 0x315e98: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3160E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160E0u, 0x315E94u, 0x315E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315E9Cu;
label_315e9c:
    // 0x315e9c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x315E9Cu;
    {
        const bool branch_taken_0x315e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E9Cu;
        // 0x315ea0: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315e9c) {
            ctx->pc = 0x315FE8u;
            goto label_315fe8;
        }
    }
    ctx->pc = 0x315EA4u;
label_315ea4:
    // 0x315ea4: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x315EA4u;
    SET_GPR_U32(ctx, 31, 0x315EACu);
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x315EA4u, 0x315EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315EACu;
label_315eac:
    // 0x315eac: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x315eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x315eb0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x315eb0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315eb4: 0x3c02dede  lui         $v0, 0xDEDE
    ctx->pc = 0x315eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
    // 0x315eb8: 0x3442dede  ori         $v0, $v0, 0xDEDE
    ctx->pc = 0x315eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57054);
    // 0x315ebc: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x315EBCu;
    {
        const bool branch_taken_0x315ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315ebc) {
            ctx->pc = 0x315EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315EBCu;
            // 0x315ec0: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315EF0u;
            goto label_315ef0;
        }
    }
    ctx->pc = 0x315EC4u;
    // 0x315ec4: 0x3c02bcbc  lui         $v0, 0xBCBC
    ctx->pc = 0x315ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
    // 0x315ec8: 0x3442bcbc  ori         $v0, $v0, 0xBCBC
    ctx->pc = 0x315ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48316);
    // 0x315ecc: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x315ECCu;
    {
        const bool branch_taken_0x315ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315ecc) {
            ctx->pc = 0x315ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315ECCu;
            // 0x315ed0: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315EE8u;
            goto label_315ee8;
        }
    }
    ctx->pc = 0x315ED4u;
    // 0x315ed4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315ed8: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x315ED8u;
    {
        const bool branch_taken_0x315ed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315ed8) {
            ctx->pc = 0x315EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315ED8u;
            // 0x315edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315EF8u;
            goto label_315ef8;
        }
    }
    ctx->pc = 0x315EE0u;
    // 0x315ee0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x315EE0u;
    {
        const bool branch_taken_0x315ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EE0u;
        // 0x315ee4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315ee0) {
            ctx->pc = 0x315EF4u;
            goto label_315ef4;
        }
    }
    ctx->pc = 0x315EE8u;
label_315ee8:
    // 0x315ee8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x315EE8u;
    {
        const bool branch_taken_0x315ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EE8u;
        // 0x315eec: 0x2410000d  addiu       $s0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315ee8) {
            ctx->pc = 0x315EF4u;
            goto label_315ef4;
        }
    }
    ctx->pc = 0x315EF0u;
label_315ef0:
    // 0x315ef0: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x315ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_315ef4:
    // 0x315ef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315ef8:
    // 0x315ef8: 0x54400060  bnel        $v0, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x315EF8u;
    {
        const bool branch_taken_0x315ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x315ef8) {
            ctx->pc = 0x315EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315EF8u;
            // 0x315efc: 0x8fa500f8  lw          $a1, 0xF8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31607Cu;
            goto label_31607c;
        }
    }
    ctx->pc = 0x315F00u;
label_315f00:
    // 0x315f00: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x315f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x315f04: 0x3c02dede  lui         $v0, 0xDEDE
    ctx->pc = 0x315f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
    // 0x315f08: 0x3442dede  ori         $v0, $v0, 0xDEDE
    ctx->pc = 0x315f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57054);
    // 0x315f0c: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x315F0Cu;
    {
        const bool branch_taken_0x315f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315f0c) {
            ctx->pc = 0x315F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315F0Cu;
            // 0x315f10: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315F40u;
            goto label_315f40;
        }
    }
    ctx->pc = 0x315F14u;
    // 0x315f14: 0x3c02bcbc  lui         $v0, 0xBCBC
    ctx->pc = 0x315f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
    // 0x315f18: 0x3442bcbc  ori         $v0, $v0, 0xBCBC
    ctx->pc = 0x315f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48316);
    // 0x315f1c: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x315F1Cu;
    {
        const bool branch_taken_0x315f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315f1c) {
            ctx->pc = 0x315F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315F1Cu;
            // 0x315f20: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315F38u;
            goto label_315f38;
        }
    }
    ctx->pc = 0x315F24u;
    // 0x315f24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315f28: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x315F28u;
    {
        const bool branch_taken_0x315f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315f28) {
            ctx->pc = 0x315F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315F28u;
            // 0x315f2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315F48u;
            goto label_315f48;
        }
    }
    ctx->pc = 0x315F30u;
    // 0x315f30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x315F30u;
    {
        const bool branch_taken_0x315f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F30u;
        // 0x315f34: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315f30) {
            ctx->pc = 0x315F44u;
            goto label_315f44;
        }
    }
    ctx->pc = 0x315F38u;
label_315f38:
    // 0x315f38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x315F38u;
    {
        const bool branch_taken_0x315f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F38u;
        // 0x315f3c: 0x2416000d  addiu       $s6, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315f38) {
            ctx->pc = 0x315F44u;
            goto label_315f44;
        }
    }
    ctx->pc = 0x315F40u;
label_315f40:
    // 0x315f40: 0x2416000e  addiu       $s6, $zero, 0xE
    ctx->pc = 0x315f40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_315f44:
    // 0x315f44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315f48:
    // 0x315f48: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x315F48u;
    {
        const bool branch_taken_0x315f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315f48) {
            ctx->pc = 0x315F74u;
            goto label_315f74;
        }
    }
    ctx->pc = 0x315F50u;
    // 0x315f50: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x315F50u;
    {
        const bool branch_taken_0x315f50 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x315f50) {
            ctx->pc = 0x315F74u;
            goto label_315f74;
        }
    }
    ctx->pc = 0x315F58u;
    // 0x315f58: 0x86660008  lh          $a2, 0x8($s3)
    ctx->pc = 0x315f58u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x315f5c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x315f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315f60: 0x8fa500fc  lw          $a1, 0xFC($sp)
    ctx->pc = 0x315f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x315f64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x315f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315f68: 0xc0c5838  jal         func_3160E0
    ctx->pc = 0x315F68u;
    SET_GPR_U32(ctx, 31, 0x315F70u);
    ctx->pc = 0x315F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315F68u;
    // 0x315f6c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3160E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160E0u, 0x315F68u, 0x315F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315F70u;
label_315f70:
    // 0x315f70: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x315f70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_315f74:
    // 0x315f74: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x315f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x315f78: 0x3c02dede  lui         $v0, 0xDEDE
    ctx->pc = 0x315f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57054 << 16));
    // 0x315f7c: 0x3442dede  ori         $v0, $v0, 0xDEDE
    ctx->pc = 0x315f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57054);
    // 0x315f80: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x315F80u;
    {
        const bool branch_taken_0x315f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315f80) {
            ctx->pc = 0x315F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315F80u;
            // 0x315f84: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315FB4u;
            goto label_315fb4;
        }
    }
    ctx->pc = 0x315F88u;
    // 0x315f88: 0x3c02bcbc  lui         $v0, 0xBCBC
    ctx->pc = 0x315f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48316 << 16));
    // 0x315f8c: 0x3442bcbc  ori         $v0, $v0, 0xBCBC
    ctx->pc = 0x315f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48316);
    // 0x315f90: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x315F90u;
    {
        const bool branch_taken_0x315f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315f90) {
            ctx->pc = 0x315F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315F90u;
            // 0x315f94: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315FACu;
            goto label_315fac;
        }
    }
    ctx->pc = 0x315F98u;
    // 0x315f98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x315f9c: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x315F9Cu;
    {
        const bool branch_taken_0x315f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x315f9c) {
            ctx->pc = 0x315FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315F9Cu;
            // 0x315fa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315FBCu;
            goto label_315fbc;
        }
    }
    ctx->pc = 0x315FA4u;
    // 0x315fa4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x315FA4u;
    {
        const bool branch_taken_0x315fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315FA4u;
        // 0x315fa8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315fa4) {
            ctx->pc = 0x315FB8u;
            goto label_315fb8;
        }
    }
    ctx->pc = 0x315FACu;
label_315fac:
    // 0x315fac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x315FACu;
    {
        const bool branch_taken_0x315fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315FACu;
        // 0x315fb0: 0x2415000d  addiu       $s5, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315fac) {
            ctx->pc = 0x315FB8u;
            goto label_315fb8;
        }
    }
    ctx->pc = 0x315FB4u;
label_315fb4:
    // 0x315fb4: 0x2415000e  addiu       $s5, $zero, 0xE
    ctx->pc = 0x315fb4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_315fb8:
    // 0x315fb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x315fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_315fbc:
    // 0x315fbc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x315FBCu;
    {
        const bool branch_taken_0x315fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315fbc) {
            ctx->pc = 0x315FE8u;
            goto label_315fe8;
        }
    }
    ctx->pc = 0x315FC4u;
    // 0x315fc4: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x315FC4u;
    {
        const bool branch_taken_0x315fc4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x315fc4) {
            ctx->pc = 0x315FE8u;
            goto label_315fe8;
        }
    }
    ctx->pc = 0x315FCCu;
    // 0x315fcc: 0x8666000a  lh          $a2, 0xA($s3)
    ctx->pc = 0x315fccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x315fd0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x315fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315fd4: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x315fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x315fd8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x315fd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x315fdc: 0xc0c5838  jal         func_3160E0
    ctx->pc = 0x315FDCu;
    SET_GPR_U32(ctx, 31, 0x315FE4u);
    ctx->pc = 0x315FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315FDCu;
    // 0x315fe0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3160E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160E0u, 0x315FDCu, 0x315FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315FE4u;
label_315fe4:
    // 0x315fe4: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x315fe4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_315fe8:
    // 0x315fe8: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x315FE8u;
    {
        const bool branch_taken_0x315fe8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x315fe8) {
            ctx->pc = 0x31600Cu;
            goto label_31600c;
        }
    }
    ctx->pc = 0x315FF0u;
    // 0x315ff0: 0x92630006  lbu         $v1, 0x6($s3)
    ctx->pc = 0x315ff0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x315ff4: 0x8f82a164  lw          $v0, -0x5E9C($gp)
    ctx->pc = 0x315ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943076)));
    // 0x315ff8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x315ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x315ffc: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x315ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x316000: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x316000u;
    {
        const bool branch_taken_0x316000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316000u;
        // 0x316004: 0xa383a158  sb          $v1, -0x5EA8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943064), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316000) {
            ctx->pc = 0x31600Cu;
            goto label_31600c;
        }
    }
    ctx->pc = 0x316008u;
    // 0x316008: 0xaf94a15c  sw          $s4, -0x5EA4($gp)
    ctx->pc = 0x316008u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943068), GPR_U32(ctx, 20));
label_31600c:
    // 0x31600c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x31600Cu;
    {
        const bool branch_taken_0x31600c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31600Cu;
        // 0x316010: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31600c) {
            ctx->pc = 0x316098u;
            goto label_316098;
        }
    }
    ctx->pc = 0x316014u;
label_316014:
    // 0x316014: 0xc0c4994  jal         func_312650
    ctx->pc = 0x316014u;
    SET_GPR_U32(ctx, 31, 0x31601Cu);
    ctx->pc = 0x316018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316014u;
    // 0x316018: 0x86840002  lh          $a0, 0x2($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x316014u, 0x31601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31601Cu;
label_31601c:
    // 0x31601c: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x31601cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x316020: 0x1000fec5  b           . + 4 + (-0x13B << 2)
    ctx->pc = 0x316020u;
    {
        const bool branch_taken_0x316020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316020u;
        // 0x316024: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316020) {
            ctx->pc = 0x315B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_315b38;
        }
    }
    ctx->pc = 0x316028u;
label_316028:
    // 0x316028: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x316028u;
    SET_GPR_U32(ctx, 31, 0x316030u);
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x316028u, 0x316030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316030u;
label_316030:
    // 0x316030: 0x1040feef  beqz        $v0, . + 4 + (-0x111 << 2)
    ctx->pc = 0x316030u;
    {
        const bool branch_taken_0x316030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316030u;
        // 0x316034: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316030) {
            ctx->pc = 0x315BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_315bf0;
        }
    }
    ctx->pc = 0x316038u;
    // 0x316038: 0x8fa500fc  lw          $a1, 0xFC($sp)
    ctx->pc = 0x316038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x31603c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x31603cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316040: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x316040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316044: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x316044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316048: 0xc0c5838  jal         func_3160E0
    ctx->pc = 0x316048u;
    SET_GPR_U32(ctx, 31, 0x316050u);
    ctx->pc = 0x31604Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316048u;
    // 0x31604c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3160E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160E0u, 0x316048u, 0x316050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316050u;
label_316050:
    // 0x316050: 0x1000fee7  b           . + 4 + (-0x119 << 2)
    ctx->pc = 0x316050u;
    {
        const bool branch_taken_0x316050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316050u;
        // 0x316054: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316050) {
            ctx->pc = 0x315BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_315bf0;
        }
    }
    ctx->pc = 0x316058u;
label_316058:
    // 0x316058: 0x86620008  lh          $v0, 0x8($s3)
    ctx->pc = 0x316058u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x31605c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31605cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316060: 0x8fa500f8  lw          $a1, 0xF8($sp)
    ctx->pc = 0x316060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x316064: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x316064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316068: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x316068u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31606c: 0xc0c5838  jal         func_3160E0
    ctx->pc = 0x31606Cu;
    SET_GPR_U32(ctx, 31, 0x316074u);
    ctx->pc = 0x316070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31606Cu;
    // 0x316070: 0x523021  addu        $a2, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3160E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160E0u, 0x31606Cu, 0x316074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316074u;
label_316074:
    // 0x316074: 0x1000ff23  b           . + 4 + (-0xDD << 2)
    ctx->pc = 0x316074u;
    {
        const bool branch_taken_0x316074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316074u;
        // 0x316078: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316074) {
            ctx->pc = 0x315D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_315d04;
        }
    }
    ctx->pc = 0x31607Cu;
label_31607c:
    // 0x31607c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31607cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316080: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x316080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316084: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x316084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316088: 0xc0c5838  jal         func_3160E0
    ctx->pc = 0x316088u;
    SET_GPR_U32(ctx, 31, 0x316090u);
    ctx->pc = 0x31608Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316088u;
    // 0x31608c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3160E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160E0u, 0x316088u, 0x316090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316090u;
label_316090:
    // 0x316090: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x316090u;
    {
        const bool branch_taken_0x316090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316090u;
        // 0x316094: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316090) {
            ctx->pc = 0x315F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_315f00;
        }
    }
    ctx->pc = 0x316098u;
label_316098:
    // 0x316098: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x316098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x31609c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x31609cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3160a0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3160a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3160a4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3160a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3160a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3160a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3160ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3160acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3160b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3160b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3160b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3160b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3160b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3160b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3160bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3160bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3160c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3160C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3160C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3160C0u;
        // 0x3160c4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3160C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3160C8u;
    // 0x3160c8: 0x0  nop
    ctx->pc = 0x3160c8u;
    // NOP
    // 0x3160cc: 0x0  nop
    ctx->pc = 0x3160ccu;
    // NOP
    ctx->pc = 0x3160d0u;
}

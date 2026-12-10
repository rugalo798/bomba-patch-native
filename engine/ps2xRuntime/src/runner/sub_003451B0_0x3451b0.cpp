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

// Function: sub_003451B0
// Address: 0x3451b0 - 0x345490
void sub_003451B0_0x3451b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003451B0_0x3451b0");
#endif

    switch (ctx->pc) {
        case 0x3451c4u: goto label_3451c4;
        case 0x345254u: goto label_345254;
        case 0x3452acu: goto label_3452ac;
        case 0x3452dcu: goto label_3452dc;
        case 0x3452fcu: goto label_3452fc;
        case 0x345304u: goto label_345304;
        case 0x34532cu: goto label_34532c;
        case 0x345360u: goto label_345360;
        case 0x34537cu: goto label_34537c;
        case 0x345398u: goto label_345398;
        case 0x3453b4u: goto label_3453b4;
        case 0x3453c0u: goto label_3453c0;
        case 0x345404u: goto label_345404;
        case 0x34541cu: goto label_34541c;
        case 0x345434u: goto label_345434;
        case 0x34544cu: goto label_34544c;
        case 0x345464u: goto label_345464;
        case 0x34547cu: goto label_34547c;
        default: break;
    }

    ctx->pc = 0x3451b0u;

    // 0x3451b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3451b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3451b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3451b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3451b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3451b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3451bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3451bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3451c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3451c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3451c4:
    // 0x3451c4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x3451c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3451c8: 0x1202005b  beq         $s0, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x3451C8u;
    {
        const bool branch_taken_0x3451c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x3451c8) {
            ctx->pc = 0x345338u;
            goto label_345338;
        }
    }
    ctx->pc = 0x3451D0u;
    // 0x3451d0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x3451d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3451d4: 0x12020058  beq         $s0, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x3451D4u;
    {
        const bool branch_taken_0x3451d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x3451d4) {
            ctx->pc = 0x345338u;
            goto label_345338;
        }
    }
    ctx->pc = 0x3451DCu;
    // 0x3451dc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x3451dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3451e0: 0x12020055  beq         $s0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x3451E0u;
    {
        const bool branch_taken_0x3451e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x3451e0) {
            ctx->pc = 0x345338u;
            goto label_345338;
        }
    }
    ctx->pc = 0x3451E8u;
    // 0x3451e8: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3451e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3451ec: 0x244293e0  addiu       $v0, $v0, -0x6C20
    ctx->pc = 0x3451ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939616));
    // 0x3451f0: 0x508821  addu        $s1, $v0, $s0
    ctx->pc = 0x3451f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3451f4: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x3451f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3451f8: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x3451F8u;
    {
        const bool branch_taken_0x3451f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3451f8) {
            ctx->pc = 0x345338u;
            goto label_345338;
        }
    }
    ctx->pc = 0x345200u;
    // 0x345200: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345204: 0x8f83a244  lw          $v1, -0x5DBC($gp)
    ctx->pc = 0x345204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943300)));
    // 0x345208: 0x904794e0  lbu         $a3, -0x6B20($v0)
    ctx->pc = 0x345208u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5F94E0u));
    // 0x34520c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34520cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345210: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x345210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345214: 0x27ab0030  addiu       $t3, $sp, 0x30
    ctx->pc = 0x345214u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x345218: 0x27aa0050  addiu       $t2, $sp, 0x50
    ctx->pc = 0x345218u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x34521c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x34521cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x345220: 0x2408006e  addiu       $t0, $zero, 0x6E
    ctx->pc = 0x345220u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x345224: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x345224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x345228: 0x7846bb10  lq          $a2, -0x44F0($v0)
    ctx->pc = 0x345228u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x39BB10u));
    // 0x34522c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x34522cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x345230: 0x7fa60030  sq          $a2, 0x30($sp)
    ctx->pc = 0x345230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 6));
    // 0x345234: 0xc440bb20  lwc1        $f0, -0x44E0($v0)
    ctx->pc = 0x345234u;
    { uint32_t bits = FAST_READ32(0x39BB20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x345238: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x345238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x34523c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34523cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x345240: 0x6407002e  daddiu      $a3, $zero, 0x2E
    ctx->pc = 0x345240u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)46);
    // 0x345244: 0x2c023  negu        $t8, $v0
    ctx->pc = 0x345244u;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x345248: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34524c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x34524cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x345250: 0x244294e0  addiu       $v0, $v0, -0x6B20
    ctx->pc = 0x345250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939872));
label_345254:
    // 0x345254: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x345254u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x345258: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x345258u;
    {
        const bool branch_taken_0x345258 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x345258) {
            ctx->pc = 0x345304u;
            goto label_345304;
        }
    }
    ctx->pc = 0x345260u;
    // 0x345260: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x345260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x345264: 0x90c60002  lbu         $a2, 0x2($a2)
    ctx->pc = 0x345264u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x345268: 0x28c10004  slti        $at, $a2, 0x4
    ctx->pc = 0x345268u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x34526c: 0x14200023  bnez        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x34526Cu;
    {
        const bool branch_taken_0x34526c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34526c) {
            ctx->pc = 0x3452FCu;
            goto label_3452fc;
        }
    }
    ctx->pc = 0x345274u;
    // 0x345274: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x345274u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x345278: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x345278u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x34527c: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x34527cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x345280: 0x17000019  bnez        $t8, . + 4 + (0x19 << 2)
    ctx->pc = 0x345280u;
    {
        const bool branch_taken_0x345280 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        ctx->pc = 0x345284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345280u;
        // 0x345284: 0x94d90000  lhu         $t9, 0x0($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 25, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345280) {
            ctx->pc = 0x3452E8u;
            goto label_3452e8;
        }
    }
    ctx->pc = 0x345288u;
    // 0x345288: 0x2b260060  slti        $a2, $t9, 0x60
    ctx->pc = 0x345288u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 25) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x34528c: 0x14c00013  bnez        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x34528Cu;
    {
        const bool branch_taken_0x34528c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x34528c) {
            ctx->pc = 0x3452DCu;
            goto label_3452dc;
        }
    }
    ctx->pc = 0x345294u;
    // 0x345294: 0x2b21006a  slti        $at, $t9, 0x6A
    ctx->pc = 0x345294u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)(int32_t)106) ? 1 : 0);
    // 0x345298: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x345298u;
    {
        const bool branch_taken_0x345298 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x345298) {
            ctx->pc = 0x3452DCu;
            goto label_3452dc;
        }
    }
    ctx->pc = 0x3452A0u;
    // 0x3452a0: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x3452a0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3452a4: 0x160782d  daddu       $t7, $t3, $zero
    ctx->pc = 0x3452a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3452a8: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x3452a8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_3452ac:
    // 0x3452ac: 0x85ec0000  lh          $t4, 0x0($t7)
    ctx->pc = 0x3452acu;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x3452b0: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x3452b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x3452b4: 0x85e60002  lh          $a2, 0x2($t7)
    ctx->pc = 0x3452b4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x3452b8: 0xa5cc0000  sh          $t4, 0x0($t6)
    ctx->pc = 0x3452b8u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 12));
    // 0x3452bc: 0xa5c60002  sh          $a2, 0x2($t6)
    ctx->pc = 0x3452bcu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x3452c0: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x3452c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x3452c4: 0x1da0fff9  bgtz        $t5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3452C4u;
    {
        const bool branch_taken_0x3452c4 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x3452C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3452C4u;
        // 0x3452c8: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3452c4) {
            ctx->pc = 0x3452ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3452ac;
        }
    }
    ctx->pc = 0x3452CCu;
    // 0x3452cc: 0x193040  sll         $a2, $t9, 1
    ctx->pc = 0x3452ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 25), 1));
    // 0x3452d0: 0xdd3021  addu        $a2, $a2, $sp
    ctx->pc = 0x3452d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x3452d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3452D4u;
    {
        const bool branch_taken_0x3452d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3452D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3452D4u;
        // 0x3452d8: 0x94d9ff90  lhu         $t9, -0x70($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 25, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294967184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3452d4) {
            ctx->pc = 0x3452E8u;
            goto label_3452e8;
        }
    }
    ctx->pc = 0x3452DCu;
label_3452dc:
    // 0x3452dc: 0x17280002  bne         $t9, $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3452DCu;
    {
        const bool branch_taken_0x3452dc = (GPR_U64(ctx, 25) != GPR_U64(ctx, 8));
        if (branch_taken_0x3452dc) {
            ctx->pc = 0x3452E8u;
            goto label_3452e8;
        }
    }
    ctx->pc = 0x3452E4u;
    // 0x3452e4: 0xe0c82d  daddu       $t9, $a3, $zero
    ctx->pc = 0x3452e4u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3452e8:
    // 0x3452e8: 0x3326ffff  andi        $a2, $t9, 0xFFFF
    ctx->pc = 0x3452e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)65535);
    // 0x3452ec: 0x16060003  bne         $s0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3452ECu;
    {
        const bool branch_taken_0x3452ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 6));
        if (branch_taken_0x3452ec) {
            ctx->pc = 0x3452FCu;
            goto label_3452fc;
        }
    }
    ctx->pc = 0x3452F4u;
    // 0x3452f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3452F4u;
    {
        const bool branch_taken_0x3452f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3452F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3452F4u;
        // 0x3452f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3452f4) {
            ctx->pc = 0x345304u;
            goto label_345304;
        }
    }
    ctx->pc = 0x3452FCu;
label_3452fc:
    // 0x3452fc: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x3452FCu;
    {
        const bool branch_taken_0x3452fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3452FCu;
        // 0x345300: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3452fc) {
            ctx->pc = 0x345254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345254;
        }
    }
    ctx->pc = 0x345304u;
label_345304:
    // 0x345304: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x345304u;
    {
        const bool branch_taken_0x345304 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x345304) {
            ctx->pc = 0x345338u;
            goto label_345338;
        }
    }
    ctx->pc = 0x34530Cu;
    // 0x34530c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34530cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345310: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x345310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x345314: 0x904393f2  lbu         $v1, -0x6C0E($v0)
    ctx->pc = 0x345314u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5F93F2u));
    // 0x345318: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x345318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34531c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34531cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345320: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x345320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x345324: 0xc0d1660  jal         func_345980
    ctx->pc = 0x345324u;
    SET_GPR_U32(ctx, 31, 0x34532Cu);
    ctx->pc = 0x345328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345324u;
    // 0x345328: 0x43200a  movz        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345980u, 0x345324u, 0x34532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34532Cu;
label_34532c:
    // 0x34532c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x34532cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x345330: 0xa780a238  sh          $zero, -0x5DC8($gp)
    ctx->pc = 0x345330u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943288), (uint16_t)GPR_U32(ctx, 0));
    // 0x345334: 0xaf80a23c  sw          $zero, -0x5DC4($gp)
    ctx->pc = 0x345334u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943292), GPR_U32(ctx, 0));
label_345338:
    // 0x345338: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x345338u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34533c: 0x2a020100  slti        $v0, $s0, 0x100
    ctx->pc = 0x34533cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x345340: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x345340u;
    {
        const bool branch_taken_0x345340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x345340) {
            ctx->pc = 0x3451C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3451c4;
        }
    }
    ctx->pc = 0x345348u;
    // 0x345348: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x345348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34534c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34534cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345350: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x345350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x345354: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x345354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x345358: 0x3e00008  jr          $ra
    ctx->pc = 0x345358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345358u;
        // 0x34535c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345360u;
label_345360:
    // 0x345360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x345360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x345364: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x345364u;
    {
        const bool branch_taken_0x345364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x345364) {
            ctx->pc = 0x345398u;
            goto label_345398;
        }
    }
    ctx->pc = 0x34536Cu;
    // 0x34536c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34536Cu;
    {
        const bool branch_taken_0x34536c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34536c) {
            ctx->pc = 0x34537Cu;
            goto label_34537c;
        }
    }
    ctx->pc = 0x345374u;
    // 0x345374: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x345374u;
    {
        const bool branch_taken_0x345374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345374u;
        // 0x345378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345374) {
            ctx->pc = 0x3453B8u;
            goto label_3453b8;
        }
    }
    ctx->pc = 0x34537Cu;
label_34537c:
    // 0x34537c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34537cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345380: 0x904294e0  lbu         $v0, -0x6B20($v0)
    ctx->pc = 0x345380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F94E0u));
    // 0x345384: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x345384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x345388: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x345388u;
    {
        const bool branch_taken_0x345388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345388) {
            ctx->pc = 0x3453B4u;
            goto label_3453b4;
        }
    }
    ctx->pc = 0x345390u;
    // 0x345390: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x345390u;
    {
        const bool branch_taken_0x345390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345390u;
        // 0x345394: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345390) {
            ctx->pc = 0x3453B8u;
            goto label_3453b8;
        }
    }
    ctx->pc = 0x345398u;
label_345398:
    // 0x345398: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34539c: 0x904294e0  lbu         $v0, -0x6B20($v0)
    ctx->pc = 0x34539cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F94E0u));
    // 0x3453a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3453a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3453a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3453A4u;
    {
        const bool branch_taken_0x3453a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3453a4) {
            ctx->pc = 0x3453B4u;
            goto label_3453b4;
        }
    }
    ctx->pc = 0x3453ACu;
    // 0x3453ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3453ACu;
    {
        const bool branch_taken_0x3453ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3453B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3453ACu;
        // 0x3453b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3453ac) {
            ctx->pc = 0x3453B8u;
            goto label_3453b8;
        }
    }
    ctx->pc = 0x3453B4u;
label_3453b4:
    // 0x3453b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3453b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3453b8:
    // 0x3453b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3453B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3453B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3453C0u;
label_3453c0:
    // 0x3453c0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x3453c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3453c4: 0x10820027  beq         $a0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3453C4u;
    {
        const bool branch_taken_0x3453c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3453c4) {
            ctx->pc = 0x345464u;
            goto label_345464;
        }
    }
    ctx->pc = 0x3453CCu;
    // 0x3453cc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x3453ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3453d0: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3453D0u;
    {
        const bool branch_taken_0x3453d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3453d0) {
            ctx->pc = 0x34544Cu;
            goto label_34544c;
        }
    }
    ctx->pc = 0x3453D8u;
    // 0x3453d8: 0x240200a5  addiu       $v0, $zero, 0xA5
    ctx->pc = 0x3453d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x3453dc: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3453DCu;
    {
        const bool branch_taken_0x3453dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3453dc) {
            ctx->pc = 0x345434u;
            goto label_345434;
        }
    }
    ctx->pc = 0x3453E4u;
    // 0x3453e4: 0x240200a4  addiu       $v0, $zero, 0xA4
    ctx->pc = 0x3453e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x3453e8: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3453E8u;
    {
        const bool branch_taken_0x3453e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3453e8) {
            ctx->pc = 0x34541Cu;
            goto label_34541c;
        }
    }
    ctx->pc = 0x3453F0u;
    // 0x3453f0: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x3453f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3453f4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3453F4u;
    {
        const bool branch_taken_0x3453f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3453f4) {
            ctx->pc = 0x345404u;
            goto label_345404;
        }
    }
    ctx->pc = 0x3453FCu;
    // 0x3453fc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3453FCu;
    {
        const bool branch_taken_0x3453fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3453FCu;
        // 0x345400: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3453fc) {
            ctx->pc = 0x345480u;
            goto label_345480;
        }
    }
    ctx->pc = 0x345404u;
label_345404:
    // 0x345404: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345408: 0x904293f2  lbu         $v0, -0x6C0E($v0)
    ctx->pc = 0x345408u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F93F2u));
    // 0x34540c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x34540Cu;
    {
        const bool branch_taken_0x34540c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34540c) {
            ctx->pc = 0x34547Cu;
            goto label_34547c;
        }
    }
    ctx->pc = 0x345414u;
    // 0x345414: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x345414u;
    {
        const bool branch_taken_0x345414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345414u;
        // 0x345418: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345414) {
            ctx->pc = 0x345480u;
            goto label_345480;
        }
    }
    ctx->pc = 0x34541Cu;
label_34541c:
    // 0x34541c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34541cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345420: 0x90429484  lbu         $v0, -0x6B7C($v0)
    ctx->pc = 0x345420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F9484u));
    // 0x345424: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x345424u;
    {
        const bool branch_taken_0x345424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345424) {
            ctx->pc = 0x34547Cu;
            goto label_34547c;
        }
    }
    ctx->pc = 0x34542Cu;
    // 0x34542c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x34542Cu;
    {
        const bool branch_taken_0x34542c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34542Cu;
        // 0x345430: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34542c) {
            ctx->pc = 0x345480u;
            goto label_345480;
        }
    }
    ctx->pc = 0x345434u;
label_345434:
    // 0x345434: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345438: 0x90429485  lbu         $v0, -0x6B7B($v0)
    ctx->pc = 0x345438u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F9485u));
    // 0x34543c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x34543Cu;
    {
        const bool branch_taken_0x34543c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34543c) {
            ctx->pc = 0x34547Cu;
            goto label_34547c;
        }
    }
    ctx->pc = 0x345444u;
    // 0x345444: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x345444u;
    {
        const bool branch_taken_0x345444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345444u;
        // 0x345448: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345444) {
            ctx->pc = 0x345480u;
            goto label_345480;
        }
    }
    ctx->pc = 0x34544Cu;
label_34544c:
    // 0x34544c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34544cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345450: 0x904293f1  lbu         $v0, -0x6C0F($v0)
    ctx->pc = 0x345450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F93F1u));
    // 0x345454: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x345454u;
    {
        const bool branch_taken_0x345454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345454) {
            ctx->pc = 0x34547Cu;
            goto label_34547c;
        }
    }
    ctx->pc = 0x34545Cu;
    // 0x34545c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x34545Cu;
    {
        const bool branch_taken_0x34545c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34545Cu;
        // 0x345460: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34545c) {
            ctx->pc = 0x345480u;
            goto label_345480;
        }
    }
    ctx->pc = 0x345464u;
label_345464:
    // 0x345464: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345468: 0x904293f0  lbu         $v0, -0x6C10($v0)
    ctx->pc = 0x345468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F93F0u));
    // 0x34546c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34546Cu;
    {
        const bool branch_taken_0x34546c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34546c) {
            ctx->pc = 0x34547Cu;
            goto label_34547c;
        }
    }
    ctx->pc = 0x345474u;
    // 0x345474: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x345474u;
    {
        const bool branch_taken_0x345474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345474u;
        // 0x345478: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345474) {
            ctx->pc = 0x345480u;
            goto label_345480;
        }
    }
    ctx->pc = 0x34547Cu;
label_34547c:
    // 0x34547c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34547cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345480:
    // 0x345480: 0x3e00008  jr          $ra
    ctx->pc = 0x345480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345488u;
    // 0x345488: 0x0  nop
    ctx->pc = 0x345488u;
    // NOP
    // 0x34548c: 0x0  nop
    ctx->pc = 0x34548cu;
    // NOP
    ctx->pc = 0x345490u;
}

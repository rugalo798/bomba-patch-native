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

// Function: sub_002B7910
// Address: 0x2b7910 - 0x2b8340
void sub_002B7910_0x2b7910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B7910_0x2b7910");
#endif

    switch (ctx->pc) {
        case 0x2b79ccu: goto label_2b79cc;
        case 0x2b79f8u: goto label_2b79f8;
        case 0x2b7a08u: goto label_2b7a08;
        case 0x2b7a34u: goto label_2b7a34;
        case 0x2b7a60u: goto label_2b7a60;
        case 0x2b7a70u: goto label_2b7a70;
        case 0x2b7aa8u: goto label_2b7aa8;
        case 0x2b7ac8u: goto label_2b7ac8;
        case 0x2b7ae8u: goto label_2b7ae8;
        case 0x2b7b4cu: goto label_2b7b4c;
        case 0x2b7b78u: goto label_2b7b78;
        case 0x2b7b9cu: goto label_2b7b9c;
        case 0x2b7c10u: goto label_2b7c10;
        case 0x2b7c28u: goto label_2b7c28;
        case 0x2b7c5cu: goto label_2b7c5c;
        case 0x2b7c64u: goto label_2b7c64;
        case 0x2b7c8cu: goto label_2b7c8c;
        case 0x2b7ca4u: goto label_2b7ca4;
        case 0x2b7cbcu: goto label_2b7cbc;
        case 0x2b7d00u: goto label_2b7d00;
        case 0x2b7d10u: goto label_2b7d10;
        case 0x2b7d38u: goto label_2b7d38;
        case 0x2b7d40u: goto label_2b7d40;
        case 0x2b7d74u: goto label_2b7d74;
        case 0x2b7d84u: goto label_2b7d84;
        case 0x2b7d90u: goto label_2b7d90;
        case 0x2b7ddcu: goto label_2b7ddc;
        case 0x2b7df0u: goto label_2b7df0;
        case 0x2b7e20u: goto label_2b7e20;
        case 0x2b7e6cu: goto label_2b7e6c;
        case 0x2b7e90u: goto label_2b7e90;
        case 0x2b7ec0u: goto label_2b7ec0;
        case 0x2b7fc0u: goto label_2b7fc0;
        case 0x2b7fd8u: goto label_2b7fd8;
        case 0x2b8008u: goto label_2b8008;
        case 0x2b8018u: goto label_2b8018;
        case 0x2b8020u: goto label_2b8020;
        case 0x2b8030u: goto label_2b8030;
        case 0x2b8038u: goto label_2b8038;
        case 0x2b8048u: goto label_2b8048;
        case 0x2b8060u: goto label_2b8060;
        case 0x2b8098u: goto label_2b8098;
        case 0x2b80a8u: goto label_2b80a8;
        case 0x2b80b0u: goto label_2b80b0;
        case 0x2b80c0u: goto label_2b80c0;
        case 0x2b80c8u: goto label_2b80c8;
        case 0x2b8134u: goto label_2b8134;
        case 0x2b8144u: goto label_2b8144;
        case 0x2b8160u: goto label_2b8160;
        case 0x2b8174u: goto label_2b8174;
        case 0x2b8198u: goto label_2b8198;
        case 0x2b8208u: goto label_2b8208;
        case 0x2b8210u: goto label_2b8210;
        case 0x2b8218u: goto label_2b8218;
        case 0x2b8248u: goto label_2b8248;
        case 0x2b8258u: goto label_2b8258;
        case 0x2b8268u: goto label_2b8268;
        case 0x2b8278u: goto label_2b8278;
        case 0x2b8294u: goto label_2b8294;
        case 0x2b82d4u: goto label_2b82d4;
        default: break;
    }

    ctx->pc = 0x2b7910u;

    // 0x2b7910: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2b7910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b7914: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x2b7914u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b7918: 0x1020011d  beqz        $at, . + 4 + (0x11D << 2)
    ctx->pc = 0x2B7918u;
    {
        const bool branch_taken_0x2b7918 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7918) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7920u;
    // 0x2b7920: 0x1060011b  beqz        $v1, . + 4 + (0x11B << 2)
    ctx->pc = 0x2B7920u;
    {
        const bool branch_taken_0x2b7920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7920) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7928u;
    // 0x2b7928: 0x10800119  beqz        $a0, . + 4 + (0x119 << 2)
    ctx->pc = 0x2B7928u;
    {
        const bool branch_taken_0x2b7928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7928) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7930u;
    // 0x2b7930: 0x10c00117  beqz        $a2, . + 4 + (0x117 << 2)
    ctx->pc = 0x2B7930u;
    {
        const bool branch_taken_0x2b7930 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7930) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7938u;
    // 0x2b7938: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x2b7938u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b793c: 0x35840  sll         $t3, $v1, 1
    ctx->pc = 0x2b793cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2b7940: 0x90e50014  lbu         $a1, 0x14($a3)
    ctx->pc = 0x2b7940u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x2b7944: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2b7944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2b7948: 0x1645021  addu        $t2, $t3, $a0
    ctx->pc = 0x2b7948u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x2b794c: 0x2463f030  addiu       $v1, $v1, -0xFD0
    ctx->pc = 0x2b794cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963248));
    // 0x2b7950: 0x254cfffe  addiu       $t4, $t2, -0x2
    ctx->pc = 0x2b7950u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967294));
    // 0x2b7954: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x2b7954u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2b7958: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2b7958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b795c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2b795cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b7960: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2b7960u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2b7964: 0xa145fffe  sb          $a1, -0x2($t2)
    ctx->pc = 0x2b7964u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4294967294), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b7968: 0xa143ffff  sb          $v1, -0x1($t2)
    ctx->pc = 0x2b7968u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b796c: 0x90ed0014  lbu         $t5, 0x14($a3)
    ctx->pc = 0x2b796cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x2b7970: 0x80c9000d  lb          $t1, 0xD($a2)
    ctx->pc = 0x2b7970u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x2b7974: 0x80c8000c  lb          $t0, 0xC($a2)
    ctx->pc = 0x2b7974u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2b7978: 0x80cf0011  lb          $t7, 0x11($a2)
    ctx->pc = 0x2b7978u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 17)));
    // 0x2b797c: 0x80ce0010  lb          $t6, 0x10($a2)
    ctx->pc = 0x2b797cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x2b7980: 0x80c5000f  lb          $a1, 0xF($a2)
    ctx->pc = 0x2b7980u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 15)));
    // 0x2b7984: 0x80c7000e  lb          $a3, 0xE($a2)
    ctx->pc = 0x2b7984u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x2b7988: 0x2da10029  sltiu       $at, $t5, 0x29
    ctx->pc = 0x2b7988u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x2b798c: 0x80d80012  lb          $t8, 0x12($a2)
    ctx->pc = 0x2b798cu;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x2b7990: 0x1091821  addu        $v1, $t0, $t1
    ctx->pc = 0x2b7990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2b7994: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x2b7994u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x2b7998: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x2b7998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2b799c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2b799cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2b79a0: 0x30e7021  addu        $t6, $t8, $t6
    ctx->pc = 0x2b79a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 14)));
    // 0x2b79a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2b79a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b79a8: 0x102000f9  beqz        $at, . + 4 + (0xF9 << 2)
    ctx->pc = 0x2B79A8u;
    {
        const bool branch_taken_0x2b79a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B79A8u;
        // 0x2b79ac: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b79a8) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B79B0u;
    // 0x2b79b0: 0x3c0e003c  lui         $t6, 0x3C
    ctx->pc = 0x2b79b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)60 << 16));
    // 0x2b79b4: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x2b79b4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x2b79b8: 0x25ceb370  addiu       $t6, $t6, -0x4C90
    ctx->pc = 0x2b79b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294947696));
    // 0x2b79bc: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x2b79bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x2b79c0: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x2b79c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2b79c4: 0x1a00008  jr          $t5
    ctx->pc = 0x2B79C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B79CCu: goto label_2b79cc;
            case 0x2B7A08u: goto label_2b7a08;
            case 0x2B7A34u: goto label_2b7a34;
            case 0x2B7A70u: goto label_2b7a70;
            case 0x2B7AA8u: goto label_2b7aa8;
            case 0x2B7AC8u: goto label_2b7ac8;
            case 0x2B7AE8u: goto label_2b7ae8;
            case 0x2B7B24u: goto label_2b7b24;
            case 0x2B7B78u: goto label_2b7b78;
            case 0x2B7C10u: goto label_2b7c10;
            case 0x2B7C28u: goto label_2b7c28;
            case 0x2B7C40u: goto label_2b7c40;
            case 0x2B7C5Cu: goto label_2b7c5c;
            case 0x2B7C8Cu: goto label_2b7c8c;
            case 0x2B7CA4u: goto label_2b7ca4;
            case 0x2B7CBCu: goto label_2b7cbc;
            case 0x2B7CD4u: goto label_2b7cd4;
            case 0x2B7D00u: goto label_2b7d00;
            case 0x2B7D38u: goto label_2b7d38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B79C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B79CCu;
label_2b79cc:
    // 0x2b79cc: 0x80c70008  lb          $a3, 0x8($a2)
    ctx->pc = 0x2b79ccu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b79d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2b79d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b79d4: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x2b79d4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x2b79d8: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x2b79d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2b79dc: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B79DCu;
    {
        const bool branch_taken_0x2b79dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b79dc) {
            ctx->pc = 0x2B79F8u;
            goto label_2b79f8;
        }
    }
    ctx->pc = 0x2B79E4u;
    // 0x2b79e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b79e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b79e8: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B79E8u;
    {
        const bool branch_taken_0x2b79e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b79e8) {
            ctx->pc = 0x2B79F8u;
            goto label_2b79f8;
        }
    }
    ctx->pc = 0x2B79F0u;
    // 0x2b79f0: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x2B79F0u;
    {
        const bool branch_taken_0x2b79f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b79f0) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B79F8u;
label_2b79f8:
    // 0x2b79f8: 0x1641821  addu        $v1, $t3, $a0
    ctx->pc = 0x2b79f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x2b79fc: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x2b79fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2b7a00: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x2B7A00u;
    {
        const bool branch_taken_0x2b7a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A00u;
        // 0x2b7a04: 0xa064ffff  sb          $a0, -0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a00) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7A08u;
label_2b7a08:
    // 0x2b7a08: 0x80c30008  lb          $v1, 0x8($a2)
    ctx->pc = 0x2b7a08u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b7a0c: 0x106000e0  beqz        $v1, . + 4 + (0xE0 << 2)
    ctx->pc = 0x2B7A0Cu;
    {
        const bool branch_taken_0x2b7a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7a0c) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7A14u;
    // 0x2b7a14: 0x80c30009  lb          $v1, 0x9($a2)
    ctx->pc = 0x2b7a14u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x2b7a18: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2b7a18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b7a1c: 0x102000dc  beqz        $at, . + 4 + (0xDC << 2)
    ctx->pc = 0x2B7A1Cu;
    {
        const bool branch_taken_0x2b7a1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7a1c) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7A24u;
    // 0x2b7a24: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7a24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7a28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2b7a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b7a2c: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x2B7A2Cu;
    {
        const bool branch_taken_0x2b7a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A2Cu;
        // 0x2b7a30: 0xa1830000  sb          $v1, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a2c) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7A34u;
label_2b7a34:
    // 0x2b7a34: 0x80c70008  lb          $a3, 0x8($a2)
    ctx->pc = 0x2b7a34u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b7a38: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2b7a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b7a3c: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x2b7a3cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x2b7a40: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x2b7a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2b7a44: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B7A44u;
    {
        const bool branch_taken_0x2b7a44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7a44) {
            ctx->pc = 0x2B7A60u;
            goto label_2b7a60;
        }
    }
    ctx->pc = 0x2B7A4Cu;
    // 0x2b7a4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b7a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b7a50: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7A50u;
    {
        const bool branch_taken_0x2b7a50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7a50) {
            ctx->pc = 0x2B7A60u;
            goto label_2b7a60;
        }
    }
    ctx->pc = 0x2B7A58u;
    // 0x2b7a58: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x2B7A58u;
    {
        const bool branch_taken_0x2b7a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7a58) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7A60u;
label_2b7a60:
    // 0x2b7a60: 0x1641821  addu        $v1, $t3, $a0
    ctx->pc = 0x2b7a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x2b7a64: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x2b7a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2b7a68: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x2B7A68u;
    {
        const bool branch_taken_0x2b7a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A68u;
        // 0x2b7a6c: 0xa064ffff  sb          $a0, -0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a68) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7A70u;
label_2b7a70:
    // 0x2b7a70: 0x80c40009  lb          $a0, 0x9($a2)
    ctx->pc = 0x2b7a70u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x2b7a74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b7a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b7a78: 0x148300b3  bne         $a0, $v1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x2B7A78u;
    {
        const bool branch_taken_0x2b7a78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b7a78) {
            ctx->pc = 0x2B7D48u;
            goto label_2b7d48;
        }
    }
    ctx->pc = 0x2B7A80u;
    // 0x2b7a80: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x2b7a80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b7a84: 0x28830003  slti        $v1, $a0, 0x3
    ctx->pc = 0x2b7a84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2b7a88: 0x146000ad  bnez        $v1, . + 4 + (0xAD << 2)
    ctx->pc = 0x2B7A88u;
    {
        const bool branch_taken_0x2b7a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7a88) {
            ctx->pc = 0x2B7D40u;
            goto label_2b7d40;
        }
    }
    ctx->pc = 0x2B7A90u;
    // 0x2b7a90: 0x28810006  slti        $at, $a0, 0x6
    ctx->pc = 0x2b7a90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b7a94: 0x142000ac  bnez        $at, . + 4 + (0xAC << 2)
    ctx->pc = 0x2B7A94u;
    {
        const bool branch_taken_0x2b7a94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7a94) {
            ctx->pc = 0x2B7D48u;
            goto label_2b7d48;
        }
    }
    ctx->pc = 0x2B7A9Cu;
    // 0x2b7a9c: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x2b7a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2b7aa0: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x2B7AA0u;
    {
        const bool branch_taken_0x2b7aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7AA0u;
        // 0x2b7aa4: 0xa143ffff  sb          $v1, -0x1($t2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7aa0) {
            ctx->pc = 0x2B7D48u;
            goto label_2b7d48;
        }
    }
    ctx->pc = 0x2B7AA8u;
label_2b7aa8:
    // 0x2b7aa8: 0x80c30009  lb          $v1, 0x9($a2)
    ctx->pc = 0x2b7aa8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x2b7aac: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2b7aacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b7ab0: 0x102000b7  beqz        $at, . + 4 + (0xB7 << 2)
    ctx->pc = 0x2B7AB0u;
    {
        const bool branch_taken_0x2b7ab0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7ab0) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7AB8u;
    // 0x2b7ab8: 0x9143ffff  lbu         $v1, -0x1($t2)
    ctx->pc = 0x2b7ab8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4294967295)));
    // 0x2b7abc: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x2b7abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x2b7ac0: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x2B7AC0u;
    {
        const bool branch_taken_0x2b7ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7AC0u;
        // 0x2b7ac4: 0xa143ffff  sb          $v1, -0x1($t2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7ac0) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7AC8u;
label_2b7ac8:
    // 0x2b7ac8: 0x80c30009  lb          $v1, 0x9($a2)
    ctx->pc = 0x2b7ac8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x2b7acc: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2b7accu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b7ad0: 0x102000af  beqz        $at, . + 4 + (0xAF << 2)
    ctx->pc = 0x2B7AD0u;
    {
        const bool branch_taken_0x2b7ad0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7ad0) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7AD8u;
    // 0x2b7ad8: 0x9143ffff  lbu         $v1, -0x1($t2)
    ctx->pc = 0x2b7ad8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4294967295)));
    // 0x2b7adc: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2b7adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2b7ae0: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x2B7AE0u;
    {
        const bool branch_taken_0x2b7ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7AE0u;
        // 0x2b7ae4: 0xa143ffff  sb          $v1, -0x1($t2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7ae0) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7AE8u;
label_2b7ae8:
    // 0x2b7ae8: 0x29210003  slti        $at, $t1, 0x3
    ctx->pc = 0x2b7ae8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2b7aec: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B7AECu;
    {
        const bool branch_taken_0x2b7aec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7aec) {
            ctx->pc = 0x2B7B08u;
            goto label_2b7b08;
        }
    }
    ctx->pc = 0x2B7AF4u;
    // 0x2b7af4: 0xe82821  addu        $a1, $a3, $t0
    ctx->pc = 0x2b7af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2b7af8: 0x1ca00003  bgtz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7AF8u;
    {
        const bool branch_taken_0x2b7af8 = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x2b7af8) {
            ctx->pc = 0x2B7B08u;
            goto label_2b7b08;
        }
    }
    ctx->pc = 0x2B7B00u;
    // 0x2b7b00: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x2b7b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2b7b04: 0xa145ffff  sb          $a1, -0x1($t2)
    ctx->pc = 0x2b7b04u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 5));
label_2b7b08:
    // 0x2b7b08: 0x80c7000d  lb          $a3, 0xD($a2)
    ctx->pc = 0x2b7b08u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x2b7b0c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2b7b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b7b10: 0x14e50004  bne         $a3, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B7B10u;
    {
        const bool branch_taken_0x2b7b10 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b7b10) {
            ctx->pc = 0x2B7B24u;
            goto label_2b7b24;
        }
    }
    ctx->pc = 0x2B7B18u;
    // 0x2b7b18: 0x1642021  addu        $a0, $t3, $a0
    ctx->pc = 0x2b7b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x2b7b1c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2b7b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2b7b20: 0xa085ffff  sb          $a1, -0x1($a0)
    ctx->pc = 0x2b7b20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4294967295), (uint8_t)GPR_U32(ctx, 5));
label_2b7b24:
    // 0x2b7b24: 0x80c4000f  lb          $a0, 0xF($a2)
    ctx->pc = 0x2b7b24u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 15)));
    // 0x2b7b28: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B7B28u;
    {
        const bool branch_taken_0x2b7b28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7b28) {
            ctx->pc = 0x2B7B4Cu;
            goto label_2b7b4c;
        }
    }
    ctx->pc = 0x2B7B30u;
    // 0x2b7b30: 0x80c4000b  lb          $a0, 0xB($a2)
    ctx->pc = 0x2b7b30u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 11)));
    // 0x2b7b34: 0x18800005  blez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B7B34u;
    {
        const bool branch_taken_0x2b7b34 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x2b7b34) {
            ctx->pc = 0x2B7B4Cu;
            goto label_2b7b4c;
        }
    }
    ctx->pc = 0x2B7B3Cu;
    // 0x2b7b3c: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7b3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7b40: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2b7b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2b7b44: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x2B7B44u;
    {
        const bool branch_taken_0x2b7b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7B44u;
        // 0x2b7b48: 0xa1830000  sb          $v1, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7b44) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7B4Cu;
label_2b7b4c:
    // 0x2b7b4c: 0x80c4000b  lb          $a0, 0xB($a2)
    ctx->pc = 0x2b7b4cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 11)));
    // 0x2b7b50: 0x1480008f  bnez        $a0, . + 4 + (0x8F << 2)
    ctx->pc = 0x2B7B50u;
    {
        const bool branch_taken_0x2b7b50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7b50) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7B58u;
    // 0x2b7b58: 0x80c4000d  lb          $a0, 0xD($a2)
    ctx->pc = 0x2b7b58u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x2b7b5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2b7b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b7b60: 0x1083008b  beq         $a0, $v1, . + 4 + (0x8B << 2)
    ctx->pc = 0x2B7B60u;
    {
        const bool branch_taken_0x2b7b60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7b60) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7B68u;
    // 0x2b7b68: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7b68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7b6c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2b7b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2b7b70: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x2B7B70u;
    {
        const bool branch_taken_0x2b7b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7B70u;
        // 0x2b7b74: 0xa1830000  sb          $v1, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7b70) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7B78u;
label_2b7b78:
    // 0x2b7b78: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B7B78u;
    {
        const bool branch_taken_0x2b7b78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7b78) {
            ctx->pc = 0x2B7B9Cu;
            goto label_2b7b9c;
        }
    }
    ctx->pc = 0x2B7B80u;
    // 0x2b7b80: 0x80c5000b  lb          $a1, 0xB($a2)
    ctx->pc = 0x2b7b80u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 11)));
    // 0x2b7b84: 0x18a00005  blez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B7B84u;
    {
        const bool branch_taken_0x2b7b84 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x2b7b84) {
            ctx->pc = 0x2B7B9Cu;
            goto label_2b7b9c;
        }
    }
    ctx->pc = 0x2B7B8Cu;
    // 0x2b7b8c: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7b8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7b90: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2b7b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2b7b94: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B7B94u;
    {
        const bool branch_taken_0x2b7b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7B94u;
        // 0x2b7b98: 0xa1830000  sb          $v1, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7b94) {
            ctx->pc = 0x2B7BC0u;
            goto label_2b7bc0;
        }
    }
    ctx->pc = 0x2B7B9Cu;
label_2b7b9c:
    // 0x2b7b9c: 0x80c5000b  lb          $a1, 0xB($a2)
    ctx->pc = 0x2b7b9cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 11)));
    // 0x2b7ba0: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B7BA0u;
    {
        const bool branch_taken_0x2b7ba0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7ba0) {
            ctx->pc = 0x2B7BC0u;
            goto label_2b7bc0;
        }
    }
    ctx->pc = 0x2B7BA8u;
    // 0x2b7ba8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2b7ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b7bac: 0x11230004  beq         $t1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B7BACu;
    {
        const bool branch_taken_0x2b7bac = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7bac) {
            ctx->pc = 0x2B7BC0u;
            goto label_2b7bc0;
        }
    }
    ctx->pc = 0x2B7BB4u;
    // 0x2b7bb4: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7bb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7bb8: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2b7bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2b7bbc: 0xa1830000  sb          $v1, 0x0($t4)
    ctx->pc = 0x2b7bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
label_2b7bc0:
    // 0x2b7bc0: 0x80c3000d  lb          $v1, 0xD($a2)
    ctx->pc = 0x2b7bc0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x2b7bc4: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x2b7bc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2b7bc8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B7BC8u;
    {
        const bool branch_taken_0x2b7bc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7bc8) {
            ctx->pc = 0x2B7BF0u;
            goto label_2b7bf0;
        }
    }
    ctx->pc = 0x2B7BD0u;
    // 0x2b7bd0: 0x80c5000e  lb          $a1, 0xE($a2)
    ctx->pc = 0x2b7bd0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x2b7bd4: 0x80c3000c  lb          $v1, 0xC($a2)
    ctx->pc = 0x2b7bd4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2b7bd8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2b7bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2b7bdc: 0x1c600004  bgtz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B7BDCu;
    {
        const bool branch_taken_0x2b7bdc = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2b7bdc) {
            ctx->pc = 0x2B7BF0u;
            goto label_2b7bf0;
        }
    }
    ctx->pc = 0x2B7BE4u;
    // 0x2b7be4: 0x24050046  addiu       $a1, $zero, 0x46
    ctx->pc = 0x2b7be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2b7be8: 0x1641821  addu        $v1, $t3, $a0
    ctx->pc = 0x2b7be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x2b7bec: 0xa065ffff  sb          $a1, -0x1($v1)
    ctx->pc = 0x2b7becu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 5));
label_2b7bf0:
    // 0x2b7bf0: 0x80c5000d  lb          $a1, 0xD($a2)
    ctx->pc = 0x2b7bf0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x2b7bf4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b7bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b7bf8: 0x14a30065  bne         $a1, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x2B7BF8u;
    {
        const bool branch_taken_0x2b7bf8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b7bf8) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7C00u;
    // 0x2b7c00: 0x1641821  addu        $v1, $t3, $a0
    ctx->pc = 0x2b7c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x2b7c04: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x2b7c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x2b7c08: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2B7C08u;
    {
        const bool branch_taken_0x2b7c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7C08u;
        // 0x2b7c0c: 0xa064ffff  sb          $a0, -0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7c08) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7C10u;
label_2b7c10:
    // 0x2b7c10: 0x14a0005f  bnez        $a1, . + 4 + (0x5F << 2)
    ctx->pc = 0x2B7C10u;
    {
        const bool branch_taken_0x2b7c10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7c10) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7C18u;
    // 0x2b7c18: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7c18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7c1c: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x2b7c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x2b7c20: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2B7C20u;
    {
        const bool branch_taken_0x2b7c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7C20u;
        // 0x2b7c24: 0xa1830000  sb          $v1, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7c20) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7C28u;
label_2b7c28:
    // 0x2b7c28: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x2b7c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2b7c2c: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2b7c2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b7c30: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7C30u;
    {
        const bool branch_taken_0x2b7c30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7c30) {
            ctx->pc = 0x2B7C40u;
            goto label_2b7c40;
        }
    }
    ctx->pc = 0x2B7C38u;
    // 0x2b7c38: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x2b7c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2b7c3c: 0xa143ffff  sb          $v1, -0x1($t2)
    ctx->pc = 0x2b7c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 3));
label_2b7c40:
    // 0x2b7c40: 0x80c3000d  lb          $v1, 0xD($a2)
    ctx->pc = 0x2b7c40u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x2b7c44: 0x14600052  bnez        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x2B7C44u;
    {
        const bool branch_taken_0x2b7c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7c44) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7C4Cu;
    // 0x2b7c4c: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7c4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7c50: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2b7c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2b7c54: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2B7C54u;
    {
        const bool branch_taken_0x2b7c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7C54u;
        // 0x2b7c58: 0xa1830000  sb          $v1, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7c54) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7C5Cu;
label_2b7c5c:
    // 0x2b7c5c: 0x11200045  beqz        $t1, . + 4 + (0x45 << 2)
    ctx->pc = 0x2B7C5Cu;
    {
        const bool branch_taken_0x2b7c5c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7c5c) {
            ctx->pc = 0x2B7D74u;
            goto label_2b7d74;
        }
    }
    ctx->pc = 0x2B7C64u;
label_2b7c64:
    // 0x2b7c64: 0x80c5000e  lb          $a1, 0xE($a2)
    ctx->pc = 0x2b7c64u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x2b7c68: 0x80c3000c  lb          $v1, 0xC($a2)
    ctx->pc = 0x2b7c68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2b7c6c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2b7c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2b7c70: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2b7c70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b7c74: 0x10200046  beqz        $at, . + 4 + (0x46 << 2)
    ctx->pc = 0x2B7C74u;
    {
        const bool branch_taken_0x2b7c74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7c74) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7C7Cu;
    // 0x2b7c7c: 0x1641821  addu        $v1, $t3, $a0
    ctx->pc = 0x2b7c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x2b7c80: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x2b7c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2b7c84: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2B7C84u;
    {
        const bool branch_taken_0x2b7c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7C84u;
        // 0x2b7c88: 0xa064ffff  sb          $a0, -0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7c84) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7C8Cu;
label_2b7c8c:
    // 0x2b7c8c: 0x2b010002  slti        $at, $t8, 0x2
    ctx->pc = 0x2b7c8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b7c90: 0x1420003f  bnez        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x2B7C90u;
    {
        const bool branch_taken_0x2b7c90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7c90) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7C98u;
    // 0x2b7c98: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2b7c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2b7c9c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2B7C9Cu;
    {
        const bool branch_taken_0x2b7c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7C9Cu;
        // 0x2b7ca0: 0xa143ffff  sb          $v1, -0x1($t2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7c9c) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7CA4u;
label_2b7ca4:
    // 0x2b7ca4: 0x2b010002  slti        $at, $t8, 0x2
    ctx->pc = 0x2b7ca4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b7ca8: 0x14200039  bnez        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x2B7CA8u;
    {
        const bool branch_taken_0x2b7ca8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7ca8) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7CB0u;
    // 0x2b7cb0: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x2b7cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2b7cb4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2B7CB4u;
    {
        const bool branch_taken_0x2b7cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7CB4u;
        // 0x2b7cb8: 0xa143ffff  sb          $v1, -0x1($t2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7cb4) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7CBCu;
label_2b7cbc:
    // 0x2b7cbc: 0x31e400ff  andi        $a0, $t7, 0xFF
    ctx->pc = 0x2b7cbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x2b7cc0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b7cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b7cc4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7CC4u;
    {
        const bool branch_taken_0x2b7cc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b7cc4) {
            ctx->pc = 0x2B7CD4u;
            goto label_2b7cd4;
        }
    }
    ctx->pc = 0x2B7CCCu;
    // 0x2b7ccc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2b7cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2b7cd0: 0xa143ffff  sb          $v1, -0x1($t2)
    ctx->pc = 0x2b7cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 3));
label_2b7cd4:
    // 0x2b7cd4: 0x80c30012  lb          $v1, 0x12($a2)
    ctx->pc = 0x2b7cd4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x2b7cd8: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2b7cd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b7cdc: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x2B7CDCu;
    {
        const bool branch_taken_0x2b7cdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7cdc) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7CE4u;
    // 0x2b7ce4: 0x80c3000f  lb          $v1, 0xF($a2)
    ctx->pc = 0x2b7ce4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 15)));
    // 0x2b7ce8: 0x1c600029  bgtz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x2B7CE8u;
    {
        const bool branch_taken_0x2b7ce8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2b7ce8) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7CF0u;
    // 0x2b7cf0: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7cf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7cf4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2b7cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2b7cf8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B7CF8u;
    {
        const bool branch_taken_0x2b7cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7CF8u;
        // 0x2b7cfc: 0xa1830000  sb          $v1, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7cf8) {
            ctx->pc = 0x2B7D38u;
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7D00u;
label_2b7d00:
    // 0x2b7d00: 0x31e400ff  andi        $a0, $t7, 0xFF
    ctx->pc = 0x2b7d00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x2b7d04: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b7d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b7d08: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2B7D08u;
    {
        const bool branch_taken_0x2b7d08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7d08) {
            ctx->pc = 0x2B7D84u;
            goto label_2b7d84;
        }
    }
    ctx->pc = 0x2B7D10u;
label_2b7d10:
    // 0x2b7d10: 0x80c30012  lb          $v1, 0x12($a2)
    ctx->pc = 0x2b7d10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x2b7d14: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2b7d14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b7d18: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x2B7D18u;
    {
        const bool branch_taken_0x2b7d18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7d18) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7D20u;
    // 0x2b7d20: 0x80c3000f  lb          $v1, 0xF($a2)
    ctx->pc = 0x2b7d20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 15)));
    // 0x2b7d24: 0x1c60001a  bgtz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2B7D24u;
    {
        const bool branch_taken_0x2b7d24 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2b7d24) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7D2Cu;
    // 0x2b7d2c: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7d2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7d30: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2b7d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2b7d34: 0xa1830000  sb          $v1, 0x0($t4)
    ctx->pc = 0x2b7d34u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
label_2b7d38:
    // 0x2b7d38: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2B7D38u;
    {
        const bool branch_taken_0x2b7d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7d38) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7D40u;
label_2b7d40:
    // 0x2b7d40: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x2b7d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2b7d44: 0xa143ffff  sb          $v1, -0x1($t2)
    ctx->pc = 0x2b7d44u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 3));
label_2b7d48:
    // 0x2b7d48: 0x80c40009  lb          $a0, 0x9($a2)
    ctx->pc = 0x2b7d48u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x2b7d4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b7d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b7d50: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B7D50u;
    {
        const bool branch_taken_0x2b7d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7d50) {
            ctx->pc = 0x2B7D64u;
            goto label_2b7d64;
        }
    }
    ctx->pc = 0x2B7D58u;
    // 0x2b7d58: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b7d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b7d5c: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2B7D5Cu;
    {
        const bool branch_taken_0x2b7d5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b7d5c) {
            ctx->pc = 0x2B7D90u;
            goto label_2b7d90;
        }
    }
    ctx->pc = 0x2B7D64u;
label_2b7d64:
    // 0x2b7d64: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7d64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7d68: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2b7d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2b7d6c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2B7D6Cu;
    {
        const bool branch_taken_0x2b7d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D6Cu;
        // 0x2b7d70: 0xa1830000  sb          $v1, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d6c) {
            ctx->pc = 0x2B7D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b7d38;
        }
    }
    ctx->pc = 0x2B7D74u;
label_2b7d74:
    // 0x2b7d74: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x2b7d74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2b7d78: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2b7d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2b7d7c: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x2B7D7Cu;
    {
        const bool branch_taken_0x2b7d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D7Cu;
        // 0x2b7d80: 0xa1830000  sb          $v1, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d7c) {
            ctx->pc = 0x2B7C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b7c64;
        }
    }
    ctx->pc = 0x2B7D84u;
label_2b7d84:
    // 0x2b7d84: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x2b7d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x2b7d88: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2B7D88u;
    {
        const bool branch_taken_0x2b7d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D88u;
        // 0x2b7d8c: 0xa143ffff  sb          $v1, -0x1($t2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 10), 4294967295), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d88) {
            ctx->pc = 0x2B7D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b7d10;
        }
    }
    ctx->pc = 0x2B7D90u;
label_2b7d90:
    // 0x2b7d90: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7D98u;
    // 0x2b7d98: 0x0  nop
    ctx->pc = 0x2b7d98u;
    // NOP
    // 0x2b7d9c: 0x0  nop
    ctx->pc = 0x2b7d9cu;
    // NOP
    // 0x2b7da0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2b7da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7da4: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x2b7da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2b7da8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2b7da8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b7dac: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x2b7dacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2b7db0: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x2B7DB0u;
    {
        const bool branch_taken_0x2b7db0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7DB0u;
        // 0x2b7db4: 0x30650003  andi        $a1, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7db0) {
            ctx->pc = 0x2B7E20u;
            goto label_2b7e20;
        }
    }
    ctx->pc = 0x2B7DB8u;
    // 0x2b7db8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2b7db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b7dbc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2b7dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2b7dc0: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x2b7dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
    // 0x2b7dc4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2b7dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b7dc8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2b7dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b7dcc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2b7dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b7dd0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2b7dd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b7dd4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B7DD4u;
    {
        const bool branch_taken_0x2b7dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7dd4) {
            ctx->pc = 0x2B7E18u;
            goto label_2b7e18;
        }
    }
    ctx->pc = 0x2B7DDCu;
label_2b7ddc:
    // 0x2b7ddc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B7DDCu;
    {
        const bool branch_taken_0x2b7ddc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7ddc) {
            ctx->pc = 0x2B7DF0u;
            goto label_2b7df0;
        }
    }
    ctx->pc = 0x2B7DE4u;
    // 0x2b7de4: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x2b7de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2b7de8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7DE8u;
    {
        const bool branch_taken_0x2b7de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7DE8u;
        // 0x2b7dec: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7de8) {
            ctx->pc = 0x2B7DF8u;
            goto label_2b7df8;
        }
    }
    ctx->pc = 0x2B7DF0u;
label_2b7df0:
    // 0x2b7df0: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x2b7df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b7df4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2b7df4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b7df8:
    // 0x2b7df8: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x2b7df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2b7dfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b7dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b7e00: 0x30450003  andi        $a1, $v0, 0x3
    ctx->pc = 0x2b7e00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2b7e04: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x2b7e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b7e08: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2b7e08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b7e0c: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2B7E0Cu;
    {
        const bool branch_taken_0x2b7e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7e0c) {
            ctx->pc = 0x2B7DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b7ddc;
        }
    }
    ctx->pc = 0x2B7E14u;
    // 0x2b7e14: 0x0  nop
    ctx->pc = 0x2b7e14u;
    // NOP
label_2b7e18:
    // 0x2b7e18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B7E18u;
    {
        const bool branch_taken_0x2b7e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7E18u;
        // 0x2b7e1c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7e18) {
            ctx->pc = 0x2B7E24u;
            goto label_2b7e24;
        }
    }
    ctx->pc = 0x2B7E20u;
label_2b7e20:
    // 0x2b7e20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2b7e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b7e24:
    // 0x2b7e24: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7E2Cu;
    // 0x2b7e2c: 0x0  nop
    ctx->pc = 0x2b7e2cu;
    // NOP
    // 0x2b7e30: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2b7e30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7e34: 0x2883000a  slti        $v1, $a0, 0xA
    ctx->pc = 0x2b7e34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2b7e38: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B7E38u;
    {
        const bool branch_taken_0x2b7e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7E38u;
        // 0x2b7e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7e38) {
            ctx->pc = 0x2B7E44u;
            goto label_2b7e44;
        }
    }
    ctx->pc = 0x2B7E40u;
    // 0x2b7e40: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x2b7e40u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2b7e44:
    // 0x2b7e44: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2b7e44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7e48: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2b7e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2b7e4c: 0x2463ef40  addiu       $v1, $v1, -0x10C0
    ctx->pc = 0x2b7e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963008));
    // 0x2b7e50: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2b7e50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b7e54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b7e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b7e58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b7e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b7e5c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b7e5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b7e60: 0x28610018  slti        $at, $v1, 0x18
    ctx->pc = 0x2b7e60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2b7e64: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B7E64u;
    {
        const bool branch_taken_0x2b7e64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7e64) {
            ctx->pc = 0x2B7E88u;
            goto label_2b7e88;
        }
    }
    ctx->pc = 0x2B7E6Cu;
label_2b7e6c:
    // 0x2b7e6c: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x2b7e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x2b7e70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b7e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b7e74: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b7e74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b7e78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b7e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b7e7c: 0x28630018  slti        $v1, $v1, 0x18
    ctx->pc = 0x2b7e7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2b7e80: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B7E80u;
    {
        const bool branch_taken_0x2b7e80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7e80) {
            ctx->pc = 0x2B7E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b7e6c;
        }
    }
    ctx->pc = 0x2B7E88u;
label_2b7e88:
    // 0x2b7e88: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7E90u;
label_2b7e90:
    // 0x2b7e90: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2b7e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7e94: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x2b7e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2b7e98: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B7E98u;
    {
        const bool branch_taken_0x2b7e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7e98) {
            ctx->pc = 0x2B7EA4u;
            goto label_2b7ea4;
        }
    }
    ctx->pc = 0x2B7EA0u;
    // 0x2b7ea0: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x2b7ea0u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2b7ea4:
    // 0x2b7ea4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2b7ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7ea8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2b7ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2b7eac: 0x2442ef40  addiu       $v0, $v0, -0x10C0
    ctx->pc = 0x2b7eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963008));
    // 0x2b7eb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2b7eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b7eb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b7eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b7eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7EB8u;
        // 0x2b7ebc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7EC0u;
label_2b7ec0:
    // 0x2b7ec0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2b7ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7ec4: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x2b7ec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2b7ec8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B7EC8u;
    {
        const bool branch_taken_0x2b7ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7ec8) {
            ctx->pc = 0x2B7ED4u;
            goto label_2b7ed4;
        }
    }
    ctx->pc = 0x2B7ED0u;
    // 0x2b7ed0: 0x64040017  daddiu      $a0, $zero, 0x17
    ctx->pc = 0x2b7ed0u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)23);
label_2b7ed4:
    // 0x2b7ed4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2b7ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2b7ed8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2b7ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7edc: 0x2442eda0  addiu       $v0, $v0, -0x1260
    ctx->pc = 0x2b7edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962592));
    // 0x2b7ee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b7ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b7ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7EE4u;
        // 0x2b7ee8: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7EECu;
    // 0x2b7eec: 0x0  nop
    ctx->pc = 0x2b7eecu;
    // NOP
    // 0x2b7ef0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2b7ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7ef4: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x2b7ef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2b7ef8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B7EF8u;
    {
        const bool branch_taken_0x2b7ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7ef8) {
            ctx->pc = 0x2B7F04u;
            goto label_2b7f04;
        }
    }
    ctx->pc = 0x2B7F00u;
    // 0x2b7f00: 0x64040009  daddiu      $a0, $zero, 0x9
    ctx->pc = 0x2b7f00u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
label_2b7f04:
    // 0x2b7f04: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2b7f04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7f08: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2b7f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2b7f0c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2b7f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2b7f10: 0x2442ed71  addiu       $v0, $v0, -0x128F
    ctx->pc = 0x2b7f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962545));
    // 0x2b7f14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b7f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b7f18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b7f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b7f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7F1Cu;
        // 0x2b7f20: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7F24u;
    // 0x2b7f24: 0x0  nop
    ctx->pc = 0x2b7f24u;
    // NOP
    // 0x2b7f28: 0x0  nop
    ctx->pc = 0x2b7f28u;
    // NOP
    // 0x2b7f2c: 0x0  nop
    ctx->pc = 0x2b7f2cu;
    // NOP
    // 0x2b7f30: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2b7f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7f34: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x2b7f34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2b7f38: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B7F38u;
    {
        const bool branch_taken_0x2b7f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7f38) {
            ctx->pc = 0x2B7F44u;
            goto label_2b7f44;
        }
    }
    ctx->pc = 0x2B7F40u;
    // 0x2b7f40: 0x64040009  daddiu      $a0, $zero, 0x9
    ctx->pc = 0x2b7f40u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
label_2b7f44:
    // 0x2b7f44: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2b7f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b7f48: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2b7f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2b7f4c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2b7f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2b7f50: 0x2442ed70  addiu       $v0, $v0, -0x1290
    ctx->pc = 0x2b7f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962544));
    // 0x2b7f54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b7f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b7f58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b7f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b7f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7F5Cu;
        // 0x2b7f60: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7F64u;
    // 0x2b7f64: 0x0  nop
    ctx->pc = 0x2b7f64u;
    // NOP
    // 0x2b7f68: 0x0  nop
    ctx->pc = 0x2b7f68u;
    // NOP
    // 0x2b7f6c: 0x0  nop
    ctx->pc = 0x2b7f6cu;
    // NOP
    // 0x2b7f70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b7f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b7f74: 0x28a10016  slti        $at, $a1, 0x16
    ctx->pc = 0x2b7f74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x2b7f78: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b7f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b7f7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b7f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b7f80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b7f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b7f84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b7f84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7f88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b7f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b7f8c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b7f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7f90: 0x938681f4  lbu         $a2, -0x7E0C($gp)
    ctx->pc = 0x2b7f90u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935028)));
    // 0x2b7f94: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2b7f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7f98: 0x938381f5  lbu         $v1, -0x7E0B($gp)
    ctx->pc = 0x2b7f98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935029)));
    // 0x2b7f9c: 0xa3a6004c  sb          $a2, 0x4C($sp)
    ctx->pc = 0x2b7f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 6));
    // 0x2b7fa0: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2B7FA0u;
    {
        const bool branch_taken_0x2b7fa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7FA0u;
        // 0x2b7fa4: 0xa3a3004d  sb          $v1, 0x4D($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7fa0) {
            ctx->pc = 0x2B8048u;
            goto label_2b8048;
        }
    }
    ctx->pc = 0x2B7FA8u;
    // 0x2b7fa8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2b7fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2b7fac: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2b7facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b7fb0: 0x2442efa0  addiu       $v0, $v0, -0x1060
    ctx->pc = 0x2b7fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963104));
    // 0x2b7fb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b7fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b7fb8: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2B7FB8u;
    SET_GPR_U32(ctx, 31, 0x2B7FC0u);
    ctx->pc = 0x2B7FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7FB8u;
    // 0x2b7fbc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2B7FB8u, 0x2B7FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7FC0u;
label_2b7fc0:
    // 0x2b7fc0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2b7fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b7fc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b7fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7fc8: 0x24420031  addiu       $v0, $v0, 0x31
    ctx->pc = 0x2b7fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 49));
    // 0x2b7fcc: 0x27a5004c  addiu       $a1, $sp, 0x4C
    ctx->pc = 0x2b7fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2b7fd0: 0xc04841c  jal         func_121070
    ctx->pc = 0x2B7FD0u;
    SET_GPR_U32(ctx, 31, 0x2B7FD8u);
    ctx->pc = 0x2B7FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7FD0u;
    // 0x2b7fd4: 0xa3a2004c  sb          $v0, 0x4C($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x2B7FD0u, 0x2B7FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7FD8u;
label_2b7fd8:
    // 0x2b7fd8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2b7fd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b7fdc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b7fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b7fe0: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B7FE0u;
    {
        const bool branch_taken_0x2b7fe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7fe0) {
            ctx->pc = 0x2B8038u;
            goto label_2b8038;
        }
    }
    ctx->pc = 0x2B7FE8u;
    // 0x2b7fe8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b7fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b7fec: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2B7FECu;
    {
        const bool branch_taken_0x2b7fec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7fec) {
            ctx->pc = 0x2B8020u;
            goto label_2b8020;
        }
    }
    ctx->pc = 0x2B7FF4u;
    // 0x2b7ff4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b7ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b7ff8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7FF8u;
    {
        const bool branch_taken_0x2b7ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b7ff8) {
            ctx->pc = 0x2B8008u;
            goto label_2b8008;
        }
    }
    ctx->pc = 0x2B8000u;
    // 0x2b8000: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B8000u;
    {
        const bool branch_taken_0x2b8000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8000u;
        // 0x2b8004: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8000) {
            ctx->pc = 0x2B804Cu;
            goto label_2b804c;
        }
    }
    ctx->pc = 0x2B8008u;
label_2b8008:
    // 0x2b8008: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2b8008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2b800c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b800cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8010: 0xc04841c  jal         func_121070
    ctx->pc = 0x2B8010u;
    SET_GPR_U32(ctx, 31, 0x2B8018u);
    ctx->pc = 0x2B8014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8010u;
    // 0x2b8014: 0x24a5b418  addiu       $a1, $a1, -0x4BE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x2B8010u, 0x2B8018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8018u;
label_2b8018:
    // 0x2b8018: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B8018u;
    {
        const bool branch_taken_0x2b8018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8018) {
            ctx->pc = 0x2B8048u;
            goto label_2b8048;
        }
    }
    ctx->pc = 0x2B8020u;
label_2b8020:
    // 0x2b8020: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2b8020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2b8024: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b8024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8028: 0xc04841c  jal         func_121070
    ctx->pc = 0x2B8028u;
    SET_GPR_U32(ctx, 31, 0x2B8030u);
    ctx->pc = 0x2B802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8028u;
    // 0x2b802c: 0x24a5b420  addiu       $a1, $a1, -0x4BE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x2B8028u, 0x2B8030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8030u;
label_2b8030:
    // 0x2b8030: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B8030u;
    {
        const bool branch_taken_0x2b8030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8030) {
            ctx->pc = 0x2B8048u;
            goto label_2b8048;
        }
    }
    ctx->pc = 0x2B8038u;
label_2b8038:
    // 0x2b8038: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2b8038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2b803c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b803cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8040: 0xc04841c  jal         func_121070
    ctx->pc = 0x2B8040u;
    SET_GPR_U32(ctx, 31, 0x2B8048u);
    ctx->pc = 0x2B8044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8040u;
    // 0x2b8044: 0x24a5b428  addiu       $a1, $a1, -0x4BD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x2B8040u, 0x2B8048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8048u;
label_2b8048:
    // 0x2b8048: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b8048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2b804c:
    // 0x2b804c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b804cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b8050: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b8050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8054: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b8054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8058: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B805Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8058u;
        // 0x2b805c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8060u;
label_2b8060:
    // 0x2b8060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b8060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b8064: 0x28a1000a  slti        $at, $a1, 0xA
    ctx->pc = 0x2b8064u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2b8068: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b8068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b806c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b806cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b8070: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b8070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b8074: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b8074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8078: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B8078u;
    {
        const bool branch_taken_0x2b8078 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8078u;
        // 0x2b807c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8078) {
            ctx->pc = 0x2B80C8u;
            goto label_2b80c8;
        }
    }
    ctx->pc = 0x2B8080u;
    // 0x2b8080: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2b8080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2b8084: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2b8084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b8088: 0x2442ef70  addiu       $v0, $v0, -0x1090
    ctx->pc = 0x2b8088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963056));
    // 0x2b808c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b808cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b8090: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2B8090u;
    SET_GPR_U32(ctx, 31, 0x2B8098u);
    ctx->pc = 0x2B8094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8090u;
    // 0x2b8094: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2B8090u, 0x2B8098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8098u;
label_2b8098:
    // 0x2b8098: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x2b8098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b809c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b809cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b80a0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B80A0u;
    {
        const bool branch_taken_0x2b80a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b80a0) {
            ctx->pc = 0x2B80B0u;
            goto label_2b80b0;
        }
    }
    ctx->pc = 0x2B80A8u;
label_2b80a8:
    // 0x2b80a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B80A8u;
    {
        const bool branch_taken_0x2b80a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B80ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B80A8u;
        // 0x2b80ac: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b80a8) {
            ctx->pc = 0x2B80CCu;
            goto label_2b80cc;
        }
    }
    ctx->pc = 0x2B80B0u;
label_2b80b0:
    // 0x2b80b0: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2b80b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2b80b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b80b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b80b8: 0xc04841c  jal         func_121070
    ctx->pc = 0x2B80B8u;
    SET_GPR_U32(ctx, 31, 0x2B80C0u);
    ctx->pc = 0x2B80BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B80B8u;
    // 0x2b80bc: 0x24a5b430  addiu       $a1, $a1, -0x4BD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x2B80B8u, 0x2B80C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B80C0u;
label_2b80c0:
    // 0x2b80c0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2B80C0u;
    {
        const bool branch_taken_0x2b80c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b80c0) {
            ctx->pc = 0x2B80A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b80a8;
        }
    }
    ctx->pc = 0x2B80C8u;
label_2b80c8:
    // 0x2b80c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b80c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2b80cc:
    // 0x2b80cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b80ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b80d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b80d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b80d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B80D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B80D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B80D4u;
        // 0x2b80d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B80D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B80DCu;
    // 0x2b80dc: 0x0  nop
    ctx->pc = 0x2b80dcu;
    // NOP
    // 0x2b80e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2b80e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2b80e4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2b80e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2b80e8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b80e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2b80ec: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b80ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b80f0: 0x27b7009f  addiu       $s7, $sp, 0x9F
    ctx->pc = 0x2b80f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x2b80f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b80f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b80f8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2b80f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b80fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b80fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b8100: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b8100u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8104: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b8104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b8108: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2b8108u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b810c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b810cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b8110: 0x27b3009c  addiu       $s3, $sp, 0x9C
    ctx->pc = 0x2b8110u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2b8114: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b8114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b8118: 0x27b2009d  addiu       $s2, $sp, 0x9D
    ctx->pc = 0x2b8118u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 157));
    // 0x2b811c: 0x27b1009e  addiu       $s1, $sp, 0x9E
    ctx->pc = 0x2b811cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 158));
    // 0x2b8120: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b8120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b8124: 0xa3a0009c  sb          $zero, 0x9C($sp)
    ctx->pc = 0x2b8124u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8128: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x2b8128u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b812c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x2b812cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8130: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x2b8130u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
label_2b8134:
    // 0x2b8134: 0x2d41021  addu        $v0, $s6, $s4
    ctx->pc = 0x2b8134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x2b8138: 0x90500000  lbu         $s0, 0x0($v0)
    ctx->pc = 0x2b8138u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b813c: 0xc0a208c  jal         func_288230
    ctx->pc = 0x2B813Cu;
    SET_GPR_U32(ctx, 31, 0x2B8144u);
    ctx->pc = 0x2B8140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B813Cu;
    // 0x2b8140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x2B813Cu, 0x2B8144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8144u;
label_2b8144:
    // 0x2b8144: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b8144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b8148: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2b8148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2b814c: 0x54620030  bnel        $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2B814Cu;
    {
        const bool branch_taken_0x2b814c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b814c) {
            ctx->pc = 0x2B8150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B814Cu;
            // 0x2b8150: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8210u;
            goto label_2b8210;
        }
    }
    ctx->pc = 0x2B8154u;
    // 0x2b8154: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2b8154u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2b8158: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b8158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b815c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x2b815cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_2b8160:
    // 0x2b8160: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2b8160u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2b8164: 0x2a82000b  slti        $v0, $s4, 0xB
    ctx->pc = 0x2b8164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b8168: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2B8168u;
    {
        const bool branch_taken_0x2b8168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b8168) {
            ctx->pc = 0x2B8134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8134;
        }
    }
    ctx->pc = 0x2B8170u;
    // 0x2b8170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b8174:
    // 0x2b8174: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x2b8174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2b8178: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B8178u;
    {
        const bool branch_taken_0x2b8178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b8178) {
            ctx->pc = 0x2B81D0u;
            goto label_2b81d0;
        }
    }
    ctx->pc = 0x2B8180u;
    // 0x2b8180: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x2b8180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2b8184: 0x28a10004  slti        $at, $a1, 0x4
    ctx->pc = 0x2b8184u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b8188: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B8188u;
    {
        const bool branch_taken_0x2b8188 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8188) {
            ctx->pc = 0x2B81D0u;
            goto label_2b81d0;
        }
    }
    ctx->pc = 0x2B8190u;
    // 0x2b8190: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x2b8190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x2b8194: 0x2443009c  addiu       $v1, $v0, 0x9C
    ctx->pc = 0x2b8194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 156));
label_2b8198:
    // 0x2b8198: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2b8198u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b819c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B819Cu;
    {
        const bool branch_taken_0x2b819c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b819c) {
            ctx->pc = 0x2B81C0u;
            goto label_2b81c0;
        }
    }
    ctx->pc = 0x2B81A4u;
    // 0x2b81a4: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x2b81a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x2b81a8: 0x2443009c  addiu       $v1, $v0, 0x9C
    ctx->pc = 0x2b81a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 156));
    // 0x2b81ac: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2b81acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b81b0: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x2b81b0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b81b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B81B4u;
    {
        const bool branch_taken_0x2b81b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B81B4u;
        // 0x2b81b8: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b81b4) {
            ctx->pc = 0x2B81D0u;
            goto label_2b81d0;
        }
    }
    ctx->pc = 0x2B81BCu;
    // 0x2b81bc: 0x0  nop
    ctx->pc = 0x2b81bcu;
    // NOP
label_2b81c0:
    // 0x2b81c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b81c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b81c4: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x2b81c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b81c8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2B81C8u;
    {
        const bool branch_taken_0x2b81c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B81CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B81C8u;
        // 0x2b81cc: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b81c8) {
            ctx->pc = 0x2B8198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8198;
        }
    }
    ctx->pc = 0x2B81D0u;
label_2b81d0:
    // 0x2b81d0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2b81d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2b81d4: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x2b81d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b81d8: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2B81D8u;
    {
        const bool branch_taken_0x2b81d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B81D8u;
        // 0x2b81dc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b81d8) {
            ctx->pc = 0x2B8174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8174;
        }
    }
    ctx->pc = 0x2B81E0u;
    // 0x2b81e0: 0x92e90000  lbu         $t1, 0x0($s7)
    ctx->pc = 0x2b81e0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2b81e4: 0x11200024  beqz        $t1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2B81E4u;
    {
        const bool branch_taken_0x2b81e4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b81e4) {
            ctx->pc = 0x2B8278u;
            goto label_2b8278;
        }
    }
    ctx->pc = 0x2B81ECu;
    // 0x2b81ec: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x2b81ecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2b81f0: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2b81f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2b81f4: 0x92280000  lbu         $t0, 0x0($s1)
    ctx->pc = 0x2b81f4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2b81f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b81f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b81fc: 0x93a6009c  lbu         $a2, 0x9C($sp)
    ctx->pc = 0x2b81fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x2b8200: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x2B8200u;
    SET_GPR_U32(ctx, 31, 0x2B8208u);
    ctx->pc = 0x2B8204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8200u;
    // 0x2b8204: 0x24a5b438  addiu       $a1, $a1, -0x4BC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x2B8200u, 0x2B8208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8208u;
label_2b8208:
    // 0x2b8208: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2B8208u;
    {
        const bool branch_taken_0x2b8208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8208u;
        // 0x2b820c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8208) {
            ctx->pc = 0x2B8298u;
            goto label_2b8298;
        }
    }
    ctx->pc = 0x2B8210u;
label_2b8210:
    // 0x2b8210: 0xc0a1e64  jal         func_287990
    ctx->pc = 0x2B8210u;
    SET_GPR_U32(ctx, 31, 0x2B8218u);
    ctx->pc = 0x287990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287990u, 0x2B8210u, 0x2B8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8218u;
label_2b8218:
    // 0x2b8218: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b8218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b821c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2b821cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b8220: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B8220u;
    {
        const bool branch_taken_0x2b8220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b8220) {
            ctx->pc = 0x2B8268u;
            goto label_2b8268;
        }
    }
    ctx->pc = 0x2B8228u;
    // 0x2b8228: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b8228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b822c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B822Cu;
    {
        const bool branch_taken_0x2b822c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b822c) {
            ctx->pc = 0x2B8258u;
            goto label_2b8258;
        }
    }
    ctx->pc = 0x2B8234u;
    // 0x2b8234: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b8234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8238: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8238u;
    {
        const bool branch_taken_0x2b8238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b8238) {
            ctx->pc = 0x2B8248u;
            goto label_2b8248;
        }
    }
    ctx->pc = 0x2B8240u;
    // 0x2b8240: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x2B8240u;
    {
        const bool branch_taken_0x2b8240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8240) {
            ctx->pc = 0x2B8160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8160;
        }
    }
    ctx->pc = 0x2B8248u;
label_2b8248:
    // 0x2b8248: 0x93a2009c  lbu         $v0, 0x9C($sp)
    ctx->pc = 0x2b8248u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x2b824c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b824cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b8250: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x2B8250u;
    {
        const bool branch_taken_0x2b8250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8250u;
        // 0x2b8254: 0xa3a2009c  sb          $v0, 0x9C($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8250) {
            ctx->pc = 0x2B8160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8160;
        }
    }
    ctx->pc = 0x2B8258u;
label_2b8258:
    // 0x2b8258: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x2b8258u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2b825c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b825cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b8260: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x2B8260u;
    {
        const bool branch_taken_0x2b8260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8260u;
        // 0x2b8264: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8260) {
            ctx->pc = 0x2B8160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8160;
        }
    }
    ctx->pc = 0x2B8268u;
label_2b8268:
    // 0x2b8268: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x2b8268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2b826c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b8270: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x2B8270u;
    {
        const bool branch_taken_0x2b8270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8270u;
        // 0x2b8274: 0xa2e20000  sb          $v0, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8270) {
            ctx->pc = 0x2B8160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8160;
        }
    }
    ctx->pc = 0x2B8278u;
label_2b8278:
    // 0x2b8278: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x2b8278u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2b827c: 0x92280000  lbu         $t0, 0x0($s1)
    ctx->pc = 0x2b827cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2b8280: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2b8280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2b8284: 0x93a6009c  lbu         $a2, 0x9C($sp)
    ctx->pc = 0x2b8284u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x2b8288: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b8288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b828c: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x2B828Cu;
    SET_GPR_U32(ctx, 31, 0x2B8294u);
    ctx->pc = 0x2B8290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B828Cu;
    // 0x2b8290: 0x24a5b448  addiu       $a1, $a1, -0x4BB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x2B828Cu, 0x2B8294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8294u;
label_2b8294:
    // 0x2b8294: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2b8294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b8298:
    // 0x2b8298: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2b8298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b829c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b829cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b82a0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b82a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b82a4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b82a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b82a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b82a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b82ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b82acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b82b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b82b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b82b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b82b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b82b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b82b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b82bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B82BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B82BCu;
        // 0x2b82c0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B82BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B82C4u;
    // 0x2b82c4: 0x0  nop
    ctx->pc = 0x2b82c4u;
    // NOP
    // 0x2b82c8: 0x0  nop
    ctx->pc = 0x2b82c8u;
    // NOP
    // 0x2b82cc: 0x0  nop
    ctx->pc = 0x2b82ccu;
    // NOP
    // 0x2b82d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b82d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b82d4:
    // 0x2b82d4: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x2b82d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b82d8: 0xa0a00006  sb          $zero, 0x6($a1)
    ctx->pc = 0x2b82d8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b82dc: 0x24c60007  addiu       $a2, $a2, 0x7
    ctx->pc = 0x2b82dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x2b82e0: 0xa0a00007  sb          $zero, 0x7($a1)
    ctx->pc = 0x2b82e0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b82e4: 0x28c3000e  slti        $v1, $a2, 0xE
    ctx->pc = 0x2b82e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2b82e8: 0xa0a00008  sb          $zero, 0x8($a1)
    ctx->pc = 0x2b82e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b82ec: 0xa0a00009  sb          $zero, 0x9($a1)
    ctx->pc = 0x2b82ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b82f0: 0xa0a0000a  sb          $zero, 0xA($a1)
    ctx->pc = 0x2b82f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b82f4: 0xa0a0000b  sb          $zero, 0xB($a1)
    ctx->pc = 0x2b82f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b82f8: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2B82F8u;
    {
        const bool branch_taken_0x2b82f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B82FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B82F8u;
        // 0x2b82fc: 0xa0a0000c  sb          $zero, 0xC($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b82f8) {
            ctx->pc = 0x2B82D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b82d4;
        }
    }
    ctx->pc = 0x2B8300u;
    // 0x2b8300: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2b8300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b8304: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2b8304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b8308: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x2b8308u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b830c: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b830cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8310: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2b8310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2b8314: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x2b8314u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b8318: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x2b8318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2b831c: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x2b831cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8320: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2b8320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2b8324: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x2b8324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2b8328: 0xa0850004  sb          $a1, 0x4($a0)
    ctx->pc = 0x2b8328u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b832c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B832Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B832Cu;
        // 0x2b8330: 0xa0830005  sb          $v1, 0x5($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B832Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8334u;
    // 0x2b8334: 0x0  nop
    ctx->pc = 0x2b8334u;
    // NOP
    // 0x2b8338: 0x0  nop
    ctx->pc = 0x2b8338u;
    // NOP
    // 0x2b833c: 0x0  nop
    ctx->pc = 0x2b833cu;
    // NOP
    ctx->pc = 0x2b8340u;
}

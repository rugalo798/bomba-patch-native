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

// Function: sub_00141840
// Address: 0x141840 - 0x141ad0
void sub_00141840_0x141840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141840_0x141840");
#endif

    switch (ctx->pc) {
        case 0x141854u: goto label_141854;
        case 0x1418a8u: goto label_1418a8;
        case 0x1418e0u: goto label_1418e0;
        case 0x141918u: goto label_141918;
        case 0x141958u: goto label_141958;
        case 0x141964u: goto label_141964;
        case 0x1419a8u: goto label_1419a8;
        case 0x1419b0u: goto label_1419b0;
        case 0x1419b8u: goto label_1419b8;
        case 0x1419e8u: goto label_1419e8;
        case 0x141a00u: goto label_141a00;
        case 0x141a14u: goto label_141a14;
        case 0x141a24u: goto label_141a24;
        case 0x141a54u: goto label_141a54;
        case 0x141a6cu: goto label_141a6c;
        case 0x141aa8u: goto label_141aa8;
        case 0x141ac0u: goto label_141ac0;
        default: break;
    }

    ctx->pc = 0x141840u;

    // 0x141840: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x141844: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x141844u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141848: 0x8c6ba6f8  lw          $t3, -0x5908($v1)
    ctx->pc = 0x141848u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x4EA6F8u));
    // 0x14184c: 0x1160001a  beqz        $t3, . + 4 + (0x1A << 2)
    ctx->pc = 0x14184Cu;
    {
        const bool branch_taken_0x14184c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x141850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14184Cu;
        // 0x141850: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14184c) {
            ctx->pc = 0x1418B8u;
            goto label_1418b8;
        }
    }
    ctx->pc = 0x141854u;
label_141854:
    // 0x141854: 0x8d630004  lw          $v1, 0x4($t3)
    ctx->pc = 0x141854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x141858: 0x54640013  bnel        $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x141858u;
    {
        const bool branch_taken_0x141858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x141858) {
            ctx->pc = 0x14185Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141858u;
            // 0x14185c: 0x160502d  daddu       $t2, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1418A8u;
            goto label_1418a8;
        }
    }
    ctx->pc = 0x141860u;
    // 0x141860: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x141860u;
    {
        const bool branch_taken_0x141860 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x141864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141860u;
        // 0x141864: 0x8d690008  lw          $t1, 0x8($t3) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141860) {
            ctx->pc = 0x141884u;
            goto label_141884;
        }
    }
    ctx->pc = 0x141868u;
    // 0x141868: 0x8d680000  lw          $t0, 0x0($t3)
    ctx->pc = 0x141868u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x14186c: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x14186cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x141870: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x141874: 0xad480000  sw          $t0, 0x0($t2)
    ctx->pc = 0x141874u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 8));
    // 0x141878: 0x8ce7a6f8  lw          $a3, -0x5908($a3)
    ctx->pc = 0x141878u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4EA6F8u));
    // 0x14187c: 0xad670000  sw          $a3, 0x0($t3)
    ctx->pc = 0x14187cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 7));
    // 0x141880: 0xac6ba6f8  sw          $t3, -0x5908($v1)
    ctx->pc = 0x141880u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4EA6F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA6F8u, _value); } while (0);
label_141884:
    // 0x141884: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x141884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x141888: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x141888u;
    {
        const bool branch_taken_0x141888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x141888) {
            ctx->pc = 0x141894u;
            goto label_141894;
        }
    }
    ctx->pc = 0x141890u;
    // 0x141890: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x141890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_141894:
    // 0x141894: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x141894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x141898: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x141898u;
    {
        const bool branch_taken_0x141898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x141898) {
            ctx->pc = 0x1418B8u;
            goto label_1418b8;
        }
    }
    ctx->pc = 0x1418A0u;
    // 0x1418a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1418A0u;
    {
        const bool branch_taken_0x1418a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1418A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1418A0u;
        // 0x1418a4: 0x60602d  daddu       $t4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1418a0) {
            ctx->pc = 0x1418B8u;
            goto label_1418b8;
        }
    }
    ctx->pc = 0x1418A8u;
label_1418a8:
    // 0x1418a8: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x1418a8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1418ac: 0x1560ffe9  bnez        $t3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1418ACu;
    {
        const bool branch_taken_0x1418ac = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1418ac) {
            ctx->pc = 0x141854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141854;
        }
    }
    ctx->pc = 0x1418B4u;
    // 0x1418b4: 0x0  nop
    ctx->pc = 0x1418b4u;
    // NOP
label_1418b8:
    // 0x1418b8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1418B8u;
    {
        const bool branch_taken_0x1418b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1418b8) {
            ctx->pc = 0x1418C8u;
            goto label_1418c8;
        }
    }
    ctx->pc = 0x1418C0u;
    // 0x1418c0: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1418c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1418c4: 0xaf849b3c  sw          $a0, -0x64C4($gp)
    ctx->pc = 0x1418c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941500), GPR_U32(ctx, 4));
label_1418c8:
    // 0x1418c8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1418C8u;
    {
        const bool branch_taken_0x1418c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1418c8) {
            ctx->pc = 0x1418D8u;
            goto label_1418d8;
        }
    }
    ctx->pc = 0x1418D0u;
    // 0x1418d0: 0xaccc0000  sw          $t4, 0x0($a2)
    ctx->pc = 0x1418d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 12));
    // 0x1418d4: 0xaf8c9b38  sw          $t4, -0x64C8($gp)
    ctx->pc = 0x1418d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941496), GPR_U32(ctx, 12));
label_1418d8:
    // 0x1418d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1418D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1418D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1418E0u;
label_1418e0:
    // 0x1418e0: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1418E0u;
    {
        const bool branch_taken_0x1418e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1418e0) {
            ctx->pc = 0x1418ECu;
            goto label_1418ec;
        }
    }
    ctx->pc = 0x1418E8u;
    // 0x1418e8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1418e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1418ec:
    // 0x1418ec: 0x8050640  j           func_141900
    ctx->pc = 0x1418ECu;
    ctx->pc = 0x1418F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1418ECu;
    // 0x1418f0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141900u;
    goto label_141900;
    ctx->pc = 0x1418F4u;
    // 0x1418f4: 0x0  nop
    ctx->pc = 0x1418f4u;
    // NOP
    // 0x1418f8: 0x0  nop
    ctx->pc = 0x1418f8u;
    // NOP
    // 0x1418fc: 0x0  nop
    ctx->pc = 0x1418fcu;
    // NOP
label_141900:
    // 0x141900: 0x1080006f  beqz        $a0, . + 4 + (0x6F << 2)
    ctx->pc = 0x141900u;
    {
        const bool branch_taken_0x141900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x141900) {
            ctx->pc = 0x141AC0u;
            goto label_141ac0;
        }
    }
    ctx->pc = 0x141908u;
    // 0x141908: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14190c: 0x8c6aa6f8  lw          $t2, -0x5908($v1)
    ctx->pc = 0x14190cu;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x4EA6F8u));
    // 0x141910: 0x11400007  beqz        $t2, . + 4 + (0x7 << 2)
    ctx->pc = 0x141910u;
    {
        const bool branch_taken_0x141910 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x141910) {
            ctx->pc = 0x141930u;
            goto label_141930;
        }
    }
    ctx->pc = 0x141918u;
label_141918:
    // 0x141918: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x141918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x14191c: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14191Cu;
    {
        const bool branch_taken_0x14191c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x14191c) {
            ctx->pc = 0x141930u;
            goto label_141930;
        }
    }
    ctx->pc = 0x141924u;
    // 0x141924: 0x8d4a0000  lw          $t2, 0x0($t2)
    ctx->pc = 0x141924u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x141928: 0x1540fffb  bnez        $t2, . + 4 + (-0x5 << 2)
    ctx->pc = 0x141928u;
    {
        const bool branch_taken_0x141928 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x141928) {
            ctx->pc = 0x141918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141918;
        }
    }
    ctx->pc = 0x141930u;
label_141930:
    // 0x141930: 0x11400038  beqz        $t2, . + 4 + (0x38 << 2)
    ctx->pc = 0x141930u;
    {
        const bool branch_taken_0x141930 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x141930) {
            ctx->pc = 0x141A14u;
            goto label_141a14;
        }
    }
    ctx->pc = 0x141938u;
    // 0x141938: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x141938u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x14193c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14193cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x141940: 0x8c63a6fc  lw          $v1, -0x5904($v1)
    ctx->pc = 0x141940u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA6FCu));
    // 0x141944: 0x8d240004  lw          $a0, 0x4($t1)
    ctx->pc = 0x141944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x141948: 0x1483001b  bne         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x141948u;
    {
        const bool branch_taken_0x141948 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x141948) {
            ctx->pc = 0x1419B8u;
            goto label_1419b8;
        }
    }
    ctx->pc = 0x141950u;
    // 0x141950: 0x14a00017  bnez        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x141950u;
    {
        const bool branch_taken_0x141950 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x141950) {
            ctx->pc = 0x1419B0u;
            goto label_1419b0;
        }
    }
    ctx->pc = 0x141958u;
label_141958:
    // 0x141958: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x141958u;
    {
        const bool branch_taken_0x141958 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x141958) {
            ctx->pc = 0x141964u;
            goto label_141964;
        }
    }
    ctx->pc = 0x141960u;
    // 0x141960: 0xad26000c  sw          $a2, 0xC($t1)
    ctx->pc = 0x141960u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 6));
label_141964:
    // 0x141964: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x141964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x141968: 0x10a00055  beqz        $a1, . + 4 + (0x55 << 2)
    ctx->pc = 0x141968u;
    {
        const bool branch_taken_0x141968 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x141968) {
            ctx->pc = 0x141AC0u;
            goto label_141ac0;
        }
    }
    ctx->pc = 0x141970u;
    // 0x141970: 0x8d240008  lw          $a0, 0x8($t1)
    ctx->pc = 0x141970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x141974: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x141974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x141978: 0x14830051  bne         $a0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x141978u;
    {
        const bool branch_taken_0x141978 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x141978) {
            ctx->pc = 0x141AC0u;
            goto label_141ac0;
        }
    }
    ctx->pc = 0x141980u;
    // 0x141980: 0x8d24000c  lw          $a0, 0xC($t1)
    ctx->pc = 0x141980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x141984: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x141984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x141988: 0x1483004d  bne         $a0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x141988u;
    {
        const bool branch_taken_0x141988 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x141988) {
            ctx->pc = 0x141AC0u;
            goto label_141ac0;
        }
    }
    ctx->pc = 0x141990u;
    // 0x141990: 0xad450008  sw          $a1, 0x8($t2)
    ctx->pc = 0x141990u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 5));
    // 0x141994: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x141998: 0x8c64a6f0  lw          $a0, -0x5910($v1)
    ctx->pc = 0x141998u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4EA6F0u));
    // 0x14199c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14199cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1419a0: 0xad240000  sw          $a0, 0x0($t1)
    ctx->pc = 0x1419a0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 4));
    // 0x1419a4: 0xac69a6f0  sw          $t1, -0x5910($v1)
    ctx->pc = 0x1419a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x4EA6F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA6F0u, _value); } while (0);
label_1419a8:
    // 0x1419a8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1419A8u;
    {
        const bool branch_taken_0x1419a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1419a8) {
            ctx->pc = 0x141AC0u;
            goto label_141ac0;
        }
    }
    ctx->pc = 0x1419B0u;
label_1419b0:
    // 0x1419b0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1419B0u;
    {
        const bool branch_taken_0x1419b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1419B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1419B0u;
        // 0x1419b4: 0xad250008  sw          $a1, 0x8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1419b0) {
            ctx->pc = 0x141958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141958;
        }
    }
    ctx->pc = 0x1419B8u;
label_1419b8:
    // 0x1419b8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1419b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1419bc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1419bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1419c0: 0x8c68a6f0  lw          $t0, -0x5910($v1)
    ctx->pc = 0x1419c0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4EA6F0u));
    // 0x1419c4: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x1419c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1419c8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1419c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1419cc: 0xac87a6f0  sw          $a3, -0x5910($a0)
    ctx->pc = 0x1419ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4EA6F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA6F0u, _value); } while (0);
    // 0x1419d0: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x1419d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
    // 0x1419d4: 0x8c63a6fc  lw          $v1, -0x5904($v1)
    ctx->pc = 0x1419d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA6FCu));
    // 0x1419d8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1419D8u;
    {
        const bool branch_taken_0x1419d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1419DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1419D8u;
        // 0x1419dc: 0xad030004  sw          $v1, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1419d8) {
            ctx->pc = 0x1419E8u;
            goto label_1419e8;
        }
    }
    ctx->pc = 0x1419E0u;
    // 0x1419e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1419E0u;
    {
        const bool branch_taken_0x1419e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1419E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1419E0u;
        // 0x1419e4: 0xad050008  sw          $a1, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1419e0) {
            ctx->pc = 0x1419F0u;
            goto label_1419f0;
        }
    }
    ctx->pc = 0x1419E8u;
label_1419e8:
    // 0x1419e8: 0x8d250008  lw          $a1, 0x8($t1)
    ctx->pc = 0x1419e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1419ec: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x1419ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
label_1419f0:
    // 0x1419f0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1419F0u;
    {
        const bool branch_taken_0x1419f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1419f0) {
            ctx->pc = 0x141A00u;
            goto label_141a00;
        }
    }
    ctx->pc = 0x1419F8u;
    // 0x1419f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1419F8u;
    {
        const bool branch_taken_0x1419f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1419FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1419F8u;
        // 0x1419fc: 0xad06000c  sw          $a2, 0xC($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1419f8) {
            ctx->pc = 0x141A08u;
            goto label_141a08;
        }
    }
    ctx->pc = 0x141A00u;
label_141a00:
    // 0x141a00: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x141a00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x141a04: 0xad06000c  sw          $a2, 0xC($t0)
    ctx->pc = 0x141a04u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 6));
label_141a08:
    // 0x141a08: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x141a08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141a0c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x141A0Cu;
    {
        const bool branch_taken_0x141a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141A0Cu;
        // 0x141a10: 0xad480008  sw          $t0, 0x8($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141a0c) {
            ctx->pc = 0x141964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141964;
        }
    }
    ctx->pc = 0x141A14u;
label_141a14:
    // 0x141a14: 0x10a00024  beqz        $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x141A14u;
    {
        const bool branch_taken_0x141a14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a14) {
            ctx->pc = 0x141AA8u;
            goto label_141aa8;
        }
    }
    ctx->pc = 0x141A1Cu;
    // 0x141a1c: 0x10a40022  beq         $a1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x141A1Cu;
    {
        const bool branch_taken_0x141a1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x141a1c) {
            ctx->pc = 0x141AA8u;
            goto label_141aa8;
        }
    }
    ctx->pc = 0x141A24u;
label_141a24:
    // 0x141a24: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x141a28: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x141a28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x141a2c: 0x8c69a6f0  lw          $t1, -0x5910($v1)
    ctx->pc = 0x141a2cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4EA6F0u));
    // 0x141a30: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x141a30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x141a34: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x141a38: 0xace8a6f0  sw          $t0, -0x5910($a3)
    ctx->pc = 0x141a38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4EA6F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA6F0u, _value); } while (0);
    // 0x141a3c: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x141a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x141a40: 0x8c63a6fc  lw          $v1, -0x5904($v1)
    ctx->pc = 0x141a40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA6FCu));
    // 0x141a44: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x141A44u;
    {
        const bool branch_taken_0x141a44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x141A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141A44u;
        // 0x141a48: 0xad230004  sw          $v1, 0x4($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141a44) {
            ctx->pc = 0x141A54u;
            goto label_141a54;
        }
    }
    ctx->pc = 0x141A4Cu;
    // 0x141a4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x141A4Cu;
    {
        const bool branch_taken_0x141a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141A4Cu;
        // 0x141a50: 0xad250008  sw          $a1, 0x8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141a4c) {
            ctx->pc = 0x141A5Cu;
            goto label_141a5c;
        }
    }
    ctx->pc = 0x141A54u;
label_141a54:
    // 0x141a54: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x141a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141a58: 0xad250008  sw          $a1, 0x8($t1)
    ctx->pc = 0x141a58u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 5));
label_141a5c:
    // 0x141a5c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x141A5Cu;
    {
        const bool branch_taken_0x141a5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a5c) {
            ctx->pc = 0x141A6Cu;
            goto label_141a6c;
        }
    }
    ctx->pc = 0x141A64u;
    // 0x141a64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x141A64u;
    {
        const bool branch_taken_0x141a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141A64u;
        // 0x141a68: 0xad26000c  sw          $a2, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141a64) {
            ctx->pc = 0x141A74u;
            goto label_141a74;
        }
    }
    ctx->pc = 0x141A6Cu;
label_141a6c:
    // 0x141a6c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x141a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141a70: 0xad26000c  sw          $a2, 0xC($t1)
    ctx->pc = 0x141a70u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 6));
label_141a74:
    // 0x141a74: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x141a78: 0x8c68a6f4  lw          $t0, -0x590C($v1)
    ctx->pc = 0x141a78u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4EA6F4u));
    // 0x141a7c: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x141a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x141a80: 0x8ca5a6f8  lw          $a1, -0x5908($a1)
    ctx->pc = 0x141a80u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4EA6F8u));
    // 0x141a84: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x141a84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x141a88: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x141a88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x141a8c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x141a90: 0xacc7a6f4  sw          $a3, -0x590C($a2)
    ctx->pc = 0x141a90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4EA6F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA6F4u, _value); } while (0);
    // 0x141a94: 0xad050000  sw          $a1, 0x0($t0)
    ctx->pc = 0x141a94u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 5));
    // 0x141a98: 0xac68a6f8  sw          $t0, -0x5908($v1)
    ctx->pc = 0x141a98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4EA6F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA6F8u, _value); } while (0);
    // 0x141a9c: 0xad040004  sw          $a0, 0x4($t0)
    ctx->pc = 0x141a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 4));
    // 0x141aa0: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x141AA0u;
    {
        const bool branch_taken_0x141aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141AA0u;
        // 0x141aa4: 0xad090008  sw          $t1, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141aa0) {
            ctx->pc = 0x1419A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1419a8;
        }
    }
    ctx->pc = 0x141AA8u;
label_141aa8:
    // 0x141aa8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x141AA8u;
    {
        const bool branch_taken_0x141aa8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x141aa8) {
            ctx->pc = 0x141AC0u;
            goto label_141ac0;
        }
    }
    ctx->pc = 0x141AB0u;
    // 0x141ab0: 0x10c40003  beq         $a2, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x141AB0u;
    {
        const bool branch_taken_0x141ab0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x141ab0) {
            ctx->pc = 0x141AC0u;
            goto label_141ac0;
        }
    }
    ctx->pc = 0x141AB8u;
    // 0x141ab8: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x141AB8u;
    {
        const bool branch_taken_0x141ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141ab8) {
            ctx->pc = 0x141A24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141a24;
        }
    }
    ctx->pc = 0x141AC0u;
label_141ac0:
    // 0x141ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x141AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141AC8u;
    // 0x141ac8: 0x0  nop
    ctx->pc = 0x141ac8u;
    // NOP
    // 0x141acc: 0x0  nop
    ctx->pc = 0x141accu;
    // NOP
    ctx->pc = 0x141ad0u;
}

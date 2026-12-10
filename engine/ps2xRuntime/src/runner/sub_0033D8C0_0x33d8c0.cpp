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

// Function: sub_0033D8C0
// Address: 0x33d8c0 - 0x33dea0
void sub_0033D8C0_0x33d8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033D8C0_0x33d8c0");
#endif

    switch (ctx->pc) {
        case 0x33d9b4u: goto label_33d9b4;
        case 0x33d9bcu: goto label_33d9bc;
        case 0x33d9d0u: goto label_33d9d0;
        case 0x33d9d8u: goto label_33d9d8;
        case 0x33d9ecu: goto label_33d9ec;
        case 0x33d9f4u: goto label_33d9f4;
        case 0x33da08u: goto label_33da08;
        case 0x33da10u: goto label_33da10;
        case 0x33da20u: goto label_33da20;
        case 0x33da28u: goto label_33da28;
        case 0x33da4cu: goto label_33da4c;
        case 0x33da54u: goto label_33da54;
        case 0x33da60u: goto label_33da60;
        case 0x33da80u: goto label_33da80;
        case 0x33da88u: goto label_33da88;
        case 0x33daacu: goto label_33daac;
        case 0x33dab4u: goto label_33dab4;
        case 0x33dac4u: goto label_33dac4;
        case 0x33daccu: goto label_33dacc;
        case 0x33dad4u: goto label_33dad4;
        case 0x33daf8u: goto label_33daf8;
        case 0x33db00u: goto label_33db00;
        case 0x33db10u: goto label_33db10;
        case 0x33db18u: goto label_33db18;
        case 0x33db2cu: goto label_33db2c;
        case 0x33db34u: goto label_33db34;
        case 0x33db44u: goto label_33db44;
        case 0x33db4cu: goto label_33db4c;
        case 0x33db60u: goto label_33db60;
        case 0x33db68u: goto label_33db68;
        case 0x33db88u: goto label_33db88;
        case 0x33db9cu: goto label_33db9c;
        case 0x33dbccu: goto label_33dbcc;
        case 0x33dbd4u: goto label_33dbd4;
        case 0x33dbdcu: goto label_33dbdc;
        case 0x33dbf8u: goto label_33dbf8;
        case 0x33dc00u: goto label_33dc00;
        case 0x33dc08u: goto label_33dc08;
        case 0x33dc1cu: goto label_33dc1c;
        case 0x33dc24u: goto label_33dc24;
        case 0x33dc38u: goto label_33dc38;
        case 0x33dc54u: goto label_33dc54;
        case 0x33dc78u: goto label_33dc78;
        case 0x33dc80u: goto label_33dc80;
        case 0x33dc94u: goto label_33dc94;
        case 0x33dcc8u: goto label_33dcc8;
        case 0x33dce0u: goto label_33dce0;
        case 0x33dd04u: goto label_33dd04;
        case 0x33dd1cu: goto label_33dd1c;
        case 0x33dd24u: goto label_33dd24;
        case 0x33dd44u: goto label_33dd44;
        case 0x33dd50u: goto label_33dd50;
        case 0x33dd68u: goto label_33dd68;
        case 0x33dd80u: goto label_33dd80;
        case 0x33ddb0u: goto label_33ddb0;
        case 0x33ddc0u: goto label_33ddc0;
        case 0x33dde0u: goto label_33dde0;
        case 0x33ddecu: goto label_33ddec;
        case 0x33de24u: goto label_33de24;
        case 0x33de3cu: goto label_33de3c;
        case 0x33de60u: goto label_33de60;
        case 0x33de78u: goto label_33de78;
        case 0x33de80u: goto label_33de80;
        default: break;
    }

    ctx->pc = 0x33d8c0u;

    // 0x33d8c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33d8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x33d8c4: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33d8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d8c8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x33d8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x33d8cc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x33d8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x33d8d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33d8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33d8d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33d8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33d8d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33d8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33d8dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33d8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33d8e0: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33d8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d8e4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33d8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33d8e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33d8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33d8ec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33d8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33d8f0: 0x8c70025c  lw          $s0, 0x25C($v1)
    ctx->pc = 0x33d8f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 604)));
    // 0x33d8f4: 0x120200a4  beq         $s0, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x33D8F4u;
    {
        const bool branch_taken_0x33d8f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x33D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D8F4u;
        // 0x33d8f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d8f4) {
            ctx->pc = 0x33DB88u;
            goto label_33db88;
        }
    }
    ctx->pc = 0x33D8FCu;
    // 0x33d8fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x33d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x33d900: 0x52020097  beql        $s0, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x33D900u;
    {
        const bool branch_taken_0x33d900 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d900) {
            ctx->pc = 0x33D904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D900u;
            // 0x33d904: 0x24640008  addiu       $a0, $v1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DB60u;
            goto label_33db60;
        }
    }
    ctx->pc = 0x33D908u;
    // 0x33d908: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x33d908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x33d90c: 0x1202008d  beq         $s0, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x33D90Cu;
    {
        const bool branch_taken_0x33d90c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d90c) {
            ctx->pc = 0x33DB44u;
            goto label_33db44;
        }
    }
    ctx->pc = 0x33D914u;
    // 0x33d914: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x33d914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x33d918: 0x12020084  beq         $s0, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x33D918u;
    {
        const bool branch_taken_0x33d918 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d918) {
            ctx->pc = 0x33DB2Cu;
            goto label_33db2c;
        }
    }
    ctx->pc = 0x33D920u;
    // 0x33d920: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x33d920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x33d924: 0x1205007a  beq         $s0, $a1, . + 4 + (0x7A << 2)
    ctx->pc = 0x33D924u;
    {
        const bool branch_taken_0x33d924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        if (branch_taken_0x33d924) {
            ctx->pc = 0x33DB10u;
            goto label_33db10;
        }
    }
    ctx->pc = 0x33D92Cu;
    // 0x33d92c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33d92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x33d930: 0x5202009a  beql        $s0, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x33D930u;
    {
        const bool branch_taken_0x33d930 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d930) {
            ctx->pc = 0x33D934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D930u;
            // 0x33d934: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33D938u;
    // 0x33d938: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x33d938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x33d93c: 0x1202006e  beq         $s0, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x33D93Cu;
    {
        const bool branch_taken_0x33d93c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d93c) {
            ctx->pc = 0x33DAF8u;
            goto label_33daf8;
        }
    }
    ctx->pc = 0x33D944u;
    // 0x33d944: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x33d944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x33d948: 0x5202005e  beql        $s0, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x33D948u;
    {
        const bool branch_taken_0x33d948 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d948) {
            ctx->pc = 0x33D94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D948u;
            // 0x33d94c: 0x24640264  addiu       $a0, $v1, 0x264 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 612));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DAC4u;
            goto label_33dac4;
        }
    }
    ctx->pc = 0x33D950u;
    // 0x33d950: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x33d950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x33d954: 0x12020055  beq         $s0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x33D954u;
    {
        const bool branch_taken_0x33d954 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d954) {
            ctx->pc = 0x33DAACu;
            goto label_33daac;
        }
    }
    ctx->pc = 0x33D95Cu;
    // 0x33d95c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x33d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x33d960: 0x5202003a  beql        $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x33D960u;
    {
        const bool branch_taken_0x33d960 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d960) {
            ctx->pc = 0x33D964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D960u;
            // 0x33d964: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DA4Cu;
            goto label_33da4c;
        }
    }
    ctx->pc = 0x33D968u;
    // 0x33d968: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x33d968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x33d96c: 0x5202002c  beql        $s0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x33D96Cu;
    {
        const bool branch_taken_0x33d96c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d96c) {
            ctx->pc = 0x33D970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D96Cu;
            // 0x33d970: 0x24640264  addiu       $a0, $v1, 0x264 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 612));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DA20u;
            goto label_33da20;
        }
    }
    ctx->pc = 0x33D974u;
    // 0x33d974: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33d974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33d978: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x33D978u;
    {
        const bool branch_taken_0x33d978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d978) {
            ctx->pc = 0x33DA08u;
            goto label_33da08;
        }
    }
    ctx->pc = 0x33D980u;
    // 0x33d980: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x33d980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33d984: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x33D984u;
    {
        const bool branch_taken_0x33d984 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d984) {
            ctx->pc = 0x33D9ECu;
            goto label_33d9ec;
        }
    }
    ctx->pc = 0x33D98Cu;
    // 0x33d98c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33d98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33d990: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x33D990u;
    {
        const bool branch_taken_0x33d990 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d990) {
            ctx->pc = 0x33D9D0u;
            goto label_33d9d0;
        }
    }
    ctx->pc = 0x33D998u;
    // 0x33d998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33d998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d99c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x33D99Cu;
    {
        const bool branch_taken_0x33d99c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33d99c) {
            ctx->pc = 0x33D9B4u;
            goto label_33d9b4;
        }
    }
    ctx->pc = 0x33D9A4u;
    // 0x33d9a4: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33D9A4u;
    {
        const bool branch_taken_0x33d9a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d9a4) {
            ctx->pc = 0x33D9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D9A4u;
            // 0x33d9a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33D9B4u;
            goto label_33d9b4;
        }
    }
    ctx->pc = 0x33D9ACu;
    // 0x33d9ac: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x33D9ACu;
    {
        const bool branch_taken_0x33d9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D9ACu;
        // 0x33d9b0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d9ac) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33D9B4u;
label_33d9b4:
    // 0x33d9b4: 0xc0cfa34  jal         func_33E8D0
    ctx->pc = 0x33D9B4u;
    SET_GPR_U32(ctx, 31, 0x33D9BCu);
    ctx->pc = 0x33E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E8D0u, 0x33D9B4u, 0x33D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D9BCu;
label_33d9bc:
    // 0x33d9bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33d9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d9c0: 0x14430076  bne         $v0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x33D9C0u;
    {
        const bool branch_taken_0x33d9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33d9c0) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33D9C8u;
    // 0x33d9c8: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x33D9C8u;
    {
        const bool branch_taken_0x33d9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D9C8u;
        // 0x33d9cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d9c8) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33D9D0u;
label_33d9d0:
    // 0x33d9d0: 0xc0cf968  jal         func_33E5A0
    ctx->pc = 0x33D9D0u;
    SET_GPR_U32(ctx, 31, 0x33D9D8u);
    ctx->pc = 0x33E5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E5A0u, 0x33D9D0u, 0x33D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D9D8u;
label_33d9d8:
    // 0x33d9d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33d9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d9dc: 0x1443006f  bne         $v0, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x33D9DCu;
    {
        const bool branch_taken_0x33d9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33d9dc) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33D9E4u;
    // 0x33d9e4: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x33D9E4u;
    {
        const bool branch_taken_0x33d9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D9E4u;
        // 0x33d9e8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d9e4) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33D9ECu;
label_33d9ec:
    // 0x33d9ec: 0xc0cf894  jal         func_33E250
    ctx->pc = 0x33D9ECu;
    SET_GPR_U32(ctx, 31, 0x33D9F4u);
    ctx->pc = 0x33E250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E250u, 0x33D9ECu, 0x33D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D9F4u;
label_33d9f4:
    // 0x33d9f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33d9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d9f8: 0x14430068  bne         $v0, $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x33D9F8u;
    {
        const bool branch_taken_0x33d9f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33d9f8) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DA00u;
    // 0x33da00: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x33DA00u;
    {
        const bool branch_taken_0x33da00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA00u;
        // 0x33da04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33da00) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DA08u;
label_33da08:
    // 0x33da08: 0xc0cf1a4  jal         func_33C690
    ctx->pc = 0x33DA08u;
    SET_GPR_U32(ctx, 31, 0x33DA10u);
    ctx->pc = 0x33C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C690u, 0x33DA08u, 0x33DA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DA10u;
label_33da10:
    // 0x33da10: 0x50400072  beql        $v0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x33DA10u;
    {
        const bool branch_taken_0x33da10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33da10) {
            ctx->pc = 0x33DA14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33DA10u;
            // 0x33da14: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DBDCu;
            goto label_33dbdc;
        }
    }
    ctx->pc = 0x33DA18u;
    // 0x33da18: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x33DA18u;
    {
        const bool branch_taken_0x33da18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA18u;
        // 0x33da1c: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33da18) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DA20u;
label_33da20:
    // 0x33da20: 0xc0b0df0  jal         func_2C37C0
    ctx->pc = 0x33DA20u;
    SET_GPR_U32(ctx, 31, 0x33DA28u);
    ctx->pc = 0x33DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DA20u;
    // 0x33da24: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C37C0u, 0x33DA20u, 0x33DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DA28u;
label_33da28:
    // 0x33da28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33da28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33da2c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x33DA2Cu;
    {
        const bool branch_taken_0x33da2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33da2c) {
            ctx->pc = 0x33DA38u;
            goto label_33da38;
        }
    }
    ctx->pc = 0x33DA34u;
    // 0x33da34: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x33da34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_33da38:
    // 0x33da38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33da38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33da3c: 0x16420057  bne         $s2, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x33DA3Cu;
    {
        const bool branch_taken_0x33da3c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x33da3c) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DA44u;
    // 0x33da44: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x33DA44u;
    {
        const bool branch_taken_0x33da44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA44u;
        // 0x33da48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33da44) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DA4Cu;
label_33da4c:
    // 0x33da4c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33DA4Cu;
    SET_GPR_U32(ctx, 31, 0x33DA54u);
    ctx->pc = 0x33DA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DA4Cu;
    // 0x33da50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33DA4Cu, 0x33DA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DA54u;
label_33da54:
    // 0x33da54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33da54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33da58: 0xc073820  jal         func_1CE080
    ctx->pc = 0x33DA58u;
    SET_GPR_U32(ctx, 31, 0x33DA60u);
    ctx->pc = 0x33DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DA58u;
    // 0x33da5c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x33DA58u, 0x33DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DA60u;
label_33da60:
    // 0x33da60: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33da60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33da64: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33da64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33da68: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x33da68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x33da6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33da6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33da70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33da70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33da74: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33da74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33da78: 0xc0b0e10  jal         func_2C3840
    ctx->pc = 0x33DA78u;
    SET_GPR_U32(ctx, 31, 0x33DA80u);
    ctx->pc = 0x33DA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DA78u;
    // 0x33da7c: 0x24440264  addiu       $a0, $v0, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3840u, 0x33DA78u, 0x33DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DA80u;
label_33da80:
    // 0x33da80: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x33DA80u;
    SET_GPR_U32(ctx, 31, 0x33DA88u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x33DA80u, 0x33DA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DA88u;
label_33da88:
    // 0x33da88: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33da88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33da8c: 0x2404035c  addiu       $a0, $zero, 0x35C
    ctx->pc = 0x33da8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 860));
    // 0x33da90: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33da90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x33da94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x33da94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x33da98: 0x246371a0  addiu       $v1, $v1, 0x71A0
    ctx->pc = 0x33da98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29088));
    // 0x33da9c: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x33da9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x33daa0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33daa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33daa4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x33DAA4u;
    {
        const bool branch_taken_0x33daa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAA4u;
        // 0x33daa8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33daa4) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DAACu;
label_33daac:
    // 0x33daac: 0xc0cf1a4  jal         func_33C690
    ctx->pc = 0x33DAACu;
    SET_GPR_U32(ctx, 31, 0x33DAB4u);
    ctx->pc = 0x33C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C690u, 0x33DAACu, 0x33DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DAB4u;
label_33dab4:
    // 0x33dab4: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x33DAB4u;
    {
        const bool branch_taken_0x33dab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33dab4) {
            ctx->pc = 0x33DC00u;
            goto label_33dc00;
        }
    }
    ctx->pc = 0x33DABCu;
    // 0x33dabc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x33DABCu;
    {
        const bool branch_taken_0x33dabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DABCu;
        // 0x33dac0: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dabc) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DAC4u;
label_33dac4:
    // 0x33dac4: 0xc0b0e10  jal         func_2C3840
    ctx->pc = 0x33DAC4u;
    SET_GPR_U32(ctx, 31, 0x33DACCu);
    ctx->pc = 0x2C3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3840u, 0x33DAC4u, 0x33DACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DACCu;
label_33dacc:
    // 0x33dacc: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x33DACCu;
    SET_GPR_U32(ctx, 31, 0x33DAD4u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x33DACCu, 0x33DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DAD4u;
label_33dad4:
    // 0x33dad4: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33dad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33dad8: 0x2404035c  addiu       $a0, $zero, 0x35C
    ctx->pc = 0x33dad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 860));
    // 0x33dadc: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33dadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x33dae0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x33dae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x33dae4: 0x246371a0  addiu       $v1, $v1, 0x71A0
    ctx->pc = 0x33dae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29088));
    // 0x33dae8: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x33dae8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x33daec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33daecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33daf0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x33DAF0u;
    {
        const bool branch_taken_0x33daf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAF0u;
        // 0x33daf4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33daf0) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DAF8u;
label_33daf8:
    // 0x33daf8: 0xc0cf1a4  jal         func_33C690
    ctx->pc = 0x33DAF8u;
    SET_GPR_U32(ctx, 31, 0x33DB00u);
    ctx->pc = 0x33C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C690u, 0x33DAF8u, 0x33DB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DB00u;
label_33db00:
    // 0x33db00: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x33DB00u;
    {
        const bool branch_taken_0x33db00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33db00) {
            ctx->pc = 0x33DC1Cu;
            goto label_33dc1c;
        }
    }
    ctx->pc = 0x33DB08u;
    // 0x33db08: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x33DB08u;
    {
        const bool branch_taken_0x33db08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB08u;
        // 0x33db0c: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db08) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DB10u;
label_33db10:
    // 0x33db10: 0xc0cf7bc  jal         func_33DEF0
    ctx->pc = 0x33DB10u;
    SET_GPR_U32(ctx, 31, 0x33DB18u);
    ctx->pc = 0x33DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DEF0u, 0x33DB10u, 0x33DB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DB18u;
label_33db18:
    // 0x33db18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33db18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33db1c: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x33DB1Cu;
    {
        const bool branch_taken_0x33db1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33db1c) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DB24u;
    // 0x33db24: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x33DB24u;
    {
        const bool branch_taken_0x33db24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB24u;
        // 0x33db28: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db24) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DB2Cu;
label_33db2c:
    // 0x33db2c: 0xc0cf1a4  jal         func_33C690
    ctx->pc = 0x33DB2Cu;
    SET_GPR_U32(ctx, 31, 0x33DB34u);
    ctx->pc = 0x33C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C690u, 0x33DB2Cu, 0x33DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DB34u;
label_33db34:
    // 0x33db34: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x33DB34u;
    {
        const bool branch_taken_0x33db34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33db34) {
            ctx->pc = 0x33DB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33DB34u;
            // 0x33db38: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DC38u;
            goto label_33dc38;
        }
    }
    ctx->pc = 0x33DB3Cu;
    // 0x33db3c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x33DB3Cu;
    {
        const bool branch_taken_0x33db3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB3Cu;
        // 0x33db40: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db3c) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DB44u;
label_33db44:
    // 0x33db44: 0xc0cf7a8  jal         func_33DEA0
    ctx->pc = 0x33DB44u;
    SET_GPR_U32(ctx, 31, 0x33DB4Cu);
    ctx->pc = 0x33DEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DEA0u, 0x33DB44u, 0x33DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DB4Cu;
label_33db4c:
    // 0x33db4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33db4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33db50: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x33DB50u;
    {
        const bool branch_taken_0x33db50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33db50) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DB58u;
    // 0x33db58: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x33DB58u;
    {
        const bool branch_taken_0x33db58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB58u;
        // 0x33db5c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db58) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DB60u;
label_33db60:
    // 0x33db60: 0xc0b0ea4  jal         func_2C3A90
    ctx->pc = 0x33DB60u;
    SET_GPR_U32(ctx, 31, 0x33DB68u);
    ctx->pc = 0x33DB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DB60u;
    // 0x33db64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3A90u, 0x33DB60u, 0x33DB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DB68u;
label_33db68:
    // 0x33db68: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33DB68u;
    {
        const bool branch_taken_0x33db68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33db68) {
            ctx->pc = 0x33DB74u;
            goto label_33db74;
        }
    }
    ctx->pc = 0x33DB70u;
    // 0x33db70: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x33db70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33db74:
    // 0x33db74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33db74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33db78: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x33DB78u;
    {
        const bool branch_taken_0x33db78 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x33db78) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DB80u;
    // 0x33db80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x33DB80u;
    {
        const bool branch_taken_0x33db80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB80u;
        // 0x33db84: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db80) {
            ctx->pc = 0x33DB9Cu;
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DB88u;
label_33db88:
    // 0x33db88: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33db88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33db8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33db8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33db90: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x33DB90u;
    {
        const bool branch_taken_0x33db90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33db90) {
            ctx->pc = 0x33DB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33DB90u;
            // 0x33db94: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DC78u;
            goto label_33dc78;
        }
    }
    ctx->pc = 0x33DB98u;
    // 0x33db98: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x33db98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_33db9c:
    // 0x33db9c: 0x8f82a1e0  lw          $v0, -0x5E20($gp)
    ctx->pc = 0x33db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33dba0: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33dba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33dba4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33dba8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x33dba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33dbac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33dbb0: 0xac50025c  sw          $s0, 0x25C($v0)
    ctx->pc = 0x33dbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 604), GPR_U32(ctx, 16));
    // 0x33dbb4: 0x8f82a1e0  lw          $v0, -0x5E20($gp)
    ctx->pc = 0x33dbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33dbb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33dbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33dbbc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x33dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33dbc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33dbc4: 0xc0b0ea4  jal         func_2C3A90
    ctx->pc = 0x33DBC4u;
    SET_GPR_U32(ctx, 31, 0x33DBCCu);
    ctx->pc = 0x33DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DBC4u;
    // 0x33dbc8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3A90u, 0x33DBC4u, 0x33DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DBCCu;
label_33dbcc:
    // 0x33dbcc: 0x54400066  bnel        $v0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x33DBCCu;
    {
        const bool branch_taken_0x33dbcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33dbcc) {
            ctx->pc = 0x33DBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33DBCCu;
            // 0x33dbd0: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DD68u;
            goto label_33dd68;
        }
    }
    ctx->pc = 0x33DBD4u;
label_33dbd4:
    // 0x33dbd4: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x33DBD4u;
    {
        const bool branch_taken_0x33dbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBD4u;
        // 0x33dbd8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dbd4) {
            ctx->pc = 0x33DE80u;
            goto label_33de80;
        }
    }
    ctx->pc = 0x33DBDCu;
label_33dbdc:
    // 0x33dbdc: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33dbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33dbe0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x33dbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x33dbe4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33dbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33dbe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33dbec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33dbecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33dbf0: 0xc0b0e10  jal         func_2C3840
    ctx->pc = 0x33DBF0u;
    SET_GPR_U32(ctx, 31, 0x33DBF8u);
    ctx->pc = 0x33DBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DBF0u;
    // 0x33dbf4: 0x24440264  addiu       $a0, $v0, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3840u, 0x33DBF0u, 0x33DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DBF8u;
label_33dbf8:
    // 0x33dbf8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x33DBF8u;
    {
        const bool branch_taken_0x33dbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBF8u;
        // 0x33dbfc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dbf8) {
            ctx->pc = 0x33DB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DC00u;
label_33dc00:
    // 0x33dc00: 0xc0cf80c  jal         func_33E030
    ctx->pc = 0x33DC00u;
    SET_GPR_U32(ctx, 31, 0x33DC08u);
    ctx->pc = 0x33E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E030u, 0x33DC00u, 0x33DC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DC08u;
label_33dc08:
    // 0x33dc08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33dc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33dc0c: 0x1443ffe3  bne         $v0, $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x33DC0Cu;
    {
        const bool branch_taken_0x33dc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33dc0c) {
            ctx->pc = 0x33DB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DC14u;
    // 0x33dc14: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x33DC14u;
    {
        const bool branch_taken_0x33dc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC14u;
        // 0x33dc18: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dc14) {
            ctx->pc = 0x33DB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DC1Cu;
label_33dc1c:
    // 0x33dc1c: 0xc0cf7d8  jal         func_33DF60
    ctx->pc = 0x33DC1Cu;
    SET_GPR_U32(ctx, 31, 0x33DC24u);
    ctx->pc = 0x33DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DF60u, 0x33DC1Cu, 0x33DC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DC24u;
label_33dc24:
    // 0x33dc24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33dc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33dc28: 0x1443ffdc  bne         $v0, $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x33DC28u;
    {
        const bool branch_taken_0x33dc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33dc28) {
            ctx->pc = 0x33DB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DC30u;
    // 0x33dc30: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x33DC30u;
    {
        const bool branch_taken_0x33dc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC30u;
        // 0x33dc34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dc30) {
            ctx->pc = 0x33DB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DC38u;
label_33dc38:
    // 0x33dc38: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33dc3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x33dc3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33dc40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33dc40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33dc44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33dc48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33dc4c: 0xc0b0df0  jal         func_2C37C0
    ctx->pc = 0x33DC4Cu;
    SET_GPR_U32(ctx, 31, 0x33DC54u);
    ctx->pc = 0x33DC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DC4Cu;
    // 0x33dc50: 0x24440264  addiu       $a0, $v0, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C37C0u, 0x33DC4Cu, 0x33DC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DC54u;
label_33dc54:
    // 0x33dc54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33dc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33dc58: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x33DC58u;
    {
        const bool branch_taken_0x33dc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33dc58) {
            ctx->pc = 0x33DC64u;
            goto label_33dc64;
        }
    }
    ctx->pc = 0x33DC60u;
    // 0x33dc60: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x33dc60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_33dc64:
    // 0x33dc64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33dc68: 0x1642ffcc  bne         $s2, $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x33DC68u;
    {
        const bool branch_taken_0x33dc68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x33dc68) {
            ctx->pc = 0x33DB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DC70u;
    // 0x33dc70: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x33DC70u;
    {
        const bool branch_taken_0x33dc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC70u;
        // 0x33dc74: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dc70) {
            ctx->pc = 0x33DB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DC78u;
label_33dc78:
    // 0x33dc78: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33DC78u;
    SET_GPR_U32(ctx, 31, 0x33DC80u);
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33DC78u, 0x33DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DC80u;
label_33dc80:
    // 0x33dc80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33dc80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33dc84: 0x12102a  slt         $v0, $zero, $s2
    ctx->pc = 0x33dc84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x33dc88: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x33DC88u;
    {
        const bool branch_taken_0x33dc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC88u;
        // 0x33dc8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dc88) {
            ctx->pc = 0x33DD24u;
            goto label_33dd24;
        }
    }
    ctx->pc = 0x33DC90u;
    // 0x33dc90: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33dc90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33dc94:
    // 0x33dc94: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33dc98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33dc98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33dc9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33dc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33dca0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33dca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33dca4: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33dca4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33dca8: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x33dca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x33dcac: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x33dcacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x33dcb0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x33DCB0u;
    {
        const bool branch_taken_0x33dcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33dcb0) {
            ctx->pc = 0x33DCE0u;
            goto label_33dce0;
        }
    }
    ctx->pc = 0x33DCB8u;
    // 0x33dcb8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x33dcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x33dcbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33dcbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33dcc0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33DCC0u;
    SET_GPR_U32(ctx, 31, 0x33DCC8u);
    ctx->pc = 0x33DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DCC0u;
    // 0x33dcc4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33DCC0u, 0x33DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DCC8u;
label_33dcc8:
    // 0x33dcc8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33DCC8u;
    {
        const bool branch_taken_0x33dcc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33dcc8) {
            ctx->pc = 0x33DCD4u;
            goto label_33dcd4;
        }
    }
    ctx->pc = 0x33DCD0u;
    // 0x33dcd0: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33dcd0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33dcd4:
    // 0x33dcd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33dcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33dcd8: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x33DCD8u;
    SET_GPR_U32(ctx, 31, 0x33DCE0u);
    ctx->pc = 0x33DCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DCD8u;
    // 0x33dcdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x33DCD8u, 0x33DCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DCE0u;
label_33dce0:
    // 0x33dce0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33dce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33dce4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33dce8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33dce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33dcec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33dcecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33dcf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33dcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33dcf4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33dcf8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33dcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33dcfc: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33DCFCu;
    SET_GPR_U32(ctx, 31, 0x33DD04u);
    ctx->pc = 0x33DD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DCFCu;
    // 0x33dd00: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33DCFCu, 0x33DD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DD04u;
label_33dd04:
    // 0x33dd04: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33DD04u;
    {
        const bool branch_taken_0x33dd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33dd04) {
            ctx->pc = 0x33DD10u;
            goto label_33dd10;
        }
    }
    ctx->pc = 0x33DD0Cu;
    // 0x33dd0c: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33dd0cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33dd10:
    // 0x33dd10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33dd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33dd14: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x33DD14u;
    SET_GPR_U32(ctx, 31, 0x33DD1Cu);
    ctx->pc = 0x33DD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DD14u;
    // 0x33dd18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x33DD14u, 0x33DD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DD1Cu;
label_33dd1c:
    // 0x33dd1c: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x33DD1Cu;
    {
        const bool branch_taken_0x33dd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD1Cu;
        // 0x33dd20: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dd1c) {
            ctx->pc = 0x33DB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33db9c;
        }
    }
    ctx->pc = 0x33DD24u;
label_33dd24:
    // 0x33dd24: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33dd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33dd28: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33dd2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33dd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33dd30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33dd34: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33dd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33dd38: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33dd38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33dd3c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33DD3Cu;
    SET_GPR_U32(ctx, 31, 0x33DD44u);
    ctx->pc = 0x33DD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DD3Cu;
    // 0x33dd40: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33DD3Cu, 0x33DD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DD44u;
label_33dd44:
    // 0x33dd44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33dd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33dd48: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x33DD48u;
    SET_GPR_U32(ctx, 31, 0x33DD50u);
    ctx->pc = 0x33DD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DD48u;
    // 0x33dd4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x33DD48u, 0x33DD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DD50u;
label_33dd50:
    // 0x33dd50: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33dd50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33dd54: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x33dd54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x33dd58: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33DD58u;
    {
        const bool branch_taken_0x33dd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33dd58) {
            ctx->pc = 0x33DD24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33dd24;
        }
    }
    ctx->pc = 0x33DD60u;
    // 0x33dd60: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x33DD60u;
    {
        const bool branch_taken_0x33dd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD60u;
        // 0x33dd64: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dd60) {
            ctx->pc = 0x33DC94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33dc94;
        }
    }
    ctx->pc = 0x33DD68u;
label_33dd68:
    // 0x33dd68: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33dd6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33dd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33dd70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33dd74: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33dd78: 0xc0b0eb0  jal         func_2C3AC0
    ctx->pc = 0x33DD78u;
    SET_GPR_U32(ctx, 31, 0x33DD80u);
    ctx->pc = 0x33DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DD78u;
    // 0x33dd7c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3AC0u, 0x33DD78u, 0x33DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DD80u;
label_33dd80:
    // 0x33dd80: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33dd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33dd84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33dd84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33dd88: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33dd8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33dd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33dd90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33dd94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33dd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33dd98: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33dd98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33dd9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33dd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33dda0: 0x1040ff8c  beqz        $v0, . + 4 + (-0x74 << 2)
    ctx->pc = 0x33DDA0u;
    {
        const bool branch_taken_0x33dda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33dda0) {
            ctx->pc = 0x33DBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33dbd4;
        }
    }
    ctx->pc = 0x33DDA8u;
    // 0x33dda8: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33DDA8u;
    SET_GPR_U32(ctx, 31, 0x33DDB0u);
    ctx->pc = 0x33DDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DDA8u;
    // 0x33ddac: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33DDA8u, 0x33DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DDB0u;
label_33ddb0:
    // 0x33ddb0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33ddb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ddb4: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x33ddb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x33ddb8: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x33DDB8u;
    {
        const bool branch_taken_0x33ddb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DDB8u;
        // 0x33ddbc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ddb8) {
            ctx->pc = 0x33DE00u;
            goto label_33de00;
        }
    }
    ctx->pc = 0x33DDC0u;
label_33ddc0:
    // 0x33ddc0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ddc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ddc4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ddc8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ddc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ddcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ddd0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ddd4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33ddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ddd8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33DDD8u;
    SET_GPR_U32(ctx, 31, 0x33DDE0u);
    ctx->pc = 0x33DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DDD8u;
    // 0x33dddc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33DDD8u, 0x33DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DDE0u;
label_33dde0:
    // 0x33dde0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33dde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33dde4: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x33DDE4u;
    SET_GPR_U32(ctx, 31, 0x33DDECu);
    ctx->pc = 0x33DDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DDE4u;
    // 0x33dde8: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x33DDE4u, 0x33DDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DDECu;
label_33ddec:
    // 0x33ddec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33ddecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33ddf0: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x33ddf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x33ddf4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33DDF4u;
    {
        const bool branch_taken_0x33ddf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33ddf4) {
            ctx->pc = 0x33DDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33ddc0;
        }
    }
    ctx->pc = 0x33DDFCu;
    // 0x33ddfc: 0x0  nop
    ctx->pc = 0x33ddfcu;
    // NOP
label_33de00:
    // 0x33de00: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33de00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33de04: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33de04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33de08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33de08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33de0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33de0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33de10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33de10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33de14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33de14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33de18: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33de18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33de1c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33DE1Cu;
    SET_GPR_U32(ctx, 31, 0x33DE24u);
    ctx->pc = 0x33DE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DE1Cu;
    // 0x33de20: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33DE1Cu, 0x33DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DE24u;
label_33de24:
    // 0x33de24: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33DE24u;
    {
        const bool branch_taken_0x33de24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33de24) {
            ctx->pc = 0x33DE30u;
            goto label_33de30;
        }
    }
    ctx->pc = 0x33DE2Cu;
    // 0x33de2c: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33de2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33de30:
    // 0x33de30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33de30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33de34: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x33DE34u;
    SET_GPR_U32(ctx, 31, 0x33DE3Cu);
    ctx->pc = 0x33DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DE34u;
    // 0x33de38: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x33DE34u, 0x33DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DE3Cu;
label_33de3c:
    // 0x33de3c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33de3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33de40: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33de40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33de44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33de44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33de48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33de48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33de4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33de4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33de50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33de50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33de54: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33de54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33de58: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33DE58u;
    SET_GPR_U32(ctx, 31, 0x33DE60u);
    ctx->pc = 0x33DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DE58u;
    // 0x33de5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33DE58u, 0x33DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DE60u;
label_33de60:
    // 0x33de60: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33DE60u;
    {
        const bool branch_taken_0x33de60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33de60) {
            ctx->pc = 0x33DE6Cu;
            goto label_33de6c;
        }
    }
    ctx->pc = 0x33DE68u;
    // 0x33de68: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33de68u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33de6c:
    // 0x33de6c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x33de6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x33de70: 0xc075644  jal         func_1D5910
    ctx->pc = 0x33DE70u;
    SET_GPR_U32(ctx, 31, 0x33DE78u);
    ctx->pc = 0x33DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DE70u;
    // 0x33de74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x33DE70u, 0x33DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DE78u;
label_33de78:
    // 0x33de78: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x33DE78u;
    {
        const bool branch_taken_0x33de78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33de78) {
            ctx->pc = 0x33DBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33dbd4;
        }
    }
    ctx->pc = 0x33DE80u;
label_33de80:
    // 0x33de80: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x33de80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33de84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33de84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33de88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33de88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33de8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33de8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33de90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33de90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33de94: 0x3e00008  jr          $ra
    ctx->pc = 0x33DE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33DE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE94u;
        // 0x33de98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33DE9Cu;
    // 0x33de9c: 0x0  nop
    ctx->pc = 0x33de9cu;
    // NOP
    ctx->pc = 0x33dea0u;
}

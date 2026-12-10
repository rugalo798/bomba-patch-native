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

// Function: sub_0013C490
// Address: 0x13c490 - 0x13c780
void sub_0013C490_0x13c490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C490_0x13c490");
#endif

    switch (ctx->pc) {
        case 0x13c4e8u: goto label_13c4e8;
        case 0x13c524u: goto label_13c524;
        case 0x13c564u: goto label_13c564;
        case 0x13c5d0u: goto label_13c5d0;
        case 0x13c61cu: goto label_13c61c;
        case 0x13c680u: goto label_13c680;
        case 0x13c694u: goto label_13c694;
        case 0x13c6d0u: goto label_13c6d0;
        case 0x13c6f0u: goto label_13c6f0;
        case 0x13c758u: goto label_13c758;
        default: break;
    }

    ctx->pc = 0x13c490u;

    // 0x13c490: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13c490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x13c494: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13c494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c498: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x13c498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x13c49c: 0x24460060  addiu       $a2, $v0, 0x60
    ctx->pc = 0x13c49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x13c4a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13c4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13c4a4: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x13c4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x13c4a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13c4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13c4ac: 0x34430003  ori         $v1, $v0, 0x3
    ctx->pc = 0x13c4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x13c4b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13c4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13c4b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13c4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13c4b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13c4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13c4bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13c4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13c4c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13c4c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c4c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13c4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c4c8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13c4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13c4cc: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x13c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x13c4d0: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x13c4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x13c4d4: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x13c4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x13c4d8: 0x4082b  sltu        $at, $zero, $a0
    ctx->pc = 0x13c4d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x13c4dc: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x13C4DCu;
    {
        const bool branch_taken_0x13c4dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C4DCu;
        // 0x13c4e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c4dc) {
            ctx->pc = 0x13C508u;
            goto label_13c508;
        }
    }
    ctx->pc = 0x13C4E4u;
    // 0x13c4e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13c4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13c4e8:
    // 0x13c4e8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x13c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13c4ec: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x13c4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x13c4f0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x13c4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x13c4f4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x13c4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x13c4f8: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x13c4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x13c4fc: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x13c4fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x13c500: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13C500u;
    {
        const bool branch_taken_0x13c500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c500) {
            ctx->pc = 0x13C4E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c4e8;
        }
    }
    ctx->pc = 0x13C508u;
label_13c508:
    // 0x13c508: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x13c508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x13c50c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x13c50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x13c510: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x13c510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x13c514: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x13c514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x13c518: 0x5082b  sltu        $at, $zero, $a1
    ctx->pc = 0x13c518u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x13c51c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x13C51Cu;
    {
        const bool branch_taken_0x13c51c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C51Cu;
        // 0x13c520: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c51c) {
            ctx->pc = 0x13C548u;
            goto label_13c548;
        }
    }
    ctx->pc = 0x13C524u;
label_13c524:
    // 0x13c524: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x13c524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13c528: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13c528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13c52c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x13c52cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x13c530: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13c530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13c534: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x13c534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x13c538: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x13c538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x13c53c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13C53Cu;
    {
        const bool branch_taken_0x13c53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c53c) {
            ctx->pc = 0x13C524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c524;
        }
    }
    ctx->pc = 0x13C544u;
    // 0x13c544: 0x0  nop
    ctx->pc = 0x13c544u;
    // NOP
label_13c548:
    // 0x13c548: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13c548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13c54c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x13c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x13c550: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x13c550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x13c554: 0x8e250038  lw          $a1, 0x38($s1)
    ctx->pc = 0x13c554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x13c558: 0x5082b  sltu        $at, $zero, $a1
    ctx->pc = 0x13c558u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x13c55c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x13C55Cu;
    {
        const bool branch_taken_0x13c55c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C55Cu;
        // 0x13c560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c55c) {
            ctx->pc = 0x13C588u;
            goto label_13c588;
        }
    }
    ctx->pc = 0x13C564u;
label_13c564:
    // 0x13c564: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x13c564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13c568: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13c568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13c56c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x13c56cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x13c570: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13c570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13c574: 0x8e250038  lw          $a1, 0x38($s1)
    ctx->pc = 0x13c574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x13c578: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x13c578u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x13c57c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13C57Cu;
    {
        const bool branch_taken_0x13c57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c57c) {
            ctx->pc = 0x13C564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c564;
        }
    }
    ctx->pc = 0x13C584u;
    // 0x13c584: 0x0  nop
    ctx->pc = 0x13c584u;
    // NOP
label_13c588:
    // 0x13c588: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x13c588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13c58c: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x13c58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x13c590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13c590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c594: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x13c594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x13c598: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x13c598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13c59c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x13c59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x13c5a0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x13c5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x13c5a4: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x13c5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x13c5a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13c5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13c5ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x13c5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13c5b0: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x13c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x13c5b4: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x13c5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x13c5b8: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x13c5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x13c5bc: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x13c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13c5c0: 0x4082b  sltu        $at, $zero, $a0
    ctx->pc = 0x13c5c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x13c5c4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x13C5C4u;
    {
        const bool branch_taken_0x13c5c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C5C4u;
        // 0x13c5c8: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c5c4) {
            ctx->pc = 0x13C600u;
            goto label_13c600;
        }
    }
    ctx->pc = 0x13C5CCu;
    // 0x13c5cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13c5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c5d0:
    // 0x13c5d0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x13c5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13c5d4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x13c5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x13c5d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13c5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13c5dc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x13c5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x13c5e0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x13c5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x13c5e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13c5e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x13c5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x13c5ec: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x13c5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x13c5f0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x13c5f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13c5f4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x13C5F4u;
    {
        const bool branch_taken_0x13c5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C5F4u;
        // 0x13c5f8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c5f4) {
            ctx->pc = 0x13C5D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c5d0;
        }
    }
    ctx->pc = 0x13C5FCu;
    // 0x13c5fc: 0x0  nop
    ctx->pc = 0x13c5fcu;
    // NOP
label_13c600:
    // 0x13c600: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x13c600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x13c604: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x13c604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x13c608: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x13c608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x13c60c: 0x5082b  sltu        $at, $zero, $a1
    ctx->pc = 0x13c60cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x13c610: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x13C610u;
    {
        const bool branch_taken_0x13c610 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C610u;
        // 0x13c614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c610) {
            ctx->pc = 0x13C640u;
            goto label_13c640;
        }
    }
    ctx->pc = 0x13C618u;
    // 0x13c618: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13c618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c61c:
    // 0x13c61c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x13c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x13c620: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13c620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13c624: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x13c624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x13c628: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x13c628u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x13c62c: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x13c62cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x13c630: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x13c630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x13c634: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13C634u;
    {
        const bool branch_taken_0x13c634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C634u;
        // 0x13c638: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c634) {
            ctx->pc = 0x13C61Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c61c;
        }
    }
    ctx->pc = 0x13C63Cu;
    // 0x13c63c: 0x0  nop
    ctx->pc = 0x13c63cu;
    // NOP
label_13c640:
    // 0x13c640: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x13c640u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x13c644: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x13c644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13c648: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x13c648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x13c64c: 0x2463003f  addiu       $v1, $v1, 0x3F
    ctx->pc = 0x13c64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x13c650: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x13c650u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13c654: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x13c654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x13c658: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x13c658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x13c65c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x13c65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x13c660: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x13C660u;
    {
        const bool branch_taken_0x13c660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c660) {
            ctx->pc = 0x13C6A8u;
            goto label_13c6a8;
        }
    }
    ctx->pc = 0x13C668u;
    // 0x13c668: 0x222a821  addu        $s5, $s1, $v0
    ctx->pc = 0x13c668u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x13c66c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x13c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x13c670: 0x2082b  sltu        $at, $zero, $v0
    ctx->pc = 0x13c670u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13c674: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x13C674u;
    {
        const bool branch_taken_0x13c674 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C674u;
        // 0x13c678: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c674) {
            ctx->pc = 0x13C6A8u;
            goto label_13c6a8;
        }
    }
    ctx->pc = 0x13C67Cu;
    // 0x13c67c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x13c67cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c680:
    // 0x13c680: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x13c680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13c684: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x13c684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c688: 0x26b50040  addiu       $s5, $s5, 0x40
    ctx->pc = 0x13c688u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    // 0x13c68c: 0xc040f92  jal         func_103E48
    ctx->pc = 0x13C68Cu;
    SET_GPR_U32(ctx, 31, 0x13C694u);
    ctx->pc = 0x13C690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C68Cu;
    // 0x13c690: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x13C68Cu, 0x13C694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C694u;
label_13c694:
    // 0x13c694: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x13c694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x13c698: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x13c698u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x13c69c: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x13c69cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13c6a0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13C6A0u;
    {
        const bool branch_taken_0x13c6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C6A0u;
        // 0x13c6a4: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c6a0) {
            ctx->pc = 0x13C680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c680;
        }
    }
    ctx->pc = 0x13C6A8u;
label_13c6a8:
    // 0x13c6a8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x13c6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x13c6ac: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x13c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x13c6b0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x13c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x13c6b4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x13c6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x13c6b8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x13c6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x13c6bc: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x13c6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x13c6c0: 0x2082b  sltu        $at, $zero, $v0
    ctx->pc = 0x13c6c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13c6c4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x13C6C4u;
    {
        const bool branch_taken_0x13c6c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C6C4u;
        // 0x13c6c8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c6c4) {
            ctx->pc = 0x13C708u;
            goto label_13c708;
        }
    }
    ctx->pc = 0x13C6CCu;
    // 0x13c6cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13c6ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c6d0:
    // 0x13c6d0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x13c6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13c6d4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13c6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13c6d8: 0x24a58f00  addiu       $a1, $a1, -0x7100
    ctx->pc = 0x13c6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938368));
    // 0x13c6dc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13c6e0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x13c6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x13c6e4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x13c6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13c6e8: 0xc040f92  jal         func_103E48
    ctx->pc = 0x13C6E8u;
    SET_GPR_U32(ctx, 31, 0x13C6F0u);
    ctx->pc = 0x13C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C6E8u;
    // 0x13c6ec: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x13C6E8u, 0x13C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C6F0u;
label_13c6f0:
    // 0x13c6f0: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x13c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x13c6f4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x13c6f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x13c6f8: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x13c6f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13c6fc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x13C6FCu;
    {
        const bool branch_taken_0x13c6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C6FCu;
        // 0x13c700: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c6fc) {
            ctx->pc = 0x13C6D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c6d0;
        }
    }
    ctx->pc = 0x13C704u;
    // 0x13c704: 0x0  nop
    ctx->pc = 0x13c704u;
    // NOP
label_13c708:
    // 0x13c708: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13c708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13c70c: 0x70421389  pcpyld      $v0, $v0, $v0
    ctx->pc = 0x13c70cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x13c710: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x13c710u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    // 0x13c714: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x13c714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13c718: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x13c718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x13c71c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13c71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13c720: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x13c720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x13c724: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x13c724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x13c728: 0xc4438bb0  lwc1        $f3, -0x7450($v0)
    ctx->pc = 0x13c728u;
    { uint32_t bits = FAST_READ32(0x358BB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13c72c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13c72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13c730: 0xc4428bb4  lwc1        $f2, -0x744C($v0)
    ctx->pc = 0x13c730u;
    { uint32_t bits = FAST_READ32(0x358BB4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13c734: 0xe7a30070  swc1        $f3, 0x70($sp)
    ctx->pc = 0x13c734u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x13c738: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13c738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13c73c: 0xc4418bb8  lwc1        $f1, -0x7448($v0)
    ctx->pc = 0x13c73cu;
    { uint32_t bits = FAST_READ32(0x358BB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13c740: 0xe7a20074  swc1        $f2, 0x74($sp)
    ctx->pc = 0x13c740u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x13c744: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13c744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13c748: 0xc4408bbc  lwc1        $f0, -0x7444($v0)
    ctx->pc = 0x13c748u;
    { uint32_t bits = FAST_READ32(0x358BBCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13c74c: 0xe7a10078  swc1        $f1, 0x78($sp)
    ctx->pc = 0x13c74cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x13c750: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x13C750u;
    SET_GPR_U32(ctx, 31, 0x13C758u);
    ctx->pc = 0x13C754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C750u;
    // 0x13c754: 0xe7a0007c  swc1        $f0, 0x7C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x13C750u, 0x13C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C758u;
label_13c758:
    // 0x13c758: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x13c758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13c75c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13c75cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13c760: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13c760u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13c764: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13c764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c768: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13c768u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13c76c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13c76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c770: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13c770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c774: 0x3e00008  jr          $ra
    ctx->pc = 0x13C774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C774u;
        // 0x13c778: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C77Cu;
    // 0x13c77c: 0x0  nop
    ctx->pc = 0x13c77cu;
    // NOP
    ctx->pc = 0x13c780u;
}

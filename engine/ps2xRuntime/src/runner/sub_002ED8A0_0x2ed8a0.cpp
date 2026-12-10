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

// Function: sub_002ED8A0
// Address: 0x2ed8a0 - 0x2edab0
void sub_002ED8A0_0x2ed8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED8A0_0x2ed8a0");
#endif

    switch (ctx->pc) {
        case 0x2ed8f0u: goto label_2ed8f0;
        case 0x2ed934u: goto label_2ed934;
        case 0x2ed94cu: goto label_2ed94c;
        case 0x2ed954u: goto label_2ed954;
        case 0x2ed964u: goto label_2ed964;
        case 0x2ed970u: goto label_2ed970;
        case 0x2ed984u: goto label_2ed984;
        case 0x2ed9c4u: goto label_2ed9c4;
        case 0x2ed9f4u: goto label_2ed9f4;
        case 0x2eda08u: goto label_2eda08;
        case 0x2eda18u: goto label_2eda18;
        case 0x2eda58u: goto label_2eda58;
        case 0x2eda88u: goto label_2eda88;
        case 0x2eda9cu: goto label_2eda9c;
        default: break;
    }

    ctx->pc = 0x2ed8a0u;

    // 0x2ed8a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ed8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ed8a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ed8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ed8a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ed8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ed8ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2ed8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ed8b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ed8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ed8b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ed8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ed8b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ed8b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed8bc: 0x904417cd  lbu         $a0, 0x17CD($v0)
    ctx->pc = 0x2ed8bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x2ed8c0: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2ED8C0u;
    {
        const bool branch_taken_0x2ed8c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ed8c0) {
            ctx->pc = 0x2ED94Cu;
            goto label_2ed94c;
        }
    }
    ctx->pc = 0x2ED8C8u;
    // 0x2ed8c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ed8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ed8cc: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2ED8CCu;
    {
        const bool branch_taken_0x2ed8cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ed8cc) {
            ctx->pc = 0x2ED94Cu;
            goto label_2ed94c;
        }
    }
    ctx->pc = 0x2ED8D4u;
    // 0x2ed8d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ed8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ed8d8: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2ED8D8u;
    {
        const bool branch_taken_0x2ed8d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ed8d8) {
            ctx->pc = 0x2ED94Cu;
            goto label_2ed94c;
        }
    }
    ctx->pc = 0x2ED8E0u;
    // 0x2ed8e0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ED8E0u;
    {
        const bool branch_taken_0x2ed8e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed8e0) {
            ctx->pc = 0x2ED8F0u;
            goto label_2ed8f0;
        }
    }
    ctx->pc = 0x2ED8E8u;
    // 0x2ed8e8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2ED8E8u;
    {
        const bool branch_taken_0x2ed8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED8E8u;
        // 0x2ed8ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed8e8) {
            ctx->pc = 0x2ED968u;
            goto label_2ed968;
        }
    }
    ctx->pc = 0x2ED8F0u;
label_2ed8f0:
    // 0x2ed8f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ed8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ed8f4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2ed8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ed8f8: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2ed8f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2ed8fc: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2ED8FCu;
    {
        const bool branch_taken_0x2ed8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ed8fc) {
            ctx->pc = 0x2ED970u;
            goto label_2ed970;
        }
    }
    ctx->pc = 0x2ED904u;
    // 0x2ed904: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2ed904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2ed908: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2ed908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ed90c: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2ed90cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2ed910: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ED910u;
    {
        const bool branch_taken_0x2ed910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ed910) {
            ctx->pc = 0x2ED934u;
            goto label_2ed934;
        }
    }
    ctx->pc = 0x2ED918u;
    // 0x2ed918: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ed918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ed91c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ed91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ed920: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x2ed920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x2ed924: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2ED924u;
    {
        const bool branch_taken_0x2ed924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ed924) {
            ctx->pc = 0x2ED970u;
            goto label_2ed970;
        }
    }
    ctx->pc = 0x2ED92Cu;
    // 0x2ed92c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2ED92Cu;
    {
        const bool branch_taken_0x2ed92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED92Cu;
        // 0x2ed930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed92c) {
            ctx->pc = 0x2EDA9Cu;
            goto label_2eda9c;
        }
    }
    ctx->pc = 0x2ED934u;
label_2ed934:
    // 0x2ed934: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ed934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ed938: 0x90421912  lbu         $v0, 0x1912($v0)
    ctx->pc = 0x2ed938u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571912u));
    // 0x2ed93c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2ED93Cu;
    {
        const bool branch_taken_0x2ed93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed93c) {
            ctx->pc = 0x2ED970u;
            goto label_2ed970;
        }
    }
    ctx->pc = 0x2ED944u;
    // 0x2ed944: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2ED944u;
    {
        const bool branch_taken_0x2ed944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED944u;
        // 0x2ed948: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed944) {
            ctx->pc = 0x2EDA9Cu;
            goto label_2eda9c;
        }
    }
    ctx->pc = 0x2ED94Cu;
label_2ed94c:
    // 0x2ed94c: 0xc2e9368  jal         func_BA4DA0
    ctx->pc = 0x2ED94Cu;
    SET_GPR_U32(ctx, 31, 0x2ED954u);
    ctx->pc = 0xBA4DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4DA0u, 0x2ED94Cu, 0x2ED954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED954u;
label_2ed954:
    // 0x2ed954: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x2ED954u;
    {
        const bool branch_taken_0x2ed954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed954) {
            ctx->pc = 0x2ED958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED954u;
            // 0x2ed958: 0x8e300018  lw          $s0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDA08u;
            goto label_2eda08;
        }
    }
    ctx->pc = 0x2ED95Cu;
    // 0x2ed95c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2ED95Cu;
    {
        const bool branch_taken_0x2ed95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED95Cu;
        // 0x2ed960: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed95c) {
            ctx->pc = 0x2EDA9Cu;
            goto label_2eda9c;
        }
    }
    ctx->pc = 0x2ED964u;
label_2ed964:
    // 0x2ed964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ed964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ed968:
    // 0x2ed968: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2ED968u;
    {
        const bool branch_taken_0x2ed968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED968u;
        // 0x2ed96c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed968) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED970u;
label_2ed970:
    // 0x2ed970: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x2ed970u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2ed974: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ed974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ed978: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ed978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed97c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2ED97Cu;
    SET_GPR_U32(ctx, 31, 0x2ED984u);
    ctx->pc = 0x2ED980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED97Cu;
    // 0x2ed980: 0x24a5e170  addiu       $a1, $a1, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2ED97Cu, 0x2ED984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED984u;
label_2ed984:
    // 0x2ed984: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x2ed984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x2ed988: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ed988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2ed98c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2ed98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2ed990: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2ed990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x2ed994: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2ed994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2ed998: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2ed998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2ed99c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2ed99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x2ed9a0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2ed9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x2ed9a4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2ed9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x2ed9a8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2ed9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2ed9ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ed9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ed9b0: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ed9b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed9b4: 0x1020ffeb  beqz        $at, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2ED9B4u;
    {
        const bool branch_taken_0x2ed9b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed9b4) {
            ctx->pc = 0x2ED964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed964;
        }
    }
    ctx->pc = 0x2ED9BCu;
    // 0x2ed9bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ed9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed9c0: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2ed9c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ed9c4:
    // 0x2ed9c4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ed9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ed9c8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ED9C8u;
    {
        const bool branch_taken_0x2ed9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed9c8) {
            ctx->pc = 0x2ED9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED9C8u;
            // 0x2ed9cc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED9F4u;
            goto label_2ed9f4;
        }
    }
    ctx->pc = 0x2ED9D0u;
    // 0x2ed9d0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ed9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ed9d4: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed9d8: 0x2463d1b0  addiu       $v1, $v1, -0x2E50
    ctx->pc = 0x2ed9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955440));
    // 0x2ed9dc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2ed9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2ed9e0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ed9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ed9e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ed9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ed9e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ed9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ed9ec: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x2ED9ECu;
    {
        const bool branch_taken_0x2ed9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9ECu;
        // 0x2ed9f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed9ec) {
            ctx->pc = 0x2ED964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed964;
        }
    }
    ctx->pc = 0x2ED9F4u;
label_2ed9f4:
    // 0x2ed9f4: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x2ed9f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed9f8: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ED9F8u;
    {
        const bool branch_taken_0x2ed9f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9F8u;
        // 0x2ed9fc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed9f8) {
            ctx->pc = 0x2ED9C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed9c4;
        }
    }
    ctx->pc = 0x2EDA00u;
    // 0x2eda00: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2EDA00u;
    {
        const bool branch_taken_0x2eda00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eda00) {
            ctx->pc = 0x2ED964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed964;
        }
    }
    ctx->pc = 0x2EDA08u;
label_2eda08:
    // 0x2eda08: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eda08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eda0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eda0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eda10: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDA10u;
    SET_GPR_U32(ctx, 31, 0x2EDA18u);
    ctx->pc = 0x2EDA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDA10u;
    // 0x2eda14: 0x24a5e170  addiu       $a1, $a1, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDA10u, 0x2EDA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDA18u;
label_2eda18:
    // 0x2eda18: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x2eda18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x2eda1c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2eda1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2eda20: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2eda20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2eda24: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2eda24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x2eda28: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2eda28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2eda2c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2eda2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2eda30: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2eda30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x2eda34: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2eda34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x2eda38: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2eda38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x2eda3c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2eda3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2eda40: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2eda40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2eda44: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2eda44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2eda48: 0x1020ffc6  beqz        $at, . + 4 + (-0x3A << 2)
    ctx->pc = 0x2EDA48u;
    {
        const bool branch_taken_0x2eda48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eda48) {
            ctx->pc = 0x2ED964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed964;
        }
    }
    ctx->pc = 0x2EDA50u;
    // 0x2eda50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2eda50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eda54: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2eda54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2eda58:
    // 0x2eda58: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2eda58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2eda5c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2EDA5Cu;
    {
        const bool branch_taken_0x2eda5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eda5c) {
            ctx->pc = 0x2EDA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDA5Cu;
            // 0x2eda60: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDA88u;
            goto label_2eda88;
        }
    }
    ctx->pc = 0x2EDA64u;
    // 0x2eda64: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2eda64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2eda68: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2eda68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2eda6c: 0x2463d500  addiu       $v1, $v1, -0x2B00
    ctx->pc = 0x2eda6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956288));
    // 0x2eda70: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2eda70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2eda74: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2eda74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2eda78: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2eda78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2eda7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2eda7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2eda80: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x2EDA80u;
    {
        const bool branch_taken_0x2eda80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA80u;
        // 0x2eda84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eda80) {
            ctx->pc = 0x2ED964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed964;
        }
    }
    ctx->pc = 0x2EDA88u;
label_2eda88:
    // 0x2eda88: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x2eda88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2eda8c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2EDA8Cu;
    {
        const bool branch_taken_0x2eda8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA8Cu;
        // 0x2eda90: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eda8c) {
            ctx->pc = 0x2EDA58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eda58;
        }
    }
    ctx->pc = 0x2EDA94u;
    // 0x2eda94: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x2EDA94u;
    {
        const bool branch_taken_0x2eda94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eda94) {
            ctx->pc = 0x2ED964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed964;
        }
    }
    ctx->pc = 0x2EDA9Cu;
label_2eda9c:
    // 0x2eda9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2eda9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2edaa0:
    // 0x2edaa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2edaa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2edaa4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2edaa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2edaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x2EDAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EDAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAA8u;
        // 0x2edaac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EDAB0u;
}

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

// Function: sub_0017C940
// Address: 0x17c940 - 0x17ca90
void sub_0017C940_0x17c940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C940_0x17c940");
#endif

    switch (ctx->pc) {
        case 0x17c9c0u: goto label_17c9c0;
        case 0x17c9d0u: goto label_17c9d0;
        case 0x17c9e4u: goto label_17c9e4;
        case 0x17c9ecu: goto label_17c9ec;
        case 0x17ca0cu: goto label_17ca0c;
        case 0x17ca48u: goto label_17ca48;
        case 0x17ca50u: goto label_17ca50;
        case 0x17ca58u: goto label_17ca58;
        default: break;
    }

    ctx->pc = 0x17c940u;

    // 0x17c940: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x17c940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x17c944: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x17c944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x17c948: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x17c948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x17c94c: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x17c94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x17c950: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x17c950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x17c954: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17c954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17c958: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17c958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17c95c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x17c95cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c960: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x17c960u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c964: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17c964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17c968: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x17c968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x17c96c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17c970: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x17c970u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c974: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17c974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17c978: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x17c978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x17c97c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c980: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x17c980u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17c984: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x17c984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x17c988: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x17C988u;
    {
        const bool branch_taken_0x17c988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C988u;
        // 0x17c98c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c988) {
            ctx->pc = 0x17CA58u;
            goto label_17ca58;
        }
    }
    ctx->pc = 0x17C990u;
    // 0x17c990: 0x8ec70004  lw          $a3, 0x4($s6)
    ctx->pc = 0x17c990u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x17c994: 0x50e00031  beql        $a3, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x17C994u;
    {
        const bool branch_taken_0x17c994 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c994) {
            ctx->pc = 0x17C998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C994u;
            // 0x17c998: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17CA5Cu;
            goto label_17ca5c;
        }
    }
    ctx->pc = 0x17C99Cu;
    // 0x17c99c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x17c99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x17c9a0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x17c9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x17c9a4: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x17c9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x17c9a8: 0x24429740  addiu       $v0, $v0, -0x68C0
    ctx->pc = 0x17c9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940480));
    // 0x17c9ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17c9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17c9b0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x17c9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17c9b4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x17c9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17c9b8: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x17C9B8u;
    SET_GPR_U32(ctx, 31, 0x17C9C0u);
    ctx->pc = 0x17C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C9B8u;
    // 0x17c9bc: 0x24a5ebc0  addiu       $a1, $a1, -0x1440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x17C9B8u, 0x17C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C9C0u;
label_17c9c0:
    // 0x17c9c0: 0x16a0000f  bnez        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x17C9C0u;
    {
        const bool branch_taken_0x17c9c0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c9c0) {
            ctx->pc = 0x17CA00u;
            goto label_17ca00;
        }
    }
    ctx->pc = 0x17C9C8u;
    // 0x17c9c8: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x17C9C8u;
    SET_GPR_U32(ctx, 31, 0x17C9D0u);
    ctx->pc = 0x17C9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C9C8u;
    // 0x17c9cc: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x17C9C8u, 0x17C9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C9D0u;
label_17c9d0:
    // 0x17c9d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17c9d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c9d4: 0x10082b  sltu        $at, $zero, $s0
    ctx->pc = 0x17c9d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x17c9d8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x17C9D8u;
    {
        const bool branch_taken_0x17c9d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C9D8u;
        // 0x17c9dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c9d8) {
            ctx->pc = 0x17CA00u;
            goto label_17ca00;
        }
    }
    ctx->pc = 0x17C9E0u;
    // 0x17c9e0: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x17c9e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_17c9e4:
    // 0x17c9e4: 0xc0707bc  jal         func_1C1EF0
    ctx->pc = 0x17C9E4u;
    SET_GPR_U32(ctx, 31, 0x17C9ECu);
    ctx->pc = 0x17C9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C9E4u;
    // 0x17c9e8: 0x82240000  lb          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1EF0u, 0x17C9E4u, 0x17C9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C9ECu;
label_17c9ec:
    // 0x17c9ec: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x17c9ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x17c9f0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x17c9f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17c9f4: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x17c9f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x17c9f8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17C9F8u;
    {
        const bool branch_taken_0x17c9f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17C9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C9F8u;
        // 0x17c9fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c9f8) {
            ctx->pc = 0x17C9E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c9e4;
        }
    }
    ctx->pc = 0x17CA00u;
label_17ca00:
    // 0x17ca00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x17ca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ca04: 0xc05f014  jal         func_17C050
    ctx->pc = 0x17CA04u;
    SET_GPR_U32(ctx, 31, 0x17CA0Cu);
    ctx->pc = 0x17CA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CA04u;
    // 0x17ca08: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x17CA04u, 0x17CA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA0Cu;
label_17ca0c:
    // 0x17ca0c: 0x152080  sll         $a0, $s5, 2
    ctx->pc = 0x17ca0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x17ca10: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x17ca10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x17ca14: 0x954021  addu        $t0, $a0, $s5
    ctx->pc = 0x17ca14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x17ca18: 0x2463a5c0  addiu       $v1, $v1, -0x5A40
    ctx->pc = 0x17ca18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944192));
    // 0x17ca1c: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x17ca1cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x17ca20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x17ca20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17ca24: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x17ca24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x17ca28: 0x8ec70000  lw          $a3, 0x0($s6)
    ctx->pc = 0x17ca28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x17ca2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ca30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x17ca30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ca34: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x17ca34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17ca38: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x17ca38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ca3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x17ca3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ca40: 0xc05efa4  jal         func_17BE90
    ctx->pc = 0x17CA40u;
    SET_GPR_U32(ctx, 31, 0x17CA48u);
    ctx->pc = 0x17CA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CA40u;
    // 0x17ca44: 0x27a90080  addiu       $t1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BE90u, 0x17CA40u, 0x17CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA48u;
label_17ca48:
    // 0x17ca48: 0xc05ef60  jal         func_17BD80
    ctx->pc = 0x17CA48u;
    SET_GPR_U32(ctx, 31, 0x17CA50u);
    ctx->pc = 0x17BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BD80u, 0x17CA48u, 0x17CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA50u;
label_17ca50:
    // 0x17ca50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17CA50u;
    {
        const bool branch_taken_0x17ca50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CA50u;
        // 0x17ca54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ca50) {
            ctx->pc = 0x17CA5Cu;
            goto label_17ca5c;
        }
    }
    ctx->pc = 0x17CA58u;
label_17ca58:
    // 0x17ca58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17ca58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17ca5c:
    // 0x17ca5c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x17ca5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x17ca60: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x17ca60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17ca64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17ca64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17ca68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17ca68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17ca6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17ca6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17ca70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17ca70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ca74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17ca74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ca78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17ca78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ca7c: 0x3e00008  jr          $ra
    ctx->pc = 0x17CA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CA7Cu;
        // 0x17ca80: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CA84u;
    // 0x17ca84: 0x0  nop
    ctx->pc = 0x17ca84u;
    // NOP
    // 0x17ca88: 0x0  nop
    ctx->pc = 0x17ca88u;
    // NOP
    // 0x17ca8c: 0x0  nop
    ctx->pc = 0x17ca8cu;
    // NOP
    ctx->pc = 0x17ca90u;
}

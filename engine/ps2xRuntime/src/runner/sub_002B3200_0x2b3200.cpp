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

// Function: sub_002B3200
// Address: 0x2b3200 - 0x2b3350
void sub_002B3200_0x2b3200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3200_0x2b3200");
#endif

    switch (ctx->pc) {
        case 0x2b322cu: goto label_2b322c;
        case 0x2b3234u: goto label_2b3234;
        case 0x2b3270u: goto label_2b3270;
        case 0x2b32a0u: goto label_2b32a0;
        case 0x2b32b0u: goto label_2b32b0;
        case 0x2b32c8u: goto label_2b32c8;
        case 0x2b32dcu: goto label_2b32dc;
        case 0x2b32e4u: goto label_2b32e4;
        case 0x2b32ecu: goto label_2b32ec;
        case 0x2b3314u: goto label_2b3314;
        case 0x2b3328u: goto label_2b3328;
        default: break;
    }

    ctx->pc = 0x2b3200u;

    // 0x2b3200: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b3200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b3204: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2b3204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2b3208: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b3208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b320c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b320cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b3210: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b3210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b3214: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2b3214u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3218: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b3218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b321c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b321cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b3220: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b3220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3224: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B3224u;
    SET_GPR_U32(ctx, 31, 0x2B322Cu);
    ctx->pc = 0x2B3228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3224u;
    // 0x2b3228: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B3224u, 0x2B322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B322Cu;
label_2b322c:
    // 0x2b322c: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B322Cu;
    SET_GPR_U32(ctx, 31, 0x2B3234u);
    ctx->pc = 0x2B3230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B322Cu;
    // 0x2b3230: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B322Cu, 0x2B3234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3234u;
label_2b3234:
    // 0x2b3234: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2b3234u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3238: 0x329200ff  andi        $s2, $s4, 0xFF
    ctx->pc = 0x2b3238u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2b323c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b323cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b3240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3244: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2b3244u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b3248: 0x121943  sra         $v1, $s2, 5
    ctx->pc = 0x2b3248u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 5));
    // 0x2b324c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b324cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b3250: 0x30710001  andi        $s1, $v1, 0x1
    ctx->pc = 0x2b3250u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b3254: 0x8c50b1c0  lw          $s0, -0x4E40($v0)
    ctx->pc = 0x2b3254u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3BB1C0u));
    // 0x2b3258: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b3258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b325c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b325cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3260: 0xa380a012  sb          $zero, -0x5FEE($gp)
    ctx->pc = 0x2b3260u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b3264: 0xa391a011  sb          $s1, -0x5FEF($gp)
    ctx->pc = 0x2b3264u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 17));
    // 0x2b3268: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B3268u;
    SET_GPR_U32(ctx, 31, 0x2B3270u);
    ctx->pc = 0x2B326Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3268u;
    // 0x2b326c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B3268u, 0x2B3270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3270u;
label_2b3270:
    // 0x2b3270: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b3270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3274: 0x5043002c  beql        $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x2B3274u;
    {
        const bool branch_taken_0x2b3274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b3274) {
            ctx->pc = 0x2B3278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3274u;
            // 0x2b3278: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3328u;
            goto label_2b3328;
        }
    }
    ctx->pc = 0x2B327Cu;
    // 0x2b327c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b327cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3280: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b3280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3284: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2b3284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3288: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b3288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b328c: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2b328cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b3290: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b3290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3294: 0xa391a011  sb          $s1, -0x5FEF($gp)
    ctx->pc = 0x2b3294u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 17));
    // 0x2b3298: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B3298u;
    SET_GPR_U32(ctx, 31, 0x2B32A0u);
    ctx->pc = 0x2B329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3298u;
    // 0x2b329c: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B3298u, 0x2B32A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B32A0u;
label_2b32a0:
    // 0x2b32a0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x2b32a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b32a4: 0x3245001f  andi        $a1, $s2, 0x1F
    ctx->pc = 0x2b32a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)31);
    // 0x2b32a8: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B32A8u;
    SET_GPR_U32(ctx, 31, 0x2B32B0u);
    ctx->pc = 0x2B32ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B32A8u;
    // 0x2b32ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B32A8u, 0x2B32B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B32B0u;
label_2b32b0:
    // 0x2b32b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b32b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b32b4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b32b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b32b8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B32B8u;
    {
        const bool branch_taken_0x2b32b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b32b8) {
            ctx->pc = 0x2B32DCu;
            goto label_2b32dc;
        }
    }
    ctx->pc = 0x2B32C0u;
    // 0x2b32c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b32c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b32c4: 0x51082b  sltu        $at, $v0, $s1
    ctx->pc = 0x2b32c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_2b32c8:
    // 0x2b32c8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B32C8u;
    {
        const bool branch_taken_0x2b32c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b32c8) {
            ctx->pc = 0x2B32D4u;
            goto label_2b32d4;
        }
    }
    ctx->pc = 0x2B32D0u;
    // 0x2b32d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b32d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b32d4:
    // 0x2b32d4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B32D4u;
    {
        const bool branch_taken_0x2b32d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B32D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B32D4u;
        // 0x2b32d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b32d4) {
            ctx->pc = 0x2B3328u;
            goto label_2b3328;
        }
    }
    ctx->pc = 0x2B32DCu;
label_2b32dc:
    // 0x2b32dc: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B32DCu;
    SET_GPR_U32(ctx, 31, 0x2B32E4u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B32DCu, 0x2B32E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B32E4u;
label_2b32e4:
    // 0x2b32e4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B32E4u;
    SET_GPR_U32(ctx, 31, 0x2B32ECu);
    ctx->pc = 0x2B32E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B32E4u;
    // 0x2b32e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B32E4u, 0x2B32ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B32ECu;
label_2b32ec:
    // 0x2b32ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b32ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b32f0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b32f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b32f4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b32f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b32f8: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b32f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b32fc: 0x8c46b118  lw          $a2, -0x4EE8($v0)
    ctx->pc = 0x2b32fcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB118u));
    // 0x2b3300: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b3300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3304: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b3304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3308: 0xa394a010  sb          $s4, -0x5FF0($gp)
    ctx->pc = 0x2b3308u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 20));
    // 0x2b330c: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B330Cu;
    SET_GPR_U32(ctx, 31, 0x2B3314u);
    ctx->pc = 0x2B3310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B330Cu;
    // 0x2b3310: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B330Cu, 0x2B3314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3314u;
label_2b3314:
    // 0x2b3314: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b3314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3318: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B3318u;
    {
        const bool branch_taken_0x2b3318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b3318) {
            ctx->pc = 0x2B331Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3318u;
            // 0x2b331c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3320u;
            goto label_2b3320;
        }
    }
    ctx->pc = 0x2B3320u;
label_2b3320:
    // 0x2b3320: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2B3320u;
    {
        const bool branch_taken_0x2b3320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3320u;
        // 0x2b3324: 0x51082b  sltu        $at, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3320) {
            ctx->pc = 0x2B32C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b32c8;
        }
    }
    ctx->pc = 0x2B3328u;
label_2b3328:
    // 0x2b3328: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2b3328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b332c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b332cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b3330: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b3330u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3334: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b3334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3338: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b3338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b333c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b333cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b3340: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b3340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3344: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3344u;
        // 0x2b3348: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B334Cu;
    // 0x2b334c: 0x0  nop
    ctx->pc = 0x2b334cu;
    // NOP
    ctx->pc = 0x2b3350u;
}

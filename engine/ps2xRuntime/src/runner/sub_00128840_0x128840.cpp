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

// Function: sub_00128840
// Address: 0x128840 - 0x128970
void sub_00128840_0x128840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128840_0x128840");
#endif

    switch (ctx->pc) {
        case 0x128860u: goto label_128860;
        case 0x128890u: goto label_128890;
        case 0x1288d8u: goto label_1288d8;
        case 0x128940u: goto label_128940;
        default: break;
    }

    ctx->pc = 0x128840u;

    // 0x128840: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x128840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x128844: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x128844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x128848: 0x2442ae60  addiu       $v0, $v0, -0x51A0
    ctx->pc = 0x128848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
    // 0x12884c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12884cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x128850: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x128850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x128854: 0x3e00008  jr          $ra
    ctx->pc = 0x128854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128854u;
        // 0x128858: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12885Cu;
    // 0x12885c: 0x0  nop
    ctx->pc = 0x12885cu;
    // NOP
label_128860:
    // 0x128860: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x128860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x128864: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x128864u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x128868: 0x2463ae60  addiu       $v1, $v1, -0x51A0
    ctx->pc = 0x128868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946400));
    // 0x12886c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12886cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x128870: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x128870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x128874: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x128874u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x128878: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x128878u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x12887c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x12887cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x128880: 0x3e00008  jr          $ra
    ctx->pc = 0x128880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128880u;
        // 0x128884: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128888u;
    // 0x128888: 0x0  nop
    ctx->pc = 0x128888u;
    // NOP
    // 0x12888c: 0x0  nop
    ctx->pc = 0x12888cu;
    // NOP
label_128890:
    // 0x128890: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x128890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x128894: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x128894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x128898: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x128898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12889c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12889cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1288a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1288a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1288a4: 0x2442ae60  addiu       $v0, $v0, -0x51A0
    ctx->pc = 0x1288a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
    // 0x1288a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1288a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1288ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1288acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1288b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1288b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1288b4: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1288b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1288b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1288b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1288bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1288bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1288c0: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x1288c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x1288c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1288c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1288c8: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x1288c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1288cc: 0x240603a0  addiu       $a2, $zero, 0x3A0
    ctx->pc = 0x1288ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 928));
    // 0x1288d0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1288D0u;
    SET_GPR_U32(ctx, 31, 0x1288D8u);
    ctx->pc = 0x1288D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1288D0u;
    // 0x1288d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1288D0u, 0x1288D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1288D8u;
label_1288d8:
    // 0x1288d8: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x1288d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
    // 0x1288dc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1288dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1288e0: 0x646303a0  daddiu      $v1, $v1, 0x3A0
    ctx->pc = 0x1288e0u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)928);
    // 0x1288e4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1288e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1288e8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1288e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1288ec: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1288ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1288f0: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1288f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x1288f4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1288f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x1288f8: 0xfe200010  sd          $zero, 0x10($s1)
    ctx->pc = 0x1288f8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 0));
    // 0x1288fc: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1288fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x128900: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x128900u;
    {
        const bool branch_taken_0x128900 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x128900) {
            ctx->pc = 0x12891Cu;
            goto label_12891c;
        }
    }
    ctx->pc = 0x128908u;
    // 0x128908: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x128908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x12890c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12890cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128910: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x128910u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x128914: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x128914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x128918: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x128918u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
label_12891c:
    // 0x12891c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12891cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x128920: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x128920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128924: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x128924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128928: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x128928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12892c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12892cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128930: 0x3e00008  jr          $ra
    ctx->pc = 0x128930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128930u;
        // 0x128934: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128938u;
    // 0x128938: 0x0  nop
    ctx->pc = 0x128938u;
    // NOP
    // 0x12893c: 0x0  nop
    ctx->pc = 0x12893cu;
    // NOP
label_128940:
    // 0x128940: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x128940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x128944: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x128944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x128948: 0x2463ae60  addiu       $v1, $v1, -0x51A0
    ctx->pc = 0x128948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946400));
    // 0x12894c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12894cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x128950: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x128950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x128954: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x128954u;
    {
        const bool branch_taken_0x128954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x128958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128954u;
        // 0x128958: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128954) {
            ctx->pc = 0x128960u;
            goto label_128960;
        }
    }
    ctx->pc = 0x12895Cu;
    // 0x12895c: 0xdc620010  ld          $v0, 0x10($v1)
    ctx->pc = 0x12895cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_128960:
    // 0x128960: 0x3e00008  jr          $ra
    ctx->pc = 0x128960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128968u;
    // 0x128968: 0x0  nop
    ctx->pc = 0x128968u;
    // NOP
    // 0x12896c: 0x0  nop
    ctx->pc = 0x12896cu;
    // NOP
    ctx->pc = 0x128970u;
}

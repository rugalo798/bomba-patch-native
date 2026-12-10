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

// Function: sub_00141040
// Address: 0x141040 - 0x141170
void sub_00141040_0x141040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141040_0x141040");
#endif

    switch (ctx->pc) {
        case 0x14105cu: goto label_14105c;
        case 0x141068u: goto label_141068;
        case 0x1410a0u: goto label_1410a0;
        case 0x1410d8u: goto label_1410d8;
        default: break;
    }

    ctx->pc = 0x141040u;

    // 0x141040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x141040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x141044: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x141044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x141048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x141048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14104c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14104cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x141050: 0x8c457514  lw          $a1, 0x7514($v0)
    ctx->pc = 0x141050u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4E7514u));
    // 0x141054: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x141054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x141058: 0x24637510  addiu       $v1, $v1, 0x7510
    ctx->pc = 0x141058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29968));
label_14105c:
    // 0x14105c: 0x94a2000e  lhu         $v0, 0xE($a1)
    ctx->pc = 0x14105cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x141060: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x141060u;
    {
        const bool branch_taken_0x141060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x141060) {
            ctx->pc = 0x141070u;
            goto label_141070;
        }
    }
    ctx->pc = 0x141068u;
label_141068:
    // 0x141068: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x141068u;
    {
        const bool branch_taken_0x141068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141068u;
        // 0x14106c: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141068) {
            ctx->pc = 0x14105Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14105c;
        }
    }
    ctx->pc = 0x141070u;
label_141070:
    // 0x141070: 0x0  nop
    ctx->pc = 0x141070u;
    // NOP
    // 0x141074: 0x0  nop
    ctx->pc = 0x141074u;
    // NOP
    // 0x141078: 0x0  nop
    ctx->pc = 0x141078u;
    // NOP
    // 0x14107c: 0x14a3fffa  bne         $a1, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14107Cu;
    {
        const bool branch_taken_0x14107c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x14107c) {
            ctx->pc = 0x141068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141068;
        }
    }
    ctx->pc = 0x141084u;
    // 0x141084: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x141084u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x141088: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x141088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14108c: 0xac508ae8  sw          $s0, -0x7518($v0)
    ctx->pc = 0x14108cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x4E8AE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E8AE8u, _value); } while (0);
    // 0x141090: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x141090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141098: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x141098u;
    SET_GPR_U32(ctx, 31, 0x1410A0u);
    ctx->pc = 0x14109Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141098u;
    // 0x14109c: 0x240615e0  addiu       $a2, $zero, 0x15E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x141098u, 0x1410A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1410A0u;
label_1410a0:
    // 0x1410a0: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1410A0u;
    {
        const bool branch_taken_0x1410a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1410a0) {
            ctx->pc = 0x1410ACu;
            goto label_1410ac;
        }
    }
    ctx->pc = 0x1410A8u;
    // 0x1410a8: 0x641000e8  daddiu      $s0, $zero, 0xE8
    ctx->pc = 0x1410a8u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)232);
label_1410ac:
    // 0x1410ac: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1410acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1410b0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1410b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1410b4: 0xac648ae8  sw          $a0, -0x7518($v1)
    ctx->pc = 0x1410b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4E8AE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E8AE8u, _value); } while (0);
    // 0x1410b8: 0x3c09004e  lui         $t1, 0x4E
    ctx->pc = 0x1410b8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)78 << 16));
    // 0x1410bc: 0x25297510  addiu       $t1, $t1, 0x7510
    ctx->pc = 0x1410bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 29968));
    // 0x1410c0: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x1410c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x1410c4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1410c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1410c8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1410c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1410cc: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1410ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1410d0: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x1410d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1410d4: 0x34860800  ori         $a2, $a0, 0x800
    ctx->pc = 0x1410d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2048);
label_1410d8:
    // 0x1410d8: 0x2545ffe8  addiu       $a1, $t2, -0x18
    ctx->pc = 0x1410d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967272));
    // 0x1410dc: 0x25440018  addiu       $a0, $t2, 0x18
    ctx->pc = 0x1410dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 24));
    // 0x1410e0: 0x1053821  addu        $a3, $t0, $a1
    ctx->pc = 0x1410e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1410e4: 0x1042821  addu        $a1, $t0, $a0
    ctx->pc = 0x1410e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1410e8: 0xad270000  sw          $a3, 0x0($t1)
    ctx->pc = 0x1410e8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 7));
    // 0x1410ec: 0x2564ffff  addiu       $a0, $t3, -0x1
    ctx->pc = 0x1410ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1410f0: 0xad250004  sw          $a1, 0x4($t1)
    ctx->pc = 0x1410f0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 5));
    // 0x1410f4: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x1410f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1410f8: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x1410f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1410fc: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1410FCu;
    {
        const bool branch_taken_0x1410fc = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x141100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1410FCu;
        // 0x141100: 0x52183  sra         $a0, $a1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1410fc) {
            ctx->pc = 0x14110Cu;
            goto label_14110c;
        }
    }
    ctx->pc = 0x141104u;
    // 0x141104: 0x24a4003f  addiu       $a0, $a1, 0x3F
    ctx->pc = 0x141104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
    // 0x141108: 0x42183  sra         $a0, $a0, 6
    ctx->pc = 0x141108u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 6));
label_14110c:
    // 0x14110c: 0xa524000c  sh          $a0, 0xC($t1)
    ctx->pc = 0x14110cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x141110: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x141110u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x141114: 0x8c648ae8  lw          $a0, -0x7518($v1)
    ctx->pc = 0x141114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294937320)));
    // 0x141118: 0x254a0018  addiu       $t2, $t2, 0x18
    ctx->pc = 0x141118u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 24));
    // 0x14111c: 0x8b082b  sltu        $at, $a0, $t3
    ctx->pc = 0x14111cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x141120: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x141120u;
    {
        const bool branch_taken_0x141120 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x141124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141120u;
        // 0x141124: 0x25290018  addiu       $t1, $t1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141120) {
            ctx->pc = 0x1410D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1410d8;
        }
    }
    ctx->pc = 0x141128u;
    // 0x141128: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x141128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14112c: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x14112cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x141130: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x141130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141134: 0x24c67510  addiu       $a2, $a2, 0x7510
    ctx->pc = 0x141134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29968));
    // 0x141138: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x141138u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14113c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x14113cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x141140: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x141140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x141144: 0x24847514  addiu       $a0, $a0, 0x7514
    ctx->pc = 0x141144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29972));
    // 0x141148: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x141148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14114c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x14114cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x141150: 0xac657510  sw          $a1, 0x7510($v1)
    ctx->pc = 0x141150u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4E7510u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E7510u, _value); } while (0);
    // 0x141154: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x141154u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x141158: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x141158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14115c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14115cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141160: 0x3e00008  jr          $ra
    ctx->pc = 0x141160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141160u;
        // 0x141164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141168u;
    // 0x141168: 0x0  nop
    ctx->pc = 0x141168u;
    // NOP
    // 0x14116c: 0x0  nop
    ctx->pc = 0x14116cu;
    // NOP
    ctx->pc = 0x141170u;
}

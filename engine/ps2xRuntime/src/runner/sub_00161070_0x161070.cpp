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

// Function: sub_00161070
// Address: 0x161070 - 0x1611a0
void sub_00161070_0x161070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161070_0x161070");
#endif

    switch (ctx->pc) {
        case 0x1610b4u: goto label_1610b4;
        case 0x1610c0u: goto label_1610c0;
        case 0x1610ccu: goto label_1610cc;
        case 0x1610dcu: goto label_1610dc;
        case 0x161114u: goto label_161114;
        case 0x161120u: goto label_161120;
        case 0x16112cu: goto label_16112c;
        default: break;
    }

    ctx->pc = 0x161070u;

    // 0x161070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x161070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x161074: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161078: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x161078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16107c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16107cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x161080: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x161080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161084: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x161084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x161088: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x161088u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16108c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16108cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161090: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x161090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x161094: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x161094u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x161098: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x161098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x16109c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x16109cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x1610a0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1610a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1610a4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1610A4u;
    {
        const bool branch_taken_0x1610a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1610A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1610A4u;
        // 0x1610a8: 0x31e03  sra         $v1, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1610a4) {
            ctx->pc = 0x161100u;
            goto label_161100;
        }
    }
    ctx->pc = 0x1610ACu;
    // 0x1610ac: 0xc057780  jal         func_15DE00
    ctx->pc = 0x1610ACu;
    SET_GPR_U32(ctx, 31, 0x1610B4u);
    ctx->pc = 0x1610B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1610ACu;
    // 0x1610b0: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE00u, 0x1610ACu, 0x1610B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610B4u;
label_1610b4:
    // 0x1610b4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1610b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1610b8: 0xc05771a  jal         func_15DC68
    ctx->pc = 0x1610B8u;
    SET_GPR_U32(ctx, 31, 0x1610C0u);
    ctx->pc = 0x1610BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1610B8u;
    // 0x1610bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC68u, 0x1610B8u, 0x1610C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610C0u;
label_1610c0:
    // 0x1610c0: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1610c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1610c4: 0xc0571fc  jal         func_15C7F0
    ctx->pc = 0x1610C4u;
    SET_GPR_U32(ctx, 31, 0x1610CCu);
    ctx->pc = 0x1610C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1610C4u;
    // 0x1610c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7F0u, 0x1610C4u, 0x1610CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610CCu;
label_1610cc:
    // 0x1610cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1610ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1610d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1610d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1610d4: 0xc0588a0  jal         func_162280
    ctx->pc = 0x1610D4u;
    SET_GPR_U32(ctx, 31, 0x1610DCu);
    ctx->pc = 0x1610D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1610D4u;
    // 0x1610d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162280u, 0x1610D4u, 0x1610DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610DCu;
label_1610dc:
    // 0x1610dc: 0x8e4300a8  lw          $v1, 0xA8($s2)
    ctx->pc = 0x1610dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
    // 0x1610e0: 0x8e4400a4  lw          $a0, 0xA4($s2)
    ctx->pc = 0x1610e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
    // 0x1610e4: 0x2038023  subu        $s0, $s0, $v1
    ctx->pc = 0x1610e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1610e8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1610e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1610ec: 0x2308823  subu        $s1, $s1, $s0
    ctx->pc = 0x1610ecu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1610f0: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x1610f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1610f4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1610F4u;
    {
        const bool branch_taken_0x1610f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1610F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1610F4u;
        // 0x1610f8: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1610f4) {
            ctx->pc = 0x161168u;
            goto label_161168;
        }
    }
    ctx->pc = 0x1610FCu;
    // 0x1610fc: 0x0  nop
    ctx->pc = 0x1610fcu;
    // NOP
label_161100:
    // 0x161100: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x161100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x161104: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x161104u;
    {
        const bool branch_taken_0x161104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161104) {
            ctx->pc = 0x161108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161104u;
            // 0x161108: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161160u;
            goto label_161160;
        }
    }
    ctx->pc = 0x16110Cu;
    // 0x16110c: 0xc05779e  jal         func_15DE78
    ctx->pc = 0x16110Cu;
    SET_GPR_U32(ctx, 31, 0x161114u);
    ctx->pc = 0x161110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16110Cu;
    // 0x161110: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE78u, 0x16110Cu, 0x161114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161114u;
label_161114:
    // 0x161114: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x161114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x161118: 0xc057780  jal         func_15DE00
    ctx->pc = 0x161118u;
    SET_GPR_U32(ctx, 31, 0x161120u);
    ctx->pc = 0x16111Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161118u;
    // 0x16111c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE00u, 0x161118u, 0x161120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161120u;
label_161120:
    // 0x161120: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x161120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x161124: 0xc05778c  jal         func_15DE30
    ctx->pc = 0x161124u;
    SET_GPR_U32(ctx, 31, 0x16112Cu);
    ctx->pc = 0x161128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161124u;
    // 0x161128: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE30u, 0x161124u, 0x16112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16112Cu;
label_16112c:
    // 0x16112c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x16112cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x161130: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x161130u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x161134: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x161134u;
    {
        const bool branch_taken_0x161134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161134) {
            ctx->pc = 0x161138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161134u;
            // 0x161138: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16113Cu;
            goto label_16113c;
        }
    }
    ctx->pc = 0x16113Cu;
label_16113c:
    // 0x16113c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x16113cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x161140: 0x1812  mflo        $v1
    ctx->pc = 0x161140u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x161144: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x161144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x161148: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x161148u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x16114c: 0x8e4300a4  lw          $v1, 0xA4($s2)
    ctx->pc = 0x16114cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
    // 0x161150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x161150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161154: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x161154u;
    {
        const bool branch_taken_0x161154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161154u;
        // 0x161158: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161154) {
            ctx->pc = 0x161168u;
            goto label_161168;
        }
    }
    ctx->pc = 0x16115Cu;
    // 0x16115c: 0x0  nop
    ctx->pc = 0x16115cu;
    // NOP
label_161160:
    // 0x161160: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x161160u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x161164: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x161164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_161168:
    // 0x161168: 0x8e420088  lw          $v0, 0x88($s2)
    ctx->pc = 0x161168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 136)));
    // 0x16116c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x16116cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x161170: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161170u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161174: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x161174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x161178: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161178u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16117c: 0x28640000  slti        $a0, $v1, 0x0
    ctx->pc = 0x16117cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x161180: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x161180u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161184: 0x4180b  movn        $v1, $zero, $a0
    ctx->pc = 0x161184u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x161188: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x161188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16118c: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x16118cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x161190: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x161190u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161194: 0x3e00008  jr          $ra
    ctx->pc = 0x161194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161194u;
        // 0x161198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16119Cu;
    // 0x16119c: 0x0  nop
    ctx->pc = 0x16119cu;
    // NOP
    ctx->pc = 0x1611a0u;
}

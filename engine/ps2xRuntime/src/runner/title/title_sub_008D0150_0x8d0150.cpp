#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D0150
// Address: 0x8d0150 - 0x8d0250
void title_sub_008D0150_0x8d0150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D0150_0x8d0150");
#endif

    switch (ctx->pc) {
        case 0x8d0190u: goto label_8d0190;
        case 0x8d01f4u: goto label_8d01f4;
        case 0x8d01fcu: goto label_8d01fc;
        case 0x8d0244u: goto label_8d0244;
        default: break;
    }

    ctx->pc = 0x8d0150u;

    // 0x8d0150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8d0150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8d0154: 0x2484118f  addiu       $a0, $a0, 0x118F
    ctx->pc = 0x8d0154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4495));
    // 0x8d0158: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8d0158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8d015c: 0x42102  srl         $a0, $a0, 4
    ctx->pc = 0x8d015cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x8d0160: 0x48100  sll         $s0, $a0, 4
    ctx->pc = 0x8d0160u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8d0164: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8d0164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8d0168: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x8d0168u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d016c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x8d016cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0170: 0x1900001e  blez        $t0, . + 4 + (0x1E << 2)
    ctx->pc = 0x8D0170u;
    {
        const bool branch_taken_0x8d0170 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x8D0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0170u;
        // 0x8d0174: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0170) {
            ctx->pc = 0x8D01ECu;
            goto label_8d01ec;
        }
    }
    ctx->pc = 0x8D0178u;
    // 0x8d0178: 0x3c09000f  lui         $t1, 0xF
    ctx->pc = 0x8d0178u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)15 << 16));
    // 0x8d017c: 0x3c0c0fff  lui         $t4, 0xFFF
    ctx->pc = 0x8d017cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4095 << 16));
    // 0x8d0180: 0x3529ff40  ori         $t1, $t1, 0xFF40
    ctx->pc = 0x8d0180u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65344);
    // 0x8d0184: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x8d0184u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x8d0188: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x8d0188u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d018c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x8d018cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8d0190:
    // 0x8d0190: 0x128102a  slt         $v0, $t1, $t0
    ctx->pc = 0x8d0190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x8d0194: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x8d0194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0198: 0x102380a  movz        $a3, $t0, $v0
    ctx->pc = 0x8d0198u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 8));
    // 0x8d019c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x8d019cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d01a0: 0x24e6000f  addiu       $a2, $a3, 0xF
    ctx->pc = 0x8d01a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x8d01a4: 0x24e2001e  addiu       $v0, $a3, 0x1E
    ctx->pc = 0x8d01a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 30));
    // 0x8d01a8: 0x1a6282a  slt         $a1, $t5, $a2
    ctx->pc = 0x8d01a8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x8d01ac: 0x1074023  subu        $t0, $t0, $a3
    ctx->pc = 0x8d01acu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x8d01b0: 0xc5100b  movn        $v0, $a2, $a1
    ctx->pc = 0x8d01b0u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x8d01b4: 0x16c2024  and         $a0, $t3, $t4
    ctx->pc = 0x8d01b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & GPR_U64(ctx, 12));
    // 0x8d01b8: 0x1c8180b  movn        $v1, $t6, $t0
    ctx->pc = 0x8d01b8u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 14));
    // 0x8d01bc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x8d01bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x8d01c0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x8d01c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8d01c4: 0x31f38  dsll        $v1, $v1, 28
    ctx->pc = 0x8d01c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 28);
    // 0x8d01c8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8d01c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8d01cc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d01ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d01d0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x8d01d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x8d01d4: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x8d01d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x8d01d8: 0xfd440000  sd          $a0, 0x0($t2)
    ctx->pc = 0x8d01d8u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 4));
    // 0x8d01dc: 0xf  sync
    ctx->pc = 0x8d01dcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x8d01e0: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x8d01e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x8d01e4: 0x1d00ffea  bgtz        $t0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x8D01E4u;
    {
        const bool branch_taken_0x8d01e4 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x8D01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D01E4u;
        // 0x8d01e8: 0x254a0010  addiu       $t2, $t2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d01e4) {
            ctx->pc = 0x8D0190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d0190;
        }
    }
    ctx->pc = 0x8D01ECu;
label_8d01ec:
    // 0x8d01ec: 0xc041578  jal         func_1055E0
    ctx->pc = 0x8D01ECu;
    SET_GPR_U32(ctx, 31, 0x8D01F4u);
    ctx->pc = 0x8D01F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D01ECu;
    // 0x8d01f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x8D01ECu, 0x8D01F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D01F4u;
label_8d01f4:
    // 0x8d01f4: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D01F4u;
    SET_GPR_U32(ctx, 31, 0x8D01FCu);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D01F4u, 0x8D01FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D01FCu;
label_8d01fc:
    // 0x8d01fc: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x8d01fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x8d0200: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d0200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d0204: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8d0204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8d0208: 0x34a5b430  ori         $a1, $a1, 0xB430
    ctx->pc = 0x8d0208u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46128);
    // 0x8d020c: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x8d020cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x8d0210: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d0210u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d0214: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8d0214u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x8d0218: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x8d0218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x8d021c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x8d021cu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 0));
    // 0x8d0220: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d0220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d0224: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x8d0224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x8d0228: 0x24040105  addiu       $a0, $zero, 0x105
    ctx->pc = 0x8d0228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    // 0x8d022c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8d022cu;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4));
    // 0x8d0230: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D0230u;
    {
        const bool branch_taken_0x8d0230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0230u;
        // 0x8d0234: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0230) {
            ctx->pc = 0x8D0244u;
            goto label_8d0244;
        }
    }
    ctx->pc = 0x8D0238u;
    // 0x8d0238: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8d0238u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d023c: 0x8043d1c  j           func_10F470
    ctx->pc = 0x8D023Cu;
    ctx->pc = 0x8D0240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D023Cu;
    // 0x8d0240: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D023Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x8D0244u;
label_8d0244:
    // 0x8d0244: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8d0244u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d0248: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0248u;
        // 0x8d024c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0250u;
}

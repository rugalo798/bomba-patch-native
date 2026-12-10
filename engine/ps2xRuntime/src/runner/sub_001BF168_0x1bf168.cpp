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

// Function: sub_001BF168
// Address: 0x1bf168 - 0x1bf3a0
void sub_001BF168_0x1bf168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF168_0x1bf168");
#endif

    switch (ctx->pc) {
        case 0x1bf1a0u: goto label_1bf1a0;
        case 0x1bf20cu: goto label_1bf20c;
        case 0x1bf228u: goto label_1bf228;
        case 0x1bf238u: goto label_1bf238;
        case 0x1bf270u: goto label_1bf270;
        case 0x1bf2c8u: goto label_1bf2c8;
        case 0x1bf2ecu: goto label_1bf2ec;
        case 0x1bf310u: goto label_1bf310;
        case 0x1bf328u: goto label_1bf328;
        case 0x1bf340u: goto label_1bf340;
        case 0x1bf358u: goto label_1bf358;
        case 0x1bf374u: goto label_1bf374;
        default: break;
    }

    ctx->pc = 0x1bf168u;

label_1bf168:
    // 0x1bf168: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bf168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bf16c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1bf16cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf170: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bf170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bf174: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bf174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf178: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bf178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bf17c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1bf17cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf180: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bf180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bf184: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1bf184u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf188: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bf188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bf18c: 0x26270014  addiu       $a3, $s1, 0x14
    ctx->pc = 0x1bf18cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x1bf190: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bf190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bf194: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1bf194u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf198: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1bf198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1bf19c: 0x8e320010  lw          $s2, 0x10($s1)
    ctx->pc = 0x1bf19cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1bf1a0:
    // 0x1bf1a0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1bf1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bf1a4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1bf1a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1bf1a8: 0x132302a  slt         $a2, $t1, $s2
    ctx->pc = 0x1bf1a8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1bf1ac: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1bf1acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bf1b0: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x1bf1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x1bf1b4: 0x881018  mult        $v0, $a0, $t0
    ctx->pc = 0x1bf1b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1bf1b8: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x1bf1b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1bf1bc: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x1bf1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1bf1c0: 0x42c02  srl         $a1, $a0, 16
    ctx->pc = 0x1bf1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1bf1c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1bf1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bf1c8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bf1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bf1cc: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x1bf1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1bf1d0: 0x39c02  srl         $s3, $v1, 16
    ctx->pc = 0x1bf1d0u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x1bf1d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1bf1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1bf1d8: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1bf1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1bf1dc: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1BF1DCu;
    {
        const bool branch_taken_0x1bf1dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF1DCu;
        // 0x1bf1e0: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf1dc) {
            ctx->pc = 0x1BF1A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf1a0;
        }
    }
    ctx->pc = 0x1BF1E4u;
    // 0x1bf1e4: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BF1E4u;
    {
        const bool branch_taken_0x1bf1e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF1E4u;
        // 0x1bf1e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf1e4) {
            ctx->pc = 0x1BF250u;
            goto label_1bf250;
        }
    }
    ctx->pc = 0x1BF1ECu;
    // 0x1bf1ec: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1bf1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1bf1f0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1bf1f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bf1f4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BF1F4u;
    {
        const bool branch_taken_0x1bf1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF1F4u;
        // 0x1bf1f8: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf1f4) {
            ctx->pc = 0x1BF23Cu;
            goto label_1bf23c;
        }
    }
    ctx->pc = 0x1BF1FCu;
    // 0x1bf1fc: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1bf1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bf200: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bf200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf204: 0xc06fc24  jal         func_1BF090
    ctx->pc = 0x1BF204u;
    SET_GPR_U32(ctx, 31, 0x1BF20Cu);
    ctx->pc = 0x1BF208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF204u;
    // 0x1bf208: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF090u, 0x1BF204u, 0x1BF20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF20Cu;
label_1bf20c:
    // 0x1bf20c: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x1bf20cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1bf210: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf214: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1bf214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1bf218: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1bf218u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1bf21c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x1bf21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1bf220: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1BF220u;
    SET_GPR_U32(ctx, 31, 0x1BF228u);
    ctx->pc = 0x1BF224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF220u;
    // 0x1bf224: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1BF220u, 0x1BF228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF228u;
label_1bf228:
    // 0x1bf228: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bf228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf22c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bf22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf230: 0xc06fc4e  jal         func_1BF138
    ctx->pc = 0x1BF230u;
    SET_GPR_U32(ctx, 31, 0x1BF238u);
    ctx->pc = 0x1BF234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF230u;
    // 0x1bf234: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF138u, 0x1BF230u, 0x1BF238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF238u;
label_1bf238:
    // 0x1bf238: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1bf238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1bf23c:
    // 0x1bf23c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1bf23cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1bf240: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1bf240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1bf244: 0xac530014  sw          $s3, 0x14($v0)
    ctx->pc = 0x1bf244u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 19));
    // 0x1bf248: 0xae320010  sw          $s2, 0x10($s1)
    ctx->pc = 0x1bf248u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 18));
    // 0x1bf24c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1bf24cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bf250:
    // 0x1bf250: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bf250u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf254: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bf254u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf258: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bf258u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf25c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bf25cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bf260: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bf260u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf264: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1bf264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf268: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF268u;
        // 0x1bf26c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF270u;
label_1bf270:
    // 0x1bf270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bf270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bf274: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1bf274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bf278: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bf278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bf27c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1bf27cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf280: 0x26830008  addiu       $v1, $s4, 0x8
    ctx->pc = 0x1bf280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1bf284: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1bf284u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf288: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1bf288u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1bf28c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bf28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bf290: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bf290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bf294: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1bf294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf298: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bf298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bf29c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bf29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf2a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bf2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bf2a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1bf2a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf2a8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1bf2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1bf2ac: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BF2ACu;
    {
        const bool branch_taken_0x1bf2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf2ac) {
            ctx->pc = 0x1BF2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF2ACu;
            // 0x1bf2b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF2B4u;
            goto label_1bf2b4;
        }
    }
    ctx->pc = 0x1BF2B4u;
label_1bf2b4:
    // 0x1bf2b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bf2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf2b8: 0x1812  mflo        $v1
    ctx->pc = 0x1bf2b8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1bf2bc: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x1bf2bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bf2c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF2C0u;
    {
        const bool branch_taken_0x1bf2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2C0u;
        // 0x1bf2c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2c0) {
            ctx->pc = 0x1BF2E4u;
            goto label_1bf2e4;
        }
    }
    ctx->pc = 0x1BF2C8u;
label_1bf2c8:
    // 0x1bf2c8: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x1bf2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1bf2cc: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x1bf2ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bf2d0: 0x0  nop
    ctx->pc = 0x1bf2d0u;
    // NOP
    // 0x1bf2d4: 0x0  nop
    ctx->pc = 0x1bf2d4u;
    // NOP
    // 0x1bf2d8: 0x0  nop
    ctx->pc = 0x1bf2d8u;
    // NOP
    // 0x1bf2dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BF2DCu;
    {
        const bool branch_taken_0x1bf2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2DCu;
        // 0x1bf2e0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2dc) {
            ctx->pc = 0x1BF2C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf2c8;
        }
    }
    ctx->pc = 0x1BF2E4u;
label_1bf2e4:
    // 0x1bf2e4: 0xc06fc24  jal         func_1BF090
    ctx->pc = 0x1BF2E4u;
    SET_GPR_U32(ctx, 31, 0x1BF2ECu);
    ctx->pc = 0x1BF2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF2E4u;
    // 0x1bf2e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF090u, 0x1BF2E4u, 0x1BF2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF2ECu;
label_1bf2ec:
    // 0x1bf2ec: 0x2a43000a  slti        $v1, $s2, 0xA
    ctx->pc = 0x1bf2ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1bf2f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bf2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf2f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf2f8: 0xacb10014  sw          $s1, 0x14($a1)
    ctx->pc = 0x1bf2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 17));
    // 0x1bf2fc: 0x24110009  addiu       $s1, $zero, 0x9
    ctx->pc = 0x1bf2fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bf300: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1BF300u;
    {
        const bool branch_taken_0x1bf300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF300u;
        // 0x1bf304: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf300) {
            ctx->pc = 0x1BF340u;
            goto label_1bf340;
        }
    }
    ctx->pc = 0x1BF308u;
    // 0x1bf308: 0x26100009  addiu       $s0, $s0, 0x9
    ctx->pc = 0x1bf308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x1bf30c: 0x82070000  lb          $a3, 0x0($s0)
    ctx->pc = 0x1bf30cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1bf310:
    // 0x1bf310: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1bf310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1bf314: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bf314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf318: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1bf318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bf31c: 0x24e7ffd0  addiu       $a3, $a3, -0x30
    ctx->pc = 0x1bf31cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x1bf320: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BF320u;
    SET_GPR_U32(ctx, 31, 0x1BF328u);
    ctx->pc = 0x1BF324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF320u;
    // 0x1bf324: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    goto label_1bf168;
    ctx->pc = 0x1BF328u;
label_1bf328:
    // 0x1bf328: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bf328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf32c: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1bf32cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1bf330: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1BF330u;
    {
        const bool branch_taken_0x1bf330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf330) {
            ctx->pc = 0x1BF334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF330u;
            // 0x1bf334: 0x82070000  lb          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf310;
        }
    }
    ctx->pc = 0x1BF338u;
    // 0x1bf338: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF338u;
    {
        const bool branch_taken_0x1bf338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF338u;
        // 0x1bf33c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf338) {
            ctx->pc = 0x1BF344u;
            goto label_1bf344;
        }
    }
    ctx->pc = 0x1BF340u;
label_1bf340:
    // 0x1bf340: 0x2610000a  addiu       $s0, $s0, 0xA
    ctx->pc = 0x1bf340u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
label_1bf344:
    // 0x1bf344: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x1bf344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1bf348: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1BF348u;
    {
        const bool branch_taken_0x1bf348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf348) {
            ctx->pc = 0x1BF34Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF348u;
            // 0x1bf34c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF380u;
            goto label_1bf380;
        }
    }
    ctx->pc = 0x1BF350u;
    // 0x1bf350: 0x2918823  subu        $s1, $s4, $s1
    ctx->pc = 0x1bf350u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1bf354: 0x0  nop
    ctx->pc = 0x1bf354u;
    // NOP
label_1bf358:
    // 0x1bf358: 0x82070000  lb          $a3, 0x0($s0)
    ctx->pc = 0x1bf358u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bf35c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1bf35cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1bf360: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bf360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf364: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1bf364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bf368: 0x24e7ffd0  addiu       $a3, $a3, -0x30
    ctx->pc = 0x1bf368u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x1bf36c: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BF36Cu;
    SET_GPR_U32(ctx, 31, 0x1BF374u);
    ctx->pc = 0x1BF370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF36Cu;
    // 0x1bf370: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    goto label_1bf168;
    ctx->pc = 0x1BF374u;
label_1bf374:
    // 0x1bf374: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BF374u;
    {
        const bool branch_taken_0x1bf374 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF374u;
        // 0x1bf378: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf374) {
            ctx->pc = 0x1BF358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf358;
        }
    }
    ctx->pc = 0x1BF37Cu;
    // 0x1bf37c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bf37cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bf380:
    // 0x1bf380: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bf380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf384: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bf384u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf388: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bf388u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf38c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bf38cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bf390: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bf390u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf394: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1bf394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf398: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF398u;
        // 0x1bf39c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF3A0u;
}

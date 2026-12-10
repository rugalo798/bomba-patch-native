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

// Function: sub_002CE200
// Address: 0x2ce200 - 0x2ce310
void sub_002CE200_0x2ce200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CE200_0x2ce200");
#endif

    switch (ctx->pc) {
        case 0x2ce234u: goto label_2ce234;
        case 0x2ce24cu: goto label_2ce24c;
        case 0x2ce280u: goto label_2ce280;
        case 0x2ce28cu: goto label_2ce28c;
        case 0x2ce298u: goto label_2ce298;
        case 0x2ce2a4u: goto label_2ce2a4;
        case 0x2ce2d0u: goto label_2ce2d0;
        case 0x2ce2e8u: goto label_2ce2e8;
        default: break;
    }

    ctx->pc = 0x2ce200u;

    // 0x2ce200: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2ce200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2ce204: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2ce204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2ce208: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ce208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2ce20c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ce20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ce210: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2ce210u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce214: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ce214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ce218: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2ce218u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce21c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ce21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ce220: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ce220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ce224: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x2ce224u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ce228: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2ce228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ce22c: 0xc080870  jal         func_2021C0
    ctx->pc = 0x2CE22Cu;
    SET_GPR_U32(ctx, 31, 0x2CE234u);
    ctx->pc = 0x2CE230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE22Cu;
    // 0x2ce230: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2021C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2021C0u, 0x2CE22Cu, 0x2CE234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE234u;
label_2ce234:
    // 0x2ce234: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2ce234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ce238: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2ce238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce23c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2ce23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce240: 0x27a7007c  addiu       $a3, $sp, 0x7C
    ctx->pc = 0x2ce240u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2ce244: 0xc080730  jal         func_201CC0
    ctx->pc = 0x2CE244u;
    SET_GPR_U32(ctx, 31, 0x2CE24Cu);
    ctx->pc = 0x2CE248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE244u;
    // 0x2ce248: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201CC0u, 0x2CE244u, 0x2CE24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE24Cu;
label_2ce24c:
    // 0x2ce24c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ce24cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce250: 0x52400027  beql        $s2, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x2CE250u;
    {
        const bool branch_taken_0x2ce250 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce250) {
            ctx->pc = 0x2CE254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE250u;
            // 0x2ce254: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE2F0u;
            goto label_2ce2f0;
        }
    }
    ctx->pc = 0x2CE258u;
    // 0x2ce258: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x2ce258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x2ce25c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ce25cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce260: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x2ce260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x2ce264: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x2ce264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce268: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ce268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2ce26c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x2ce26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce270: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x2ce270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2ce274: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ce274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2ce278: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x2ce278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce27c: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x2ce27cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
label_2ce280:
    // 0x2ce280: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2ce280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ce284: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2CE284u;
    SET_GPR_U32(ctx, 31, 0x2CE28Cu);
    ctx->pc = 0x2CE288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE284u;
    // 0x2ce288: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2CE284u, 0x2CE28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE28Cu;
label_2ce28c:
    // 0x2ce28c: 0x8fa5007c  lw          $a1, 0x7C($sp)
    ctx->pc = 0x2ce28cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x2ce290: 0xc07935c  jal         func_1E4D70
    ctx->pc = 0x2CE290u;
    SET_GPR_U32(ctx, 31, 0x2CE298u);
    ctx->pc = 0x2CE294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE290u;
    // 0x2ce294: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4D70u, 0x2CE290u, 0x2CE298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE298u;
label_2ce298:
    // 0x2ce298: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2ce298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ce29c: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CE29Cu;
    SET_GPR_U32(ctx, 31, 0x2CE2A4u);
    ctx->pc = 0x2CE2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE29Cu;
    // 0x2ce2a0: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CE29Cu, 0x2CE2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE2A4u;
label_2ce2a4:
    // 0x2ce2a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ce2a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ce2a8: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2ce2a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce2ac: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2CE2ACu;
    {
        const bool branch_taken_0x2ce2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE2ACu;
        // 0x2ce2b0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce2ac) {
            ctx->pc = 0x2CE280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce280;
        }
    }
    ctx->pc = 0x2CE2B4u;
    // 0x2ce2b4: 0x92830010  lbu         $v1, 0x10($s4)
    ctx->pc = 0x2ce2b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x2ce2b8: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2ce2b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2ce2bc: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x2ce2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2ce2c0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ce2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2ce2c4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2ce2c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ce2c8: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CE2C8u;
    SET_GPR_U32(ctx, 31, 0x2CE2D0u);
    ctx->pc = 0x2CE2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE2C8u;
    // 0x2ce2cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CE2C8u, 0x2CE2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE2D0u;
label_2ce2d0:
    // 0x2ce2d0: 0x92830012  lbu         $v1, 0x12($s4)
    ctx->pc = 0x2ce2d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x2ce2d4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2ce2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ce2d8: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2ce2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2ce2dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2ce2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2ce2e0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CE2E0u;
    SET_GPR_U32(ctx, 31, 0x2CE2E8u);
    ctx->pc = 0x2CE2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE2E0u;
    // 0x2ce2e4: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CE2E0u, 0x2CE2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE2E8u;
label_2ce2e8:
    // 0x2ce2e8: 0xae93000c  sw          $s3, 0xC($s4)
    ctx->pc = 0x2ce2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 19));
    // 0x2ce2ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ce2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ce2f0:
    // 0x2ce2f0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2ce2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ce2f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ce2f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ce2f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ce2f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ce2fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ce2fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ce300: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ce300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce304: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ce304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce308: 0x3e00008  jr          $ra
    ctx->pc = 0x2CE308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE308u;
        // 0x2ce30c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CE310u;
}

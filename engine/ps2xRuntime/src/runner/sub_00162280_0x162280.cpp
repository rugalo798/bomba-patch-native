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

// Function: sub_00162280
// Address: 0x162280 - 0x162328
void sub_00162280_0x162280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162280_0x162280");
#endif

    switch (ctx->pc) {
        case 0x162280u: goto label_162280;
        case 0x162284u: goto label_162284;
        case 0x162288u: goto label_162288;
        case 0x16228cu: goto label_16228c;
        case 0x162290u: goto label_162290;
        case 0x162294u: goto label_162294;
        case 0x162298u: goto label_162298;
        case 0x16229cu: goto label_16229c;
        case 0x1622a0u: goto label_1622a0;
        case 0x1622a4u: goto label_1622a4;
        case 0x1622a8u: goto label_1622a8;
        case 0x1622acu: goto label_1622ac;
        case 0x1622b0u: goto label_1622b0;
        case 0x1622b4u: goto label_1622b4;
        case 0x1622b8u: goto label_1622b8;
        case 0x1622bcu: goto label_1622bc;
        case 0x1622c0u: goto label_1622c0;
        case 0x1622c4u: goto label_1622c4;
        case 0x1622c8u: goto label_1622c8;
        case 0x1622ccu: goto label_1622cc;
        case 0x1622d0u: goto label_1622d0;
        case 0x1622d4u: goto label_1622d4;
        case 0x1622d8u: goto label_1622d8;
        case 0x1622dcu: goto label_1622dc;
        case 0x1622e0u: goto label_1622e0;
        case 0x1622e4u: goto label_1622e4;
        case 0x1622e8u: goto label_1622e8;
        case 0x1622ecu: goto label_1622ec;
        case 0x1622f0u: goto label_1622f0;
        case 0x1622f4u: goto label_1622f4;
        case 0x1622f8u: goto label_1622f8;
        case 0x1622fcu: goto label_1622fc;
        case 0x162300u: goto label_162300;
        case 0x162304u: goto label_162304;
        case 0x162308u: goto label_162308;
        case 0x16230cu: goto label_16230c;
        case 0x162310u: goto label_162310;
        case 0x162314u: goto label_162314;
        case 0x162318u: goto label_162318;
        case 0x16231cu: goto label_16231c;
        case 0x162320u: goto label_162320;
        case 0x162324u: goto label_162324;
        default: break;
    }

    ctx->pc = 0x162280u;

label_162280:
    // 0x162280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_162284:
    // 0x162284: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_162288:
    if (ctx->pc == 0x162288u) {
        ctx->pc = 0x162288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162284u;
        // 0x162288: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16228Cu;
        goto label_16228c;
    }
    ctx->pc = 0x162284u;
    {
        const bool branch_taken_0x162284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x162288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162284u;
        // 0x162288: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162284) {
            ctx->pc = 0x162294u;
            goto label_162294;
        }
    }
    ctx->pc = 0x16228Cu;
label_16228c:
    // 0x16228c: 0x4a10006  bgez        $a1, . + 4 + (0x6 << 2)
label_162290:
    if (ctx->pc == 0x162290u) {
        ctx->pc = 0x162290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16228Cu;
        // 0x162290: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162294u;
        goto label_162294;
    }
    ctx->pc = 0x16228Cu;
    {
        const bool branch_taken_0x16228c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x162290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16228Cu;
        // 0x162290: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16228c) {
            ctx->pc = 0x1622A8u;
            goto label_1622a8;
        }
    }
    ctx->pc = 0x162294u;
label_162294:
    // 0x162294: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x162294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_162298:
    // 0x162298: 0xc055a16  jal         func_156858
label_16229c:
    if (ctx->pc == 0x16229Cu) {
        ctx->pc = 0x16229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162298u;
        // 0x16229c: 0x2484ae50  addiu       $a0, $a0, -0x51B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1622A0u;
        goto label_1622a0;
    }
    ctx->pc = 0x162298u;
    SET_GPR_U32(ctx, 31, 0x1622A0u);
    ctx->pc = 0x16229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162298u;
    // 0x16229c: 0x2484ae50  addiu       $a0, $a0, -0x51B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x162298u, 0x1622A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1622A0u;
label_1622a0:
    // 0x1622a0: 0x1000000e  b           . + 4 + (0xE << 2)
label_1622a4:
    if (ctx->pc == 0x1622A4u) {
        ctx->pc = 0x1622A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622A0u;
        // 0x1622a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1622A8u;
        goto label_1622a8;
    }
    ctx->pc = 0x1622A0u;
    {
        const bool branch_taken_0x1622a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1622A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622A0u;
        // 0x1622a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1622a0) {
            ctx->pc = 0x1622DCu;
            goto label_1622dc;
        }
    }
    ctx->pc = 0x1622A8u;
label_1622a8:
    // 0x1622a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1622a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1622ac:
    // 0x1622ac: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1622acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_1622b0:
    // 0x1622b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1622b4:
    if (ctx->pc == 0x1622B4u) {
        ctx->pc = 0x1622B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622B0u;
        // 0x1622b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1622B8u;
        goto label_1622b8;
    }
    ctx->pc = 0x1622B0u;
    {
        const bool branch_taken_0x1622b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1622B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622B0u;
        // 0x1622b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1622b0) {
            ctx->pc = 0x1622D8u;
            goto label_1622d8;
        }
    }
    ctx->pc = 0x1622B8u;
label_1622b8:
    // 0x1622b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1622b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1622bc:
    // 0x1622bc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1622bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1622c0:
    // 0x1622c0: 0x40f809  jalr        $v0
label_1622c4:
    if (ctx->pc == 0x1622C4u) {
        ctx->pc = 0x1622C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622C0u;
        // 0x1622c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1622C8u;
        goto label_1622c8;
    }
    ctx->pc = 0x1622C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1622C8u);
        ctx->pc = 0x1622C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622C0u;
        // 0x1622c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1622C0u, 0x1622C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1622C8u;
label_1622c8:
    // 0x1622c8: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1622c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_1622cc:
    // 0x1622cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1622ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1622d0:
    // 0x1622d0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1622d4:
    if (ctx->pc == 0x1622D4u) {
        ctx->pc = 0x1622D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622D0u;
        // 0x1622d4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1622D8u;
        goto label_1622d8;
    }
    ctx->pc = 0x1622D0u;
    {
        const bool branch_taken_0x1622d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1622D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622D0u;
        // 0x1622d4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1622d0) {
            ctx->pc = 0x1622DCu;
            goto label_1622dc;
        }
    }
    ctx->pc = 0x1622D8u;
label_1622d8:
    // 0x1622d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1622d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1622dc:
    // 0x1622dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1622dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1622e0:
    // 0x1622e0: 0x3e00008  jr          $ra
label_1622e4:
    if (ctx->pc == 0x1622E4u) {
        ctx->pc = 0x1622E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622E0u;
        // 0x1622e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1622E8u;
        goto label_1622e8;
    }
    ctx->pc = 0x1622E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1622E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622E0u;
        // 0x1622e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1622E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1622E8u;
label_1622e8:
    // 0x1622e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1622e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1622ec:
    // 0x1622ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1622ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1622f0:
    // 0x1622f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1622f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1622f4:
    // 0x1622f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1622f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1622f8:
    // 0x1622f8: 0xc0554a6  jal         func_155298
label_1622fc:
    if (ctx->pc == 0x1622FCu) {
        ctx->pc = 0x1622FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622F8u;
        // 0x1622fc: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x162300u;
        goto label_162300;
    }
    ctx->pc = 0x1622F8u;
    SET_GPR_U32(ctx, 31, 0x162300u);
    ctx->pc = 0x1622FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1622F8u;
    // 0x1622fc: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1622F8u, 0x162300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162300u;
label_162300:
    // 0x162300: 0xc0588ca  jal         func_162328
label_162304:
    if (ctx->pc == 0x162304u) {
        ctx->pc = 0x162304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162300u;
        // 0x162304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162308u;
        goto label_162308;
    }
    ctx->pc = 0x162300u;
    SET_GPR_U32(ctx, 31, 0x162308u);
    ctx->pc = 0x162304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162300u;
    // 0x162304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162328u, 0x162300u, 0x162308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162308u;
label_162308:
    // 0x162308: 0xc0554a8  jal         func_1552A0
label_16230c:
    if (ctx->pc == 0x16230Cu) {
        ctx->pc = 0x16230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162308u;
        // 0x16230c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x162310u;
        goto label_162310;
    }
    ctx->pc = 0x162308u;
    SET_GPR_U32(ctx, 31, 0x162310u);
    ctx->pc = 0x16230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162308u;
    // 0x16230c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x162308u, 0x162310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162310u;
label_162310:
    // 0x162310: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162310u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_162314:
    // 0x162314: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x162314u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_162318:
    // 0x162318: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16231c:
    // 0x16231c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x16231cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_162320:
    // 0x162320: 0x3e00008  jr          $ra
label_162324:
    if (ctx->pc == 0x162324u) {
        ctx->pc = 0x162324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162320u;
        // 0x162324: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162328u;
        goto label_fallthrough_0x162320;
    }
    ctx->pc = 0x162320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162320u;
        // 0x162324: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x162320:
    ctx->pc = 0x162328u;
}

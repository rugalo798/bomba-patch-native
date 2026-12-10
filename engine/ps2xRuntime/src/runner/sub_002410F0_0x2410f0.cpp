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

// Function: sub_002410F0
// Address: 0x2410f0 - 0x241340
void sub_002410F0_0x2410f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002410F0_0x2410f0");
#endif

    switch (ctx->pc) {
        case 0x241178u: goto label_241178;
        case 0x241190u: goto label_241190;
        case 0x241194u: goto label_241194;
        case 0x2411a4u: goto label_2411a4;
        case 0x2411b4u: goto label_2411b4;
        case 0x2411b8u: goto label_2411b8;
        case 0x2411c8u: goto label_2411c8;
        case 0x2411d8u: goto label_2411d8;
        case 0x2411fcu: goto label_2411fc;
        case 0x241204u: goto label_241204;
        case 0x24120cu: goto label_24120c;
        case 0x241224u: goto label_241224;
        case 0x24123cu: goto label_24123c;
        case 0x241244u: goto label_241244;
        case 0x241260u: goto label_241260;
        case 0x241278u: goto label_241278;
        case 0x241280u: goto label_241280;
        case 0x241288u: goto label_241288;
        case 0x24129cu: goto label_24129c;
        case 0x2412a4u: goto label_2412a4;
        case 0x2412b8u: goto label_2412b8;
        case 0x2412c0u: goto label_2412c0;
        case 0x2412ccu: goto label_2412cc;
        case 0x2412d4u: goto label_2412d4;
        case 0x2412e0u: goto label_2412e0;
        case 0x2412e8u: goto label_2412e8;
        case 0x2412f4u: goto label_2412f4;
        case 0x241300u: goto label_241300;
        case 0x24130cu: goto label_24130c;
        case 0x241314u: goto label_241314;
        default: break;
    }

    ctx->pc = 0x2410f0u;

    // 0x2410f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2410f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2410f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2410f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2410f8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2410f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2410fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2410fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x241100: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x241100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x241104: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x241104u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241108: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24110c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24110cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x241110: 0x58e3c  dsll32      $s1, $a1, 24
    ctx->pc = 0x241110u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) << (32 + 24));
    // 0x241114: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x241114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x241118: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x241118u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x24111c: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x24111cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x241120: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x241120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x241124: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x241124u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x241128: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x241128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x24112c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x24112cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x241130: 0x2843021  addu        $a2, $s4, $a0
    ctx->pc = 0x241130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x241134: 0x80c40000  lb          $a0, 0x0($a2)
    ctx->pc = 0x241134u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x241138: 0x14830076  bne         $a0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x241138u;
    {
        const bool branch_taken_0x241138 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x241138) {
            ctx->pc = 0x241314u;
            goto label_241314;
        }
    }
    ctx->pc = 0x241140u;
    // 0x241140: 0x80c30001  lb          $v1, 0x1($a2)
    ctx->pc = 0x241140u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x241144: 0x4600031  bltz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x241144u;
    {
        const bool branch_taken_0x241144 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x241148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241144u;
        // 0x241148: 0x24d00001  addiu       $s0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241144) {
            ctx->pc = 0x24120Cu;
            goto label_24120c;
        }
    }
    ctx->pc = 0x24114Cu;
    // 0x24114c: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x24114Cu;
    {
        const bool branch_taken_0x24114c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24114c) {
            ctx->pc = 0x241244u;
            goto label_241244;
        }
    }
    ctx->pc = 0x241154u;
    // 0x241154: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x241154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x241158: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x241158u;
    {
        const bool branch_taken_0x241158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241158) {
            ctx->pc = 0x241244u;
            goto label_241244;
        }
    }
    ctx->pc = 0x241160u;
    // 0x241160: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241164: 0x26260012  addiu       $a2, $s1, 0x12
    ctx->pc = 0x241164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    // 0x241168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x241168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24116c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x24116cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241170: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x241170u;
    SET_GPR_U32(ctx, 31, 0x241178u);
    ctx->pc = 0x241174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241170u;
    // 0x241174: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x241170u, 0x241178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241178u;
label_241178:
    // 0x241178: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x24117c: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x24117cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x241180: 0x2626001a  addiu       $a2, $s1, 0x1A
    ctx->pc = 0x241180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 26));
    // 0x241184: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x241184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241188: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x241188u;
    SET_GPR_U32(ctx, 31, 0x241190u);
    ctx->pc = 0x24118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241188u;
    // 0x24118c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x241188u, 0x241190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241190u;
label_241190:
    // 0x241190: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x241190u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_241194:
    // 0x241194: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x241194u;
    {
        const bool branch_taken_0x241194 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x241194) {
            ctx->pc = 0x2411A4u;
            goto label_2411a4;
        }
    }
    ctx->pc = 0x24119Cu;
    // 0x24119c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24119Cu;
    {
        const bool branch_taken_0x24119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2411A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24119Cu;
        // 0x2411a0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24119c) {
            ctx->pc = 0x2411ACu;
            goto label_2411ac;
        }
    }
    ctx->pc = 0x2411A4u;
label_2411a4:
    // 0x2411a4: 0x31823  negu        $v1, $v1
    ctx->pc = 0x2411a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x2411a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2411a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2411ac:
    // 0x2411ac: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2411ACu;
    {
        const bool branch_taken_0x2411ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2411ac) {
            ctx->pc = 0x241280u;
            goto label_241280;
        }
    }
    ctx->pc = 0x2411B4u;
label_2411b4:
    // 0x2411b4: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x2411b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2411b8:
    // 0x2411b8: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x2411b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x2411bc: 0x10620040  beq         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2411BCu;
    {
        const bool branch_taken_0x2411bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2411bc) {
            ctx->pc = 0x2412C0u;
            goto label_2412c0;
        }
    }
    ctx->pc = 0x2411C4u;
    // 0x2411c4: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x2411c4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2411c8:
    // 0x2411c8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2411c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2411cc: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x2411CCu;
    {
        const bool branch_taken_0x2411cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2411cc) {
            ctx->pc = 0x2412D4u;
            goto label_2412d4;
        }
    }
    ctx->pc = 0x2411D4u;
    // 0x2411d4: 0x8f839e1c  lw          $v1, -0x61E4($gp)
    ctx->pc = 0x2411d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942236)));
label_2411d8:
    // 0x2411d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2411d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2411dc: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2411DCu;
    {
        const bool branch_taken_0x2411dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2411dc) {
            ctx->pc = 0x2412F4u;
            goto label_2412f4;
        }
    }
    ctx->pc = 0x2411E4u;
    // 0x2411e4: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x2411e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2411e8: 0x440003f  bltz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2411E8u;
    {
        const bool branch_taken_0x2411e8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2411e8) {
            ctx->pc = 0x2412E8u;
            goto label_2412e8;
        }
    }
    ctx->pc = 0x2411F0u;
    // 0x2411f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2411f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2411f4: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x2411F4u;
    SET_GPR_U32(ctx, 31, 0x2411FCu);
    ctx->pc = 0x2411F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2411F4u;
    // 0x2411f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x2411F4u, 0x2411FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2411FCu;
label_2411fc:
    // 0x2411fc: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2411FCu;
    {
        const bool branch_taken_0x2411fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2411FCu;
        // 0x241200: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2411fc) {
            ctx->pc = 0x2412F8u;
            goto label_2412f8;
        }
    }
    ctx->pc = 0x241204u;
label_241204:
    // 0x241204: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x241204u;
    {
        const bool branch_taken_0x241204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241204u;
        // 0x241208: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241204) {
            ctx->pc = 0x241318u;
            goto label_241318;
        }
    }
    ctx->pc = 0x24120Cu;
label_24120c:
    // 0x24120c: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x24120cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241210: 0x26260002  addiu       $a2, $s1, 0x2
    ctx->pc = 0x241210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x241214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x241214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241218: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x241218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24121c: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x24121Cu;
    SET_GPR_U32(ctx, 31, 0x241224u);
    ctx->pc = 0x241220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24121Cu;
    // 0x241220: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x24121Cu, 0x241224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241224u;
label_241224:
    // 0x241224: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241228: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x241228u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x24122c: 0x2626000a  addiu       $a2, $s1, 0xA
    ctx->pc = 0x24122cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x241230: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x241230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241234: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x241234u;
    SET_GPR_U32(ctx, 31, 0x24123Cu);
    ctx->pc = 0x241238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241234u;
    // 0x241238: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x241234u, 0x24123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24123Cu;
label_24123c:
    // 0x24123c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x24123Cu;
    {
        const bool branch_taken_0x24123c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24123Cu;
        // 0x241240: 0x82030000  lb          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24123c) {
            ctx->pc = 0x241194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241194;
        }
    }
    ctx->pc = 0x241244u;
label_241244:
    // 0x241244: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241248: 0x59e3c  dsll32      $s3, $a1, 24
    ctx->pc = 0x241248u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) << (32 + 24));
    // 0x24124c: 0x139e3f  dsra32      $s3, $s3, 24
    ctx->pc = 0x24124cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
    // 0x241250: 0x2626000a  addiu       $a2, $s1, 0xA
    ctx->pc = 0x241250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x241254: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x241254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241258: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x241258u;
    SET_GPR_U32(ctx, 31, 0x241260u);
    ctx->pc = 0x24125Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241258u;
    // 0x24125c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x241258u, 0x241260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241260u;
label_241260:
    // 0x241260: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241264: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x241264u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x241268: 0x26260012  addiu       $a2, $s1, 0x12
    ctx->pc = 0x241268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    // 0x24126c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x24126cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241270: 0xc08c874  jal         func_2321D0
    ctx->pc = 0x241270u;
    SET_GPR_U32(ctx, 31, 0x241278u);
    ctx->pc = 0x241274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241270u;
    // 0x241274: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2321D0u, 0x241270u, 0x241278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241278u;
label_241278:
    // 0x241278: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x241278u;
    {
        const bool branch_taken_0x241278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241278) {
            ctx->pc = 0x241190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241190;
        }
    }
    ctx->pc = 0x241280u;
label_241280:
    // 0x241280: 0xc08f418  jal         func_23D060
    ctx->pc = 0x241280u;
    SET_GPR_U32(ctx, 31, 0x241288u);
    ctx->pc = 0x241284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241280u;
    // 0x241284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x241280u, 0x241288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241288u;
label_241288:
    // 0x241288: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x241288u;
    {
        const bool branch_taken_0x241288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x241288) {
            ctx->pc = 0x24129Cu;
            goto label_24129c;
        }
    }
    ctx->pc = 0x241290u;
    // 0x241290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x241290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241294: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x241294u;
    SET_GPR_U32(ctx, 31, 0x24129Cu);
    ctx->pc = 0x241298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241294u;
    // 0x241298: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x241294u, 0x24129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24129Cu;
label_24129c:
    // 0x24129c: 0xc08f418  jal         func_23D060
    ctx->pc = 0x24129Cu;
    SET_GPR_U32(ctx, 31, 0x2412A4u);
    ctx->pc = 0x2412A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24129Cu;
    // 0x2412a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x24129Cu, 0x2412A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2412A4u;
label_2412a4:
    // 0x2412a4: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2412A4u;
    {
        const bool branch_taken_0x2412a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2412a4) {
            ctx->pc = 0x2411B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2411b4;
        }
    }
    ctx->pc = 0x2412ACu;
    // 0x2412ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2412acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2412b0: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x2412B0u;
    SET_GPR_U32(ctx, 31, 0x2412B8u);
    ctx->pc = 0x2412B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2412B0u;
    // 0x2412b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x2412B0u, 0x2412B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2412B8u;
label_2412b8:
    // 0x2412b8: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x2412B8u;
    {
        const bool branch_taken_0x2412b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2412BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412B8u;
        // 0x2412bc: 0x82030000  lb          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2412b8) {
            ctx->pc = 0x2411B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2411b8;
        }
    }
    ctx->pc = 0x2412C0u;
label_2412c0:
    // 0x2412c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2412c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2412c4: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x2412C4u;
    SET_GPR_U32(ctx, 31, 0x2412CCu);
    ctx->pc = 0x2412C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2412C4u;
    // 0x2412c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x2412C4u, 0x2412CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2412CCu;
label_2412cc:
    // 0x2412cc: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x2412CCu;
    {
        const bool branch_taken_0x2412cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2412D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412CCu;
        // 0x2412d0: 0x82030000  lb          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2412cc) {
            ctx->pc = 0x2411C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2411c8;
        }
    }
    ctx->pc = 0x2412D4u;
label_2412d4:
    // 0x2412d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2412d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2412d8: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x2412D8u;
    SET_GPR_U32(ctx, 31, 0x2412E0u);
    ctx->pc = 0x2412DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2412D8u;
    // 0x2412dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x2412D8u, 0x2412E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2412E0u;
label_2412e0:
    // 0x2412e0: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x2412E0u;
    {
        const bool branch_taken_0x2412e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2412E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412E0u;
        // 0x2412e4: 0x8f839e1c  lw          $v1, -0x61E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2412e0) {
            ctx->pc = 0x2411D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2411d8;
        }
    }
    ctx->pc = 0x2412E8u;
label_2412e8:
    // 0x2412e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2412e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2412ec: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x2412ECu;
    SET_GPR_U32(ctx, 31, 0x2412F4u);
    ctx->pc = 0x2412F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2412ECu;
    // 0x2412f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x2412ECu, 0x2412F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2412F4u;
label_2412f4:
    // 0x2412f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2412f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2412f8:
    // 0x2412f8: 0xc09035c  jal         func_240D70
    ctx->pc = 0x2412F8u;
    SET_GPR_U32(ctx, 31, 0x241300u);
    ctx->pc = 0x240D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240D70u, 0x2412F8u, 0x241300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241300u;
label_241300:
    // 0x241300: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x241300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x241304: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x241304u;
    SET_GPR_U32(ctx, 31, 0x24130Cu);
    ctx->pc = 0x241308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241304u;
    // 0x241308: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x241304u, 0x24130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24130Cu;
label_24130c:
    // 0x24130c: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x24130Cu;
    {
        const bool branch_taken_0x24130c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24130c) {
            ctx->pc = 0x241204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241204;
        }
    }
    ctx->pc = 0x241314u;
label_241314:
    // 0x241314: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x241314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_241318:
    // 0x241318: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x241318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24131c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24131cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241320: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x241320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241324: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x241324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241328: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x241328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24132c: 0x3e00008  jr          $ra
    ctx->pc = 0x24132Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24132Cu;
        // 0x241330: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24132Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241334u;
    // 0x241334: 0x0  nop
    ctx->pc = 0x241334u;
    // NOP
    // 0x241338: 0x0  nop
    ctx->pc = 0x241338u;
    // NOP
    // 0x24133c: 0x0  nop
    ctx->pc = 0x24133cu;
    // NOP
    ctx->pc = 0x241340u;
}

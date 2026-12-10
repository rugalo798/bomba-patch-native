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

// Function: sub_0025D200
// Address: 0x25d200 - 0x25d570
void sub_0025D200_0x25d200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D200_0x25d200");
#endif

    switch (ctx->pc) {
        case 0x25d324u: goto label_25d324;
        case 0x25d334u: goto label_25d334;
        case 0x25d340u: goto label_25d340;
        case 0x25d34cu: goto label_25d34c;
        case 0x25d354u: goto label_25d354;
        case 0x25d370u: goto label_25d370;
        case 0x25d37cu: goto label_25d37c;
        case 0x25d394u: goto label_25d394;
        case 0x25d3e0u: goto label_25d3e0;
        case 0x25d420u: goto label_25d420;
        case 0x25d430u: goto label_25d430;
        case 0x25d438u: goto label_25d438;
        case 0x25d530u: goto label_25d530;
        case 0x25d540u: goto label_25d540;
        default: break;
    }

    ctx->pc = 0x25d200u;

    // 0x25d200: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x25d200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x25d204: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25d204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25d208: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x25d208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x25d20c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x25d20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x25d210: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25d210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25d214: 0x27b600cc  addiu       $s6, $sp, 0xCC
    ctx->pc = 0x25d214u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x25d218: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25d218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25d21c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25d21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25d220: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25d220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25d224: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25d224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25d228: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25d228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d22c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25d22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25d230: 0x12a880  sll         $s5, $s2, 2
    ctx->pc = 0x25d230u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x25d234: 0xc461da10  lwc1        $f1, -0x25F0($v1)
    ctx->pc = 0x25d234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294957584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25d238: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25d238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d23c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25d23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25d240: 0xc460da14  lwc1        $f0, -0x25EC($v1)
    ctx->pc = 0x25d240u;
    { uint32_t bits = FAST_READ32(0x38DA14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25d244: 0xe7a100c8  swc1        $f1, 0xC8($sp)
    ctx->pc = 0x25d244u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x25d248: 0x2a61821  addu        $v1, $s5, $a2
    ctx->pc = 0x25d248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x25d24c: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x25d24cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x25d250: 0x8c740018  lw          $s4, 0x18($v1)
    ctx->pc = 0x25d250u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x25d254: 0x128000ba  beqz        $s4, . + 4 + (0xBA << 2)
    ctx->pc = 0x25D254u;
    {
        const bool branch_taken_0x25d254 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D254u;
        // 0x25d258: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d254) {
            ctx->pc = 0x25D540u;
            goto label_25d540;
        }
    }
    ctx->pc = 0x25D25Cu;
    // 0x25d25c: 0x92840002  lbu         $a0, 0x2($s4)
    ctx->pc = 0x25d25cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x25d260: 0x108000b7  beqz        $a0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x25D260u;
    {
        const bool branch_taken_0x25d260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d260) {
            ctx->pc = 0x25D540u;
            goto label_25d540;
        }
    }
    ctx->pc = 0x25D268u;
    // 0x25d268: 0x2511821  addu        $v1, $s2, $s1
    ctx->pc = 0x25d268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x25d26c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x25d26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x25d270: 0xa06400ce  sb          $a0, 0xCE($v1)
    ctx->pc = 0x25d270u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 206), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d274: 0x92930003  lbu         $s3, 0x3($s4)
    ctx->pc = 0x25d274u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x25d278: 0x12620026  beq         $s3, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x25D278u;
    {
        const bool branch_taken_0x25d278 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d278) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D280u;
    // 0x25d280: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x25d280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x25d284: 0x12620023  beq         $s3, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x25D284u;
    {
        const bool branch_taken_0x25d284 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d284) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D28Cu;
    // 0x25d28c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x25d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x25d290: 0x12620020  beq         $s3, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x25D290u;
    {
        const bool branch_taken_0x25d290 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d290) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D298u;
    // 0x25d298: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x25d298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x25d29c: 0x1262001d  beq         $s3, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x25D29Cu;
    {
        const bool branch_taken_0x25d29c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d29c) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D2A4u;
    // 0x25d2a4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x25d2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d2a8: 0x1262001a  beq         $s3, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x25D2A8u;
    {
        const bool branch_taken_0x25d2a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d2a8) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D2B0u;
    // 0x25d2b0: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x25d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x25d2b4: 0x12620017  beq         $s3, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x25D2B4u;
    {
        const bool branch_taken_0x25d2b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d2b4) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D2BCu;
    // 0x25d2bc: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x25d2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x25d2c0: 0x12620014  beq         $s3, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x25D2C0u;
    {
        const bool branch_taken_0x25d2c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d2c0) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D2C8u;
    // 0x25d2c8: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x25d2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x25d2cc: 0x12620011  beq         $s3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x25D2CCu;
    {
        const bool branch_taken_0x25d2cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d2cc) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D2D4u;
    // 0x25d2d4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x25d2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x25d2d8: 0x1263000e  beq         $s3, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x25D2D8u;
    {
        const bool branch_taken_0x25d2d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x25d2d8) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D2E0u;
    // 0x25d2e0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x25d2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x25d2e4: 0x1262000b  beq         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x25D2E4u;
    {
        const bool branch_taken_0x25d2e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d2e4) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D2ECu;
    // 0x25d2ec: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x25d2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x25d2f0: 0x12620008  beq         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25D2F0u;
    {
        const bool branch_taken_0x25d2f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d2f0) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D2F8u;
    // 0x25d2f8: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x25d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x25d2fc: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D2FCu;
    {
        const bool branch_taken_0x25d2fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d2fc) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D304u;
    // 0x25d304: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x25d304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x25d308: 0x12620002  beq         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25D308u;
    {
        const bool branch_taken_0x25d308 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d308) {
            ctx->pc = 0x25D314u;
            goto label_25d314;
        }
    }
    ctx->pc = 0x25D310u;
    // 0x25d310: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x25d310u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25d314:
    // 0x25d314: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x25d314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x25d318: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d31c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x25D31Cu;
    SET_GPR_U32(ctx, 31, 0x25D324u);
    ctx->pc = 0x25D320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D31Cu;
    // 0x25d320: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x25D31Cu, 0x25D324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D324u;
label_25d324:
    // 0x25d324: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x25d324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x25d328: 0x26850006  addiu       $a1, $s4, 0x6
    ctx->pc = 0x25d328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6));
    // 0x25d32c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25D32Cu;
    SET_GPR_U32(ctx, 31, 0x25D334u);
    ctx->pc = 0x25D330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D32Cu;
    // 0x25d330: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25D32Cu, 0x25D334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D334u;
label_25d334:
    // 0x25d334: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x25d334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x25d338: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x25D338u;
    SET_GPR_U32(ctx, 31, 0x25D340u);
    ctx->pc = 0x25D33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D338u;
    // 0x25d33c: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x25D338u, 0x25D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D340u;
label_25d340:
    // 0x25d340: 0x83a200a0  lb          $v0, 0xA0($sp)
    ctx->pc = 0x25d340u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x25d344: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x25D344u;
    {
        const bool branch_taken_0x25d344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d344) {
            ctx->pc = 0x25D530u;
            goto label_25d530;
        }
    }
    ctx->pc = 0x25D34Cu;
label_25d34c:
    // 0x25d34c: 0xc0747f4  jal         func_1D1FD0
    ctx->pc = 0x25D34Cu;
    SET_GPR_U32(ctx, 31, 0x25D354u);
    ctx->pc = 0x25D350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D34Cu;
    // 0x25d350: 0x92840005  lbu         $a0, 0x5($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FD0u, 0x25D34Cu, 0x25D354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D354u;
label_25d354:
    // 0x25d354: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25d354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d358: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x25d358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x25d35c: 0x24530050  addiu       $s3, $v0, 0x50
    ctx->pc = 0x25d35cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x25d360: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d364: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25d364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d368: 0xc074874  jal         func_1D21D0
    ctx->pc = 0x25D368u;
    SET_GPR_U32(ctx, 31, 0x25D370u);
    ctx->pc = 0x25D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D368u;
    // 0x25d36c: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D21D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D21D0u, 0x25D368u, 0x25D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D370u;
label_25d370:
    // 0x25d370: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x25d370u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x25d374: 0xc0747f4  jal         func_1D1FD0
    ctx->pc = 0x25D374u;
    SET_GPR_U32(ctx, 31, 0x25D37Cu);
    ctx->pc = 0x25D378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D374u;
    // 0x25d378: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FD0u, 0x25D374u, 0x25D37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D37Cu;
label_25d37c:
    // 0x25d37c: 0x92820004  lbu         $v0, 0x4($s4)
    ctx->pc = 0x25d37cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x25d380: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D380u;
    {
        const bool branch_taken_0x25d380 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x25d380) {
            ctx->pc = 0x25D394u;
            goto label_25d394;
        }
    }
    ctx->pc = 0x25D388u;
    // 0x25d388: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25d388u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25d38c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25D38Cu;
    {
        const bool branch_taken_0x25d38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D38Cu;
        // 0x25d390: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d38c) {
            ctx->pc = 0x25D3B0u;
            goto label_25d3b0;
        }
    }
    ctx->pc = 0x25D394u;
label_25d394:
    // 0x25d394: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x25d394u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x25d398: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25d398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25d39c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x25d39cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x25d3a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25d3a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25d3a4: 0x0  nop
    ctx->pc = 0x25d3a4u;
    // NOP
    // 0x25d3a8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x25d3a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x25d3ac: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x25d3acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_25d3b0:
    // 0x25d3b0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x25d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x25d3b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25d3b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25d3b8: 0x0  nop
    ctx->pc = 0x25d3b8u;
    // NOP
    // 0x25d3bc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x25d3bcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25d3c0: 0x0  nop
    ctx->pc = 0x25d3c0u;
    // NOP
    // 0x25d3c4: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x25d3c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x25d3c8: 0x92820004  lbu         $v0, 0x4($s4)
    ctx->pc = 0x25d3c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x25d3cc: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D3CCu;
    {
        const bool branch_taken_0x25d3cc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x25d3cc) {
            ctx->pc = 0x25D3E0u;
            goto label_25d3e0;
        }
    }
    ctx->pc = 0x25D3D4u;
    // 0x25d3d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25d3d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25d3d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25D3D8u;
    {
        const bool branch_taken_0x25d3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3D8u;
        // 0x25d3dc: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d3d8) {
            ctx->pc = 0x25D3FCu;
            goto label_25d3fc;
        }
    }
    ctx->pc = 0x25D3E0u;
label_25d3e0:
    // 0x25d3e0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x25d3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x25d3e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25d3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25d3e8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x25d3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x25d3ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25d3ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25d3f0: 0x0  nop
    ctx->pc = 0x25d3f0u;
    // NOP
    // 0x25d3f4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x25d3f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x25d3f8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x25d3f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_25d3fc:
    // 0x25d3fc: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x25d3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x25d400: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x25d400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x25d404: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25d404u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25d408: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x25d408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d40c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x25d40cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25d410: 0x0  nop
    ctx->pc = 0x25d410u;
    // NOP
    // 0x25d414: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x25d414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x25d418: 0xc07b3cc  jal         func_1ECF30
    ctx->pc = 0x25D418u;
    SET_GPR_U32(ctx, 31, 0x25D420u);
    ctx->pc = 0x25D41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D418u;
    // 0x25d41c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECF30u, 0x25D418u, 0x25D420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D420u;
label_25d420:
    // 0x25d420: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x25d420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25d424: 0x9285001e  lbu         $a1, 0x1E($s4)
    ctx->pc = 0x25d424u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 30)));
    // 0x25d428: 0xc07b4c4  jal         func_1ED310
    ctx->pc = 0x25D428u;
    SET_GPR_U32(ctx, 31, 0x25D430u);
    ctx->pc = 0x25D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D428u;
    // 0x25d42c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED310u, 0x25D428u, 0x25D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D430u;
label_25d430:
    // 0x25d430: 0xc074b60  jal         func_1D2D80
    ctx->pc = 0x25D430u;
    SET_GPR_U32(ctx, 31, 0x25D438u);
    ctx->pc = 0x25D434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D430u;
    // 0x25d434: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D80u, 0x25D430u, 0x25D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D438u;
label_25d438:
    // 0x25d438: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x25d438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25d43c: 0x2b14821  addu        $t1, $s5, $s1
    ctx->pc = 0x25d43cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x25d440: 0x744021  addu        $t0, $v1, $s4
    ctx->pc = 0x25d440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x25d444: 0xad220018  sw          $v0, 0x18($t1)
    ctx->pc = 0x25d444u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 2));
    // 0x25d448: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x25d448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x25d44c: 0xad2200ec  sw          $v0, 0xEC($t1)
    ctx->pc = 0x25d44cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 236), GPR_U32(ctx, 2));
    // 0x25d450: 0x713821  addu        $a3, $v1, $s1
    ctx->pc = 0x25d450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x25d454: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x25d454u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x25d458: 0xa5230078  sh          $v1, 0x78($t1)
    ctx->pc = 0x25d458u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 120), (uint16_t)GPR_U32(ctx, 3));
    // 0x25d45c: 0xa5230114  sh          $v1, 0x114($t1)
    ctx->pc = 0x25d45cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 276), (uint16_t)GPR_U32(ctx, 3));
    // 0x25d460: 0x82830001  lb          $v1, 0x1($s4)
    ctx->pc = 0x25d460u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x25d464: 0xa523007a  sh          $v1, 0x7A($t1)
    ctx->pc = 0x25d464u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 122), (uint16_t)GPR_U32(ctx, 3));
    // 0x25d468: 0xa5230116  sh          $v1, 0x116($t1)
    ctx->pc = 0x25d468u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 278), (uint16_t)GPR_U32(ctx, 3));
    // 0x25d46c: 0x91060020  lbu         $a2, 0x20($t0)
    ctx->pc = 0x25d46cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x25d470: 0x91050021  lbu         $a1, 0x21($t0)
    ctx->pc = 0x25d470u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 33)));
    // 0x25d474: 0x91040022  lbu         $a0, 0x22($t0)
    ctx->pc = 0x25d474u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 34)));
    // 0x25d478: 0x91030023  lbu         $v1, 0x23($t0)
    ctx->pc = 0x25d478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 35)));
    // 0x25d47c: 0xa12600a8  sb          $a2, 0xA8($t1)
    ctx->pc = 0x25d47cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 168), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d480: 0xa12500a9  sb          $a1, 0xA9($t1)
    ctx->pc = 0x25d480u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 169), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d484: 0xa12400aa  sb          $a0, 0xAA($t1)
    ctx->pc = 0x25d484u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 170), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d488: 0xa12300ab  sb          $v1, 0xAB($t1)
    ctx->pc = 0x25d488u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 171), (uint8_t)GPR_U32(ctx, 3));
    // 0x25d48c: 0x91060024  lbu         $a2, 0x24($t0)
    ctx->pc = 0x25d48cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x25d490: 0x91050025  lbu         $a1, 0x25($t0)
    ctx->pc = 0x25d490u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 37)));
    // 0x25d494: 0x91040026  lbu         $a0, 0x26($t0)
    ctx->pc = 0x25d494u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 38)));
    // 0x25d498: 0x91030027  lbu         $v1, 0x27($t0)
    ctx->pc = 0x25d498u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 39)));
    // 0x25d49c: 0xa12600b8  sb          $a2, 0xB8($t1)
    ctx->pc = 0x25d49cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 184), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d4a0: 0xa12500b9  sb          $a1, 0xB9($t1)
    ctx->pc = 0x25d4a0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 185), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d4a4: 0xa12400ba  sb          $a0, 0xBA($t1)
    ctx->pc = 0x25d4a4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 186), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d4a8: 0xa12300bb  sb          $v1, 0xBB($t1)
    ctx->pc = 0x25d4a8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 187), (uint8_t)GPR_U32(ctx, 3));
    // 0x25d4ac: 0x92860020  lbu         $a2, 0x20($s4)
    ctx->pc = 0x25d4acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x25d4b0: 0x92850021  lbu         $a1, 0x21($s4)
    ctx->pc = 0x25d4b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 33)));
    // 0x25d4b4: 0x92840022  lbu         $a0, 0x22($s4)
    ctx->pc = 0x25d4b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 34)));
    // 0x25d4b8: 0x92830023  lbu         $v1, 0x23($s4)
    ctx->pc = 0x25d4b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 35)));
    // 0x25d4bc: 0xa0e60184  sb          $a2, 0x184($a3)
    ctx->pc = 0x25d4bcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 388), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d4c0: 0xa0e50185  sb          $a1, 0x185($a3)
    ctx->pc = 0x25d4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 389), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d4c4: 0xa0e40186  sb          $a0, 0x186($a3)
    ctx->pc = 0x25d4c4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 390), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d4c8: 0xa0e30187  sb          $v1, 0x187($a3)
    ctx->pc = 0x25d4c8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 391), (uint8_t)GPR_U32(ctx, 3));
    // 0x25d4cc: 0x92860024  lbu         $a2, 0x24($s4)
    ctx->pc = 0x25d4ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x25d4d0: 0x92850025  lbu         $a1, 0x25($s4)
    ctx->pc = 0x25d4d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 37)));
    // 0x25d4d4: 0x92840026  lbu         $a0, 0x26($s4)
    ctx->pc = 0x25d4d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x25d4d8: 0x92830027  lbu         $v1, 0x27($s4)
    ctx->pc = 0x25d4d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 39)));
    // 0x25d4dc: 0xa0e60188  sb          $a2, 0x188($a3)
    ctx->pc = 0x25d4dcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 392), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d4e0: 0xa0e50189  sb          $a1, 0x189($a3)
    ctx->pc = 0x25d4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 393), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d4e4: 0xa0e4018a  sb          $a0, 0x18A($a3)
    ctx->pc = 0x25d4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 394), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d4e8: 0xa0e3018b  sb          $v1, 0x18B($a3)
    ctx->pc = 0x25d4e8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 395), (uint8_t)GPR_U32(ctx, 3));
    // 0x25d4ec: 0x92860028  lbu         $a2, 0x28($s4)
    ctx->pc = 0x25d4ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x25d4f0: 0x92850029  lbu         $a1, 0x29($s4)
    ctx->pc = 0x25d4f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 41)));
    // 0x25d4f4: 0x9284002a  lbu         $a0, 0x2A($s4)
    ctx->pc = 0x25d4f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 42)));
    // 0x25d4f8: 0x9283002b  lbu         $v1, 0x2B($s4)
    ctx->pc = 0x25d4f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 43)));
    // 0x25d4fc: 0xa0e6018c  sb          $a2, 0x18C($a3)
    ctx->pc = 0x25d4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 396), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d500: 0xa0e5018d  sb          $a1, 0x18D($a3)
    ctx->pc = 0x25d500u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 397), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d504: 0xa0e4018e  sb          $a0, 0x18E($a3)
    ctx->pc = 0x25d504u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 398), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d508: 0xa0e3018f  sb          $v1, 0x18F($a3)
    ctx->pc = 0x25d508u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 399), (uint8_t)GPR_U32(ctx, 3));
    // 0x25d50c: 0x9286002c  lbu         $a2, 0x2C($s4)
    ctx->pc = 0x25d50cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x25d510: 0x9285002d  lbu         $a1, 0x2D($s4)
    ctx->pc = 0x25d510u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 45)));
    // 0x25d514: 0x9284002e  lbu         $a0, 0x2E($s4)
    ctx->pc = 0x25d514u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 46)));
    // 0x25d518: 0x9283002f  lbu         $v1, 0x2F($s4)
    ctx->pc = 0x25d518u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 47)));
    // 0x25d51c: 0xa0e60190  sb          $a2, 0x190($a3)
    ctx->pc = 0x25d51cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 400), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d520: 0xa0e50191  sb          $a1, 0x191($a3)
    ctx->pc = 0x25d520u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 401), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d524: 0xa0e40192  sb          $a0, 0x192($a3)
    ctx->pc = 0x25d524u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 402), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d528: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25D528u;
    {
        const bool branch_taken_0x25d528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D528u;
        // 0x25d52c: 0xa0e30193  sb          $v1, 0x193($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 403), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d528) {
            ctx->pc = 0x25D540u;
            goto label_25d540;
        }
    }
    ctx->pc = 0x25D530u;
label_25d530:
    // 0x25d530: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x25d530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x25d534: 0xa3a000a1  sb          $zero, 0xA1($sp)
    ctx->pc = 0x25d534u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 161), (uint8_t)GPR_U32(ctx, 0));
    // 0x25d538: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x25D538u;
    {
        const bool branch_taken_0x25d538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D538u;
        // 0x25d53c: 0xa3a200a0  sb          $v0, 0xA0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d538) {
            ctx->pc = 0x25D34Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25d34c;
        }
    }
    ctx->pc = 0x25D540u;
label_25d540:
    // 0x25d540: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x25d540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25d544: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x25d544u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25d548: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25d548u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25d54c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25d54cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25d550: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25d550u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25d554: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25d554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25d558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25d558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d55c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25d55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d560: 0x3e00008  jr          $ra
    ctx->pc = 0x25D560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D560u;
        // 0x25d564: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D568u;
    // 0x25d568: 0x0  nop
    ctx->pc = 0x25d568u;
    // NOP
    // 0x25d56c: 0x0  nop
    ctx->pc = 0x25d56cu;
    // NOP
    ctx->pc = 0x25d570u;
}
